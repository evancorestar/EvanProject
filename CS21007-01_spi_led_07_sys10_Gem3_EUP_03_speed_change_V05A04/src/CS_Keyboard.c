
void F_KeyPORTDBuffer_OrSum(void);

const  uChar T_ScanLine_HeadValue[]={0,9};
const  uChar T_KeyMapping[]={
	//0~
	K_START,	K_SPDUp,	K_SPDDown,	K_Alarm,	K_INCUp,	K_INCDown,	K_Pause,	K_CoolDown,	K_Reverse,
};

const uInt T_KeyInBitMap[]={_b1,BIT8,BIT11,_b6,_b7};	//o_Vic_io
#define V_KeyInBitMapMax 					5 	// o_Vic

/*
		編排值-實體值 (陣列位置) b0~b6
  8-21 (3.0)		7-22(3.1) DM		14-24 (3.3)
  9-14 (2.0)									15-17 (2.3)
10-15 (2.1)									16-25 (3.4)
11-23 (3.2)									17-18 (2.4)
12-16 (2.2)									18-19 (2.5)
									

0-0		2-1		3-3		4-7			6-8
(0.0)		(0.1)		(0.3)		(1.0)			(1.1)
mw		up			enter    down		fan(SetPara)	
		
				1-2			5-4
				(0.2)			(0.4)
				start			stop
*/


 //============================================================
 

void F_ScanLine(void)
{

//	uInt PB_data32; 
//	uChar i,index;
	// 	 cli();
	A_ScanPin0=1;	 

	if(Key.ScanLine==0){
		A_ScanPin0=0;
	}	
	
	DelayX(20);

	#if 0 // o_Vic_io  =1 need map,  =0 dont need map 
	Key.TempPortD = 0x00;
	PB_data32 = PB_data;
	index = 0x01;
	
	for(i=0;i<V_KeyInBitMapMax;i++)
	{
		 if(PB_data32 & T_KeyInBitMap[i] )
		 {
				 Key.TempPortD |= index;
		 }
		 index <<= 1;
	}
	Key.TempPortD ^= 0xffff; 	 // use PB bit2~bit8, 對 PB data 反向
	Key.TempPortD &= 0x1f; 	 // use PB bit2~bit8，將不相關的 PB data 清為 0
	#else
	Key.TempPortD = PB_data;
	Key.TempPortD = PB_data;
	Key.TempPortD ^= 0xffff; 	 // use PB , 對 PB data 反向
	Key.TempPortD &= 0x01ff; 	 // use PB ，將不相關的 PB data 清為 0
//	Key.TempPortD &= 0x001f; 	 // use PB ，將不相關的 PB data 清為 0

	#endif

	A_ScanPin0=1;

	if(Key.ScanLine==0)		
		Key.TempPortD0=Key.TempPortD;
}


void ClearHoldKeyStatus(void)
{
	bHoldKey=0; 	
	bFirstHold=0; 
	bHasKey=0;
}
//============================================================



void ClearHasKey(void){
	bHasKey = 0;
}


//=====================================================
//	 計算Key 值	
//=====================================================
void F_CalKeyValue(void)
{
	uInt i,SftData;
	SftData = Key.XorPortD;

	for (i=1;i<=9;i++) 
		{
		if(SftData&BIT0)
			break;
		SftData>>=1;
		}
	if (i > 9)
		i = 0;//0xff;
	Key.KeyBuffer = i-1;
	//Key.KeyBuffer = i;
} 



void F_CheckMultiKey(void)		
{

if(bMultiKey_cal){
	if(Key.TempPortD0==BIT_Start){
		F_Show7Seg(Char_C, 2);		// 版本 V10  A01
		F_Show7Seg(Char_A, 1);
		F_Show7Seg(Char_L, 0);
		MainMode=V_factory_mode;
		bMultiKey_cal=0;		
		b_proc_cal_inc=1;
		cal_inc_state=0;
		bHasKey=0;
	}
	else if(Key.TempPortD0==(BIT_SpdUp+BIT_Start)){

	}
	else if(Key.TempPortD0==(BIT_SpdUp)){
		if(MainMode==P_IdleMode){
			bHasKey=1;
			bMultiKey_cal=0;
			Key.KeyBuffer=K_START;
		}
		else if(MainMode==P1_Mode){
			bHasKey=1;
			bMultiKey_cal=0;
			Key.KeyBuffer=K_START;
		}
	}	
	else{
		bMultiKey_Entry=bMultiKey_cal=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		bHasKey=0;
	}
	return;
}

if(bMultiKey_start){
	if(Key.TempPortD0==(BIT_SpdUp)){
		if(MainMode==P_IdleMode){
			bHasKey=1;
			bMultiKey_start=0;
			Key.KeyBuffer=K_START;
		}
		else if(MainMode==P1_Mode){
			bHasKey=1;
			bMultiKey_start=0;
			Key.KeyBuffer=K_START;
		}
	}	
	else if(Key.TempPortD0==(BIT_SpdUp+BIT_Start)){

	}
	else{
		bMultiKey_Entry=bMultiKey_cal=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		bHasKey=0;
	}
}


if(bMultiKey_start1){
	if(Key.TempPortD0==(BIT_SpdDown)){
		if(MainMode==P_IdleMode){
			bHasKey=1;
			bMultiKey_start1=0;
			Key.KeyBuffer=K_START;
		}
		else if(MainMode==P1_Mode){
			bHasKey=1;
			bMultiKey_start1=0;
			Key.KeyBuffer=K_START;
		}
	}	
	else if(Key.TempPortD0==(BIT_SpdDown+BIT_Start)){

	}
	else{
		bMultiKey_Entry=bMultiKey_cal=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		bHasKey=0;
	}
	return;
}



if(Key.TempPortD0==(BIT_SpdUp+BIT_SpdDown+BIT_IncUp))			//for ENG mode
{	bMultiKey_Entry=1;		Key.MultiKeyCode=1;		ClearHasKey();	}

else if(Key.TempPortD0==(BIT_SpdUp+BIT_SpdDown+BIT_IncUp))	//product_test mode
{	bMultiKey_Entry=1;		Key.MultiKeyCode=2;		ClearHasKey();	}

else if(Key.TempPortD0==(BIT_SpdUp+BIT_Start))		//校正
{	bMultiKey_Entry=1;		Key.MultiKeyCode=3;		ClearHasKey();	}
else if(Key.TempPortD0==(BIT_SpdDown+BIT_Start))		//校正
{	bMultiKey_Entry=1;		Key.MultiKeyCode=5;		ClearHasKey();	}

//else if(Key.TempPortD0==(BIT_SpdUp+BIT_SpdDown+BIT_IncUp+BIT_Start))		//version
else if(Key.TempPortD0==(BIT_SpdDown+BIT_IncUp))		//version
{	bMultiKey_Entry=1;		Key.MultiKeyCode=4;		ClearHasKey();	}
else
{	bMultiKey_Entry=bMultiKey_cal=0;		Key.MultiKeyTime=0;		Key.MultiKeyCode=0;		}

	//--------------- Multi Key In ------------------

if(!bMultiKey_Entry)
	return;



if(Key.MultiKeyTime>10){
	switch(Key.MultiKeyCode) 
	{
		case 1://TestMode
			if(Key.MultiKeyTime>20){
				Key.MultiKeyTime=0;
				bHasKey=0;
				if(MainMode>=V_eng_mode)
					break;

				//stop_treadmill();
				Force_IdleMode();
				MainMode=V_eng_mode;
				bBeepShortFlag=1;
				bKeyBuffer_OrSum=1;
				
				b_rs485_set_esp=1;
			}
			break;

		case 2://P_product_test_Mode		
			if(Key.MultiKeyTime>20){
				Key.MultiKeyTime=0;

				//if((Key.TempPortD2|Key.TempPortD3)==0){
					Action.Mode1=0;
					Action.Mode2=0;
					bRun_SegString=0;
					Display.SegStartAddr=0;
					bModeFinal1Flag=0;
					bModeFinal2Flag=0;
					bKeyBuffer_OrSum=1;
					MainMode=V_product_test_Mode;

					while(1)
					{
						F_2mSecProcess();
						F_KeyboardScan();	
						//F_HeartProcess();
						F_RxProcess0_FmMCU();	
						//prodcut_test_mode();
						F_safeykey();
						F_BeepProcess();
						//F_ErrorProcess();				
						bHasKey=0;
					}
				//}
			}
			break;	

		case 3://校正		
			if(Key.MultiKeyTime>10){
				Key.MultiKeyTime=0;
				if(MainMode==P_IdleMode)
					bMultiKey_cal=1;
			}
			else if(Key.MultiKeyTime>1){
				if(MainMode==P1_Mode || MainMode==P_IdleMode)
					bMultiKey_start=1;
			}
			break;	

		
		case 5://校正		
			if(Key.MultiKeyTime>1){
				Key.MultiKeyTime=0;
				if(MainMode==P1_Mode || MainMode==P_IdleMode)
					bMultiKey_start1=1;
			}
			break;	

		case 4:
			if(Key.MultiKeyTime>25){
			
				bBeepShortFlag=1;
				Key.MultiKeyTime=0;

				F_Show7Seg(V_FW_data, 2);
				F_Show7SegP(V_FW_data1, 1);		// 版本 V01
				F_Show7Seg(V_FW_data2, 0);		// 版本 A07 (20240517 20240618)

				MainMode=V_product_test_Mode;

				#if 0	// =1 read bootload ver
				//------------ usb bootload_ver 20170629
				SYS_UnlockReg();
				FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
				FMC->ISPCTL |=	FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk;
				_2BCDData=FMC_Read(V_bootload_ver_addr);

				F_Show7Seg(19, _7seg_inc);	// char_L = 19
				_1BCDData=_2BCDData>>8;
				Char_BCD();
				F_Show7Seg(_Single, _7seg_inc+1);
				
				_1BCDData=_2BCDData;
				Char_BCD();
				F_Show7Seg(_Single, _7seg_inc+2);
				//------------ usb bootload_ver 20170629

				while(1){
					F_2mSecProcess();
					F_KeyboardScan();	
					F_BeepProcess();
					if(bHasKey){
						if(Key.KeyBuffer==K_START)
							Reset();
					}

					if(Key.KeyBuffer==(BIT_Alarm+BIT_Pause)){					
						F_Show7Seg(1, 2);			// 月份 1-9, A(10), b(11), C(12)
						F_Show7SegP(0, 2);			// 日期2碼
						F_Show7Seg(1, 7);
						
					}				
				}
				#endif

				
			}
			break;

			default:
				
				break;	
			
	}	
}
else if(Key.MultiKeyTime>1){
	if(Key.MultiKeyCode==3){
		if(MainMode==P1_Mode || MainMode==P_IdleMode)
			bMultiKey_start=1;
	}
	else if(Key.MultiKeyCode==5){		
		Key.MultiKeyTime=0;
		if(MainMode==P1_Mode || MainMode==P_IdleMode)
			bMultiKey_start1=1;
	}
}


}



//=============================================================================
// 判斷按下 Mulity key後，按鍵有沒有放開，有放開的話，bKeyBuffer_OrSum=0，acion.mode1 才能繼續下去，
//=============================================================================
void F_KeyPORTDBuffer_OrSum(void)
{
uChar OrSum,i;
if(bKeyBuffer_OrSum)
{
	OrSum=0;
	for(i=0;i<V_ScanLineMax;i++)
		OrSum+=Key.PORTDBuffer[i];
	if(OrSum==0)
	{
		bKeyBuffer_OrSum=0;
		//Action.Mode1++;
		ClearHasKey();
	}
}
}




//============================================================
//
//============================================================

void F_HoldKeyProcess(void)
{
if(bHoldKey)
{
bBeepShortFlag=0;	//bBeep_Key=0;	
if(ContinuousTime > R_HoldTime_Unit) // bUNIT 10msec V_HoldKeyTime V_IncDecTime
{
	ContinuousTime=0;

	if(Key_port_spd_up==BIT_SpdUp)
		{	Key.KeyBuffer=K_SPDUp;			R_HoldTime_Unit = V_IncDecTime;	}
	else if(Key_port_spd_down==BIT_SpdDown)
		{	Key.KeyBuffer=K_SPDDown;		R_HoldTime_Unit = V_IncDecTime;	}
		//
	else if(Key_port_inc_up==BIT_IncUp)
		{	Key.KeyBuffer=K_INCUp;			R_HoldTime_Unit = V_IncDecTime;	}
	else if(Key_port_inc_down==BIT_IncDown)
		{	Key.KeyBuffer=K_INCDown;		R_HoldTime_Unit = V_IncDecTime;	}
	else if(Key_port_spd_up==(BIT_SpdUp+BIT_IncUp)){
		Key.KeyBuffer=K_SPDUp;			R_HoldTime_Unit = V_IncDecTime;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=1;
		}
	}
	else if(Key_port_spd_up==(BIT_SpdUp+BIT_IncDown)){
		Key.KeyBuffer=K_SPDUp;			
		R_HoldTime_Unit = V_IncDecTime;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=2;
		}
	}
	else if(Key_port_spd_up==(Key_port_spd_down+BIT_IncUp)){
		Key.KeyBuffer=K_SPDUp;			R_HoldTime_Unit = V_IncDecTime;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=1;
		}
	}
	else if(Key_port_spd_up==(Key_port_spd_down+BIT_IncDown)){
		Key.KeyBuffer=K_SPDUp;			R_HoldTime_Unit = V_IncDecTime;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=2;
		}
	}


	#if 0 // =0 not hold stop key to reset
	else if(Key_port_reset==BIT_Stop) 
	{
		if(Key.TempPortD1||Key.TempPortD2||Key.TempPortD3||Key.TempPortD4)	
		{
			ClearHoldKeyStatus();
			return;
		}
		Key.KeyBuffer=K_RESET;
		
		Force_IdleMode();
		SetAllDisplayRam(0);
		seg_string_buf[0]=E_Str_ConsoleReset;				// 0xf0=repeat from buf[0], 0xfe=stop, 
		seg_string_buf[1]=V_Str_buff_stop; // 0xf1=repeat from buf[1], 0xfe=stop, 
		seg_string_timr_buf[0]=11;	// str[0] 顯示3秒		
		Select_SegString_ev();
		Force_Wait(6);

		//20161126
		if(real_rpm_raw){

			Speed.Set16=0;	
			Speed.Set8=0;	

			F_ShowMiChar(MiChar_W, 0);	//20160607 逢甲
			F_ShowMiChar(MiChar_A, 1);
			F_ShowMiChar(MiChar_I, 2);
			F_ShowMiChar(MiChar_T, 3);
			F_ShowMiChar(MiChar_SP, 4);
			F_ShowMiChar(MiChar_S, 5);
			F_ShowMiChar(MiChar_P, 6);
			F_ShowMiChar(MiChar_E, 7);
			F_ShowMiChar(MiChar_E, 8);
			F_ShowMiChar(MiChar_D, 9);
			F_ShowMiChar(MiChar_SP, 10);
			F_ShowMiChar(MiChar_Z, 11);
			F_ShowMiChar(MiChar_E, 12);
			F_ShowMiChar(MiChar_R, 13);
			F_ShowMiChar(MiChar_O, 14);
			F_ShowMiChar(MiChar_SP, 15);
			F_ShowMiChar(MiChar_SP, 16);
			F_ShowMiChar(MiChar_SP, 17);

			Action.ModeTime=15;
			while(Action.ModeTime){
				F_2mSecProcess();
				F_RxProcess0_FmMCU(); 
			}	
		
			//Action.ModeTime=50;
			//real_rpm_raw=100;
			while(1){
				F_2mSecProcess();
				F_RxProcess0_FmMCU(); 
				//_2BCDData=real_rpm_raw; 
				//Display_W16(V_mw_seg_eng_rpm);
				if(real_rpm_raw==0)
					break;
			}			
		}
		//20161126

		
		Reset();
		
		#if 0
		if(bChildLock_Operation)
		{
			//if(MainMode==P_IdleMode)
			//	{
				Force_IdleMode();
				SetAllDisplayRam(0);
				Select_SegString(Str_NowConsoleReset);
				Force_Wait(10);
				Reset();
			//	}
		}
		#endif
	}
	#endif
	
	if(Key.TempPortD0)	// || Key.TempPortD1)	// 20190701
		bHasKey=1; 
	else		
		ClearHoldKeyStatus();
			
}
else if(ContinuousTime>2){		// 20240521 => hold spd key 的同時，判斷要不要執行 incline key
	if(spd_inc_key_delay==0){
		if(Key_port_spd_up==(BIT_SpdUp+BIT_IncUp)){
			//Key.KeyBuffer=K_SPDUp;			R_HoldTime_Unit = V_IncDecTime;
			spd_inc_key_delay=3;
			inc_key_check=1;
			ContinuousTime=0;
		}
		else if(Key_port_spd_up==(BIT_SpdUp+BIT_IncDown)){
			//Key.KeyBuffer=K_SPDUp;			
			//R_HoldTime_Unit = V_IncDecTime;
			spd_inc_key_delay=3;
			inc_key_check=2;
			ContinuousTime=0;
		}
		else if(Key_port_spd_down==(BIT_SpdDown+BIT_IncUp)){
			//Key.KeyBuffer=K_SPDDown;			R_HoldTime_Unit = V_IncDecTime;
			spd_inc_key_delay=3;
			inc_key_check=1;
			ContinuousTime=0;
		}
		else if(Key_port_spd_down==(BIT_SpdDown+BIT_IncDown)){
			//Key.KeyBuffer=K_SPDDown;			R_HoldTime_Unit = V_IncDecTime;
			spd_inc_key_delay=3;
			inc_key_check=2;
			ContinuousTime=0;
		}
	}
}

}
}





void F_KeyboardScan(void)
{
  
//---------------	 
F_HoldKeyProcess();
//---------------
F_CheckMultiKey();
//---------------


if(b10mSec_KeyScan){
	b10mSec_KeyScan=0;

	#if O_key_stop_bug		//20161123
	if(key_delay){
		bDebounceFlag=0;
		bHasKey=0;
		return;
	}
	#endif

	Key.BufData= Key.PORTDBuffer[Key.ScanLine];

	if(!bDebounceFlag){
		F_ScanLine();
		if((Key.TempPortD ^ Key.BufData)==0)
			bDebounceFlag=0;
		else{
			Key.XorPortD = Key.TempPortD ^ Key.BufData;
			bDebounceFlag=1;
			Key.ScanLine--;
		}
		Key.ScanLine++;
		if(Key.ScanLine>=V_ScanLineMax)
			Key.ScanLine=0;
	}
	else{ 		//DebounceFlag==1

		bDebounceFlag=0;
		F_ScanLine();


		if(Key.TempPortD ^ Key.BufData == Key.XorPortD) //Has Key Bit Change, 找到那個Bit 被改變
		{
			F_CalKeyValue();
		 
			Key.KeyBuffer+=T_ScanLine_HeadValue[Key.ScanLine];


			#if O_Key_Test
			F_Show7Seg(Char_E,0);

			_1BCDData=Key.KeyBuffer; 			 
			Display_7Seg8_2digital();
			#endif

		 	Key.KeyBuffer=T_KeyMapping[Key.KeyBuffer];



		 	//存回 Buffer 中 -->Update "tmp"
		 	Key.BufData = Key.PORTDBuffer[Key.ScanLine] = ((~Key.XorPortD)^(~Key.BufData)); //將改變的那個BIT 存回Buffer 中


			// ------ Press Key -------------
			if(Key.BufData && Key.XorPortD) // Break key = 改變的BIT XOR NEW Buffer 該BIT 實際狀態
			{
				#if 0	// O_SkipKeyBeep_3	//用 corestar wireless HR 才需要 skip，之後在看看
				bSkip=1;
				s1=0;
				#endif		

				#if 0
			 	if(Key.KeyBuffer==K_STOP )
				{	 bHoldKey = 1;		 R_HoldTime_Unit=V_ResetTime;	 }
			 	else if(Key.KeyBuffer==K_UP||Key.KeyBuffer==K_DOWN)
				{	 bHoldKey = 1;		 R_HoldTime_Unit=V_HoldKeyTime;  }	 
			 	else if(Key.KeyBuffer==K_SPDUp||Key.KeyBuffer==K_SPDDown)
				{	 bHoldKey = 1;		 R_HoldTime_Unit=V_HoldKeyTime;  }	 
			 	else if(Key.KeyBuffer==K_INCUp||Key.KeyBuffer==K_INCDown)
				{	 bHoldKey = 1;		 R_HoldTime_Unit=V_HoldKeyTime;  }	 
				#endif

				if(MainMode==P1_Mode){
					if(Key.KeyBuffer==K_SPDUp||Key.KeyBuffer==K_SPDDown)
					{	 bHoldKey = 1;		 R_HoldTime_Unit=V_HoldKeyTime;  }	 
				 	else if(Key.KeyBuffer==K_INCUp||Key.KeyBuffer==K_INCDown)
					{	 bHoldKey = 1;		 R_HoldTime_Unit=V_HoldKeyTime;  }	 
				}
				
				ContinuousTime=0; // 重新計數
				Action.SleepTime=0;
			}
		 	// -------- Break Key -----------
		 	else{
				bHoldKey=0;
				R_HoldTime_Unit=V_HoldKeyTime;
				//if(Key.KeyBuffer>K_ftest)
				//	return;
				bHasKey=1;

				//back_to_idle_timr=0;
			 
				if(bSleepMode){
					Force_IdleMode();
					ClearHasKey();
					bHasKey=0;
					bSleepMode=0;
				 	bBeepShortFlag=1;
	// 				F_PicShift();		 //先將喚醒後要顯示的profile 存到dot30~59
					Reset();
				}
		 	}			 
		}
	}
}
 //---------------	 
F_KeyPORTDBuffer_OrSum();
 //---------------	 

}

