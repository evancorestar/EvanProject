




#if o_Gem3_Test
			const  uint8_t TStr__BTDeviceName[]={"JG-99"};
			// uint8_t TStr__BTDeviceName[]={"JG SpinBike"};
			 uint8_t TStr__ManufactName[]={"CoreStar"};
			 uint8_t TStr__ModelNum[]={"JB950-2"};
			 uint8_t TStr__SerialNum[]={"CS21006"};
			 uint8_t TStr__HWVer[]={"V1002"};
			 uint8_t TStr__FWVer[]={"V2345"};
#endif


void WriteUSART3(uChar data)
{
    while(UART_IS_TX_FULL(UART3)); /* Wait Tx is not full to transmit data */
		UART_WRITE(UART3, data);
}



#if 1	//o_Uart1 //o_Gem3_NEED1
/*---------------------------------------------------------------------------------------------------------*/
/* ISR to handle UART Channel 0 interrupt event 																													 */
/*---------------------------------------------------------------------------------------------------------*/
void UART3_IRQHandler(void)
{
uint8_t u8InChar = 0xFF;
uint32_t u32IntSts = UART3->INTSTS;	//o_Gem3

    if(u32IntSts & UART_INTSTS_RDAINT_Msk)   //(UART_GET_INT_FLAG(UART2, UART_IER_RDA_IEN_Msk))
    {
        while(UART_IS_RX_READY(UART3))
        {
            u8InChar = UART_READ(UART3);

			if(uart_buf_cnt<2000)
				uart_buf[uart_buf_cnt++]=u8InChar;
			
			#if 1   // 1 Byte
						gem3IrqRxHandle(u8InChar);
          #else   // 4 Byte FIFO
						for( i = 0; i < kUARTFifo; i++ )
						{
								gem3IrqRxHandle( kUARTConsole, (uint8_t)UART_READ(UART1) );
						}
          #endif
        }
    }
	#if 0
    if(u32IntSts & UART_ISR_THRE_INT_Msk)
    {
        gem3IrqTxHandle();
    }
	#endif
}
#endif

void uart_tx(uint8_t * data, uint16_t len){
for(uint16_t i=0; i<len ;i++)
    {
    while(UART_IS_TX_FULL(UART3));  /* Wait Tx is not full to transmit data */
    //if( UART_IS_TX_FULL( UART1 ) == 0 )	//o_Uart1
    //   {
            UART_WRITE( UART3, *data );
			data++;
    //    }
	}
}




/*
	#if o_FTMS_TrainerStatus			//	Gem3 gmy Status	/	Fms 
	#define TrainerStatus_Other				0x00
	#define TrainerStatus_Idle					0x01		//  2 3 / pause 02 ,Stop 03
	#define TrainerStatus_WarmUp			0x02		// 11  /inuse 04
	#define TrainerStatus_Interval_Lo	0x03		// 12  /inuse 04
	#define TrainerStatus_Interval_Hi	0x04		// 13 / inuse 04
	#define TrainerStatus_Recovery		0x05		// 14  /inuse 04
	
	#define TrainerStatus_ISO					0x06		// 51 / inuse 04
	#define TrainerStatus_HRCtrl				0x07		// 52 / inuse 04
	#define TrainerStatus_FTest				0x08		//53  / inuse 04
	#define TrainerStatus_SpdCtrl_Lo			0x09
	#define TrainerStatus_SpdCtrl_Hi			0x0A
	#define TrainerStatus_CoolDown			0x0B	//54 / inuse 04
	#define TrainerStatus_WattCtrl				0x0C//55  / inuse 04
	#define TrainerStatus_Manual				0x0D		// 10 57 ~72  73// inuse 04  Tar 05~0x15 FF
	#define TrainerStatus_Pre_Workout 	0x0E		// 1 / Idle 01
	#define TrainerStatus_Post_Workout 	0x0F		// 128 / Stop 02


		#define TrainerStatus_QStart				0x0D		// 56 / ?? 00

			#define Fms_Reset 			1
			#define Fms_StopPause	2
				#define V_Fms_Stop		0x01			//o_Fms_2_1
				#define V_Fms_Pause		0x02		//o_Fms_2_1
			#define Fms_SafetyStop	3
			#define Fms_Start 			4
			#define Fms_TarSpd			5
			#define Fms_TarInc			6
			#define Fms_TarRes			7
			#define Fms_TarWatt 		8
			#define Fms_TarHR 			9
			#define Fms_TarCalo 		0x0A
			#define Fms_TarStep 		0x0B
				
			#define Fms_TarStride 	0x0C
			#define Fms_TarDist 		0x0D
			#define Fms_TarTime 		0x0E
			#define Fms_Tar2HRZone	0x0F
			#define Fms_Tar3HRZone	0x10
			#define Fms_Tar4HRZone	0x11
			#define Fms_IndoorBikeSimulator 0x12
			#define Fms_WheelSize_New 0x13
			#define Fms_SpinDown		0x14
			#define Fms_TarRpm			0x15		

				E_GFit_state_NoPower=0,
				E_GFit_state_off=1,					Pre-Workout		1
				E_GFit_state_ready=2,				Idle						2
				E_GFit_state_use=3,					inUse					10
				E_GFit_state_pause_finish=4,	Finish					128
			So : 
				#define _gymStatus_Off			1		// Power On
				#define _gymStatus_Idle		2		// Idle						_gymStatus_Pause
				#define _gymStatus_InUse		10	// Running
				#define _gymStatus_Finish		128	// Workout Sammry
				


[Debug :  nRFConnect]
* ss : Stop or Pause by USer
Ant							xx Idle		Pause	SafeOff		InUse			InUse		InUse		Finisgh										
gymFms_Cnt	=		0,1			2			3				10,56			11			54			128
TrainingStatus	=		PreWout	Idle		Idle			M-QStart		WarmUp	CoolDn		PostWOut
Fms					=		Reset	  ss-Paus	SafeOff		Start				Start			Start			ss-Stop



*/


#if 0

#define _ck_antID				2		// 1~999
#define _ck_bleName			3		// BIKE-1~1000


#define _ck_gymType			10		// 2 : Bike
	#define _Type_Bike			0x02		// 2

#define _ck_gymStatus			11		// 2 : Bike


//---------------------------------------------
#define _chg_gymState			128		
	#define _gymStatus_Idle						1		//vv		
	#define _gymStatus_Pause						2		//vv		_gymStatus_Idle
	#define _gymStatus_SafekeyOff			3	
	#define _gymStatus_InUse						10		//vv
	#define _gymStatus_InUse_WarmUp	11		
	#define _gymStatus_InUse_HIIT_Rest	12
	#define _gymStatus_InUse_HIIT_Work 	13	
	#define _gymStatus_InUse_Recovery	14	
	#define _gymStatus_InUse_HRC			52
	#define _gymStatus_InUse_FTest			53
	#define _gymStatus_InUse_CoolDown	54
	#define _gymStatus_InUse_WattCTL	55

	#define _gymStatus_InUse_QStart		56
	#define _gymStatus_Finish						128	// vv
/*
[Debug :  nRFConnect]
* ss : Stop or Pause by USer
Ant							xx Idle		Pause	SafeOff		InUse			InUse		InUse		Finisgh										
gymFms_Cnt	=		0,1			2			3				10,56			11			54			128
TrainingStatus	=		PreWout	Idle		Idle			M-QStart		WarmUp	CoolDn		PostWOut
Fms					=		Reset	  ss-Paus	SafeOff		Start				Start			Start			ss-Stop

*/
	#endif
void getBTDeviceNane_Mcu(void)
{
//uChar *p1,*p2;
uInt k;

	#if 0
    			//memcpy(&Gem3.bleCfg_DeviceName[0], (uint8_t *)TStr__BTDeviceName,sizeof(TStr__BTDeviceName)-1);	// Copy New Scan --> Buff List
				k=0;
				Gem3.bleCfg_DeviceName[k++]='J';
				Gem3.bleCfg_DeviceName[k++]='G';
				Gem3.bleCfg_DeviceName[k++]='-';
				Gem3.bleCfg_DeviceName[k++]='5';
	#endif
	#if 1
				p1=(uint8_t *)TStr__BTDeviceName;	
				p2=&Gem3.bleCfg_DeviceName[0];	
				k=sizeof(TStr__BTDeviceName)-1;
    			//memcpy(p2, p1,sizeof(TStr__BTDeviceName)-1);	// Copy New Scan --> Buff List
    			memcpy(p2, p1,k);	// Copy New Scan --> Buff List
				//k=4;
	 #endif
	 
			//	Int_BCD(MyZone.ID);
				Gem3.bleCfg_DeviceName[k++]='-';
				Gem3.bleCfg_DeviceName[k++]=_100+'0';
				Gem3.bleCfg_DeviceName[k++]=_10+'0';
				Gem3.bleCfg_DeviceName[k++]=_Single+'0';
				Gem3.bleCfg_DeviceName[k++]='\0';
				Gem3.bleCfg_DeviceName_Len=k-1;

}

	
#if 1
void CkGem3 (uChar _para)//	寫入, 讀出, 看有否變化
{
	//3//o_Gem3_Ck_0  Init 因給初值, 所以開始  _Ck_  --> o_Gem3_Ck_3

	// if(_para==_ck_gymType)				_ck.gymType=__ck_Start;
	if(_para==_ck_antID)						_ck.antID=__ck_Start;
	//else if(_para==_ck_antSerialNum)		_ck.antSerialNum=__ck_Start;
	//
	else if(_para==_ck_bleName)		_ck.bleName=__ck_Start;
	else if(_para==_ck_FECEn)			_ck.FECEn=__ck_Start;


	_ck.status=__ck_Start;	//[Debug 時看 ]
}
#endif




//================================================
//
//================================================
#if 1	//o_Gem3_Ftms
// Spec PAge 150
#define _ftms16_ElapsedTime			0
#define _ftms16_RemainingTime		1
#define _ftms8_HR								2
//#define _ftms8_Level							3		//xxx
//#define _ftms16_Res10						4		//xxx
#define _ftms16_spd100_km				5		// Spd x 100  = 0.01km/h

#define _ftms16_Cadence10									6
#define _ftms16_Cadence_Bike_Rpm10			6	// Rpm x 10				Rpm
#define _ftms16_Cadence_Stair_Step10			6	// Rpm x 10 x 2		Spm
#define _ftms16_Cadence_SS_Stride10			6	// Rpm x 10 x 2		Spm
#define _ftms16_Cadence_EL_Stride10			6	// Step x10				Spm
#define _ftms16_Cadence_Rower_Stride10	6	// ??						??

#define _ftms16_StepCnt					7		// 步數累計
#define _ftms32_Dist_m						8		// meter Dist
#define _ftms16_VDist_10m				9		// meter Dist / 10
//#define _ftms16_VDistMinus_10m	10		// no use
#define _ftms16_KCalo						11
#define _ftms16_KCal_Hour				12
#define _ftms8_METs10						13		//xx.x		Mets x 10	
#define _ftms16_Watt							14
//
#define _ftms16_Grade10Pct				17		//20.0PCT		100PCT = 45 degree
//#define _ftms16_RampAngle				18	// Degree
#define _ftms16_FPM100					19		//
#define _ftms16_FloorCnt100			20
//#define _ftms8_LapsCnt						21
//#define _ftms16_StrideLen1000			22		//18.0~24.0 inch -->  meter x 1000 --> 18.0x25.4 mm = 457 mm
//#define _ftms16_Pace							23	//Sec/Km
//#define _ftms32_AvgPace1000			24		//Sec/km		Sec x 1000
////#define _ftms16_Forcce					25
#define _ftms16_Level10					26		// Level x 10
#define _ftms16_AvgWatt					27
#define _ftms16_AvgCadence10		28		// Rpmx10 or Rpmx20
#define _ftms32_AvgSpd_mm			29		// mm/h 		Avg Spd		km x 1000 x 1000
#define _ftms32_AccSpd_mm			30		// mm/h		瞬間加速度 
//#define _ftms8_RepetWout				31					//重做 運動 Cnt
#define _ftms16_Weight100_km		32		// 70km x 100
//#define _ftms8_AvgHR						33
#define _ftms8_MxxHR						34
//#define _ftms16_AvgFPM100				35
//#define _ftms16_AvgKCal_Hour			36
//#define _ftms8_AvgMETs100				37		// x.xx		MEts x 100
//#define _ftms_Temp05						38			// 0.5C  tempx2  ?    temp/2 ?





void Ftms_Data_IndoorBike(void)		// For GEM3 
{
	i2=0;	//o_Gem3_See

//	bIndoor_HR1=1;

	Gem3.WorkoutData[i2++]=_ftms16_ElapsedTime;		// unit 1sec
	Gem3.WorkoutData[i2++]=ble_TTsec;				
	Gem3.WorkoutData[i2++]=ble_TTsec>>8;

//	if(bIndoor_HR1){								// unit 1bpm
		Gem3.WorkoutData[i2++]=_ftms8_HR;
		Gem3.WorkoutData[i2++]=Heart.Value; 
//	}			

	Gem3.WorkoutData[i2++]=_ftms16_spd100_km;		// unit 0.01kph
	Gem3.WorkoutData[i2++]=real_speed_10m;				
	Gem3.WorkoutData[i2++]=real_speed_10m>>8;

	Gem3.WorkoutData[i2++]=_ftms32_AvgSpd_mm;		// unit 0.01kph
	Gem3.WorkoutData[i2++]=avg_speed_1mm;				
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>8;
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>16;				
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>24;

#if 1
	Gem3.WorkoutData[i2++]=_ftms16_Cadence_Bike_Rpm10;	// unit 0,1rpm

	if(b_ant_power_connected || b_ble_power_connected){
		Gem3.WorkoutData[i2++]=gem3_rpm;				
		Gem3.WorkoutData[i2++]=gem3_rpm>>8; 
	}
	else{
		if(b_app_ebr_cmd){
			Gem3.WorkoutData[i2++]=0;						
			Gem3.WorkoutData[i2++]=0; 	
		}
		else{
			Gem3.WorkoutData[i2++]=real_rpm;						
			Gem3.WorkoutData[i2++]=real_rpm>>8; 	
		}
	}

	Gem3.WorkoutData[i2++]=_ftms16_AvgCadence10;	// unit 0,1rpm
	Gem3.WorkoutData[i2++]=avg_rpm;						
	Gem3.WorkoutData[i2++]=avg_rpm>>8; 		
	
	Gem3.WorkoutData[i2++]=_ftms32_Dist_m;			// unit 1meter
	Gem3.WorkoutData[i2++]=Distance.meter_ftms;				
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>8; 
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>16;				
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>24;	

//	Gem3.WorkoutData[i2++]=_ftms16_VDist_10m;		// unit 0.1meter
//	Gem3.WorkoutData[i2++]=vertical_10cm;				
//	Gem3.WorkoutData[i2++]=vertical_10cm>>8; 

	Gem3.WorkoutData[i2++]=_ftms16_Watt;			// unit 1watt
	if(b_ant_power_connected || b_ble_power_connected){
		Gem3.WorkoutData[i2++]=gem3_watt;				
		Gem3.WorkoutData[i2++]=gem3_watt>>8; 
	}
	else{
		if(b_app_ebr_cmd){
			Gem3.WorkoutData[i2++]=0;						
			Gem3.WorkoutData[i2++]=0; 	
		}
		else{
			Gem3.WorkoutData[i2++]=watts;				
			Gem3.WorkoutData[i2++]=watts>>8; 
		}
	}

	Gem3.WorkoutData[i2++]=_ftms16_AvgWatt;	// unit 1		20240715
	Gem3.WorkoutData[i2++]=avg_watts; 					
	Gem3.WorkoutData[i2++]=avg_watts>>8;		

	
#endif
	
//	if(bIndoor_ResL2){
//		Gem3.WorkoutData[i2++]=_ftms16_Level10;
//		Gem3.WorkoutData[i2++]=_2BCDData; 	// 暫時 		o_nn5
//		Gem3.WorkoutData[i2++]=_2BCDData>>8; 
//	}
	
	//-------------------------
	Gem3.WorkoutData[49]=i2;	// Workout Data Len		o_Gem3_See   i2 不 -1
	//-------------------------
	gem3_Gym_UpdateWorkoutData(&Gem3.WorkoutData[0],Gem3.WorkoutData[49]);	

}

#endif //o_Gem3_Ftms





#if 0
void Gem3_Change (uChar _para)// UpDate data, 不回讀了
{
	switch(_para)
		{
	//-------------------------------------------------------------------
		//3//o_Gem3_Chg_22  直接改變 , 不再讀回
		case 	_chg_gymWoutData:
			gem3_Gym_UpdateWorkoutData(&Gem3.WorkoutData[0],Gem3.WorkoutData[49]);	
			break;
		case _chg_gymState:
			//Gem3.gymStatus=_gymStatus_Idle;
		 	//不Check    : _m_gem3._gymMsg._setEquState.status;
			gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
			break;
	//-------------------------------------------------------------------
	//3//o_Gem3_Chg2_3 因為不同, 所以改變 , 不再讀回
		case 	_chg_gymType:
			gem3_Gym_SetFitnessEquipmentType(_Type_Bike);	
			break;
		case 	_chg_gymFMF:		
			gem3_Gym_SetFitnessEquipmentControlFeature(_FMF_IndoorSimu);	// FMF	
			break;
		case 	_chg_gymIncRang:		
			gem3_Gym_SetSupportedInclineControlRange(10,200,10);	
			break;
		case 	_chg_gymResRang:		
			gem3_Gym_SetSupportedResistanceControlRange(10,200,10);	
			break;			
		case 	_chg_antSerialNum:		
			gem3_antCtl_SetSerialNumber(MyZone.ID);	
			break;			

		}

}

#endif //o_Gem3_Ftms



void cal_crank_rpm(void)		// 20240708
{
if(_m_gem3._bleRcv._evtCpData.status==1){
	_m_gem3._bleRcv._evtCpData.status=0;

	gem3_watt=_m_gem3._bleRcv._evtCpData.instPower;

	if(gem3_21007_crank_time>=10){
		gem3_crank_revo_old=gem3_crank_revo=_m_gem3._bleRcv._evtCpData.crankRevo;
		gem3_crank_time_old=gem3_crank_time=_m_gem3._bleRcv._evtCpData.crankTime;
		gem3_21007_crank_time=0;
		gem3_rpm=0;
	}
	else{
		gem3_crank_revo=_m_gem3._bleRcv._evtCpData.crankRevo;
		gem3_crank_time=_m_gem3._bleRcv._evtCpData.crankTime;
		if(gem3_crank_revo>=(gem3_crank_revo_old+16)){
			gem3_rpm=0;
			gem3_21007_crank_time=10;
		}
		else if(gem3_crank_revo_old>gem3_crank_revo){
			gem3_rpm=0;
			gem3_21007_crank_time=10;
		}
		else if(gem3_crank_revo_old==gem3_crank_revo){
			//gem3_rpm=0;
			//gem3_21007_crank_time=10;
			Nop();
		}		
		else{
			if(gem3_crank_time>gem3_crank_time_old){
				gem3_rpm=((gem3_crank_revo-gem3_crank_revo_old)*1024);
				gem3_rpm*=600;
				gem3_rpm=gem3_rpm/(gem3_crank_time-gem3_crank_time_old);
				gem3_21007_crank_time=0;
			}
			else if(gem3_crank_time_old>gem3_crank_time){
				gem3_crank_time+=65536;
				gem3_rpm=((gem3_crank_revo-gem3_crank_revo_old)*1024);
				gem3_rpm*=600;
				gem3_rpm=gem3_rpm/(gem3_crank_time-gem3_crank_time_old);
				gem3_21007_crank_time=0;
			}
			else{
				gem3_rpm=0;
				gem3_21007_crank_time=10;
			}
		}
		gem3_crank_revo_old=gem3_crank_revo;
		gem3_crank_time_old=gem3_crank_time;

		Test16_buf_1[Test16_buf_1_cnt]=gem3_crank_revo;
		Test16_buf_2[Test16_buf_1_cnt]=gem3_crank_time;
		Test16_buf_3[Test16_buf_1_cnt]=gem3_rpm;

		if(Test16_buf_1_cnt<199)
			Test16_buf_1_cnt++;
	}
}

}



void check_cmd_err_cnt(void)
{

gem3_cmd_err_cnt++;
if(gem3_cmd_err_cnt>10){
	bGem3_PingErr=1;
	ctrl_gem3_flow=0xff;
}

}



void F_Gem3_init(void)		// 放在 Loop 做
{
uChar s_i;
#if 1
switch(init_gem3_flow)
{
	case 0:
		if(ping_gem3_cnt<20){
			ping_gem3_cnt++;
			if(_m_gem3._sys._ping.status==1){
				_m_gem3._sys._ping.status=0;
				ping_gem3_ok_cnt++;
				if(ping_gem3_ok_cnt>2){
					init_gem3_flow=1;
					//ctrl_gem3_flow=2;
				}
			}
			else{
				gem3_sys_Ping();
			}
		}
		else{
			bGem3_PingErr=1;
			ctrl_gem3_flow=0xff;
		}
		break;

	case 1:
		ping_gem3_cnt=0;
		ping_gem3_ok_cnt=0;
		if(_m_gem3._bleCfg._name.status==1){ 
			_m_gem3._bleCfg._name.status=0;
			for(s_i=0 ; s_i<8; s_i++){
				if(_m_gem3._bleCfg._name.name[s_i]!=nameT[s_i]){
					gem3_bleCfg_SetDeviceName((uint8_t *)nameT, sizeof(nameT));
					break;
				}
				if(s_i>=7)
					init_gem3_flow++;
			}
		}
		else{
			gem3_bleCfg_GetDeviceName();
		}
		break;

	case 2:
		if(_m_gem3._gymMsg._getEquType.status==1){ 
			_m_gem3._gymMsg._getEquType.status=0;
			if(_m_gem3._gymMsg._getEquType.data!=2){
				gem3_Gym_SetFitnessEquipmentType(2);
			}
			else{
				init_gem3_flow++;
			}
		}
		else{
			gem3_Gym_GetFitnessEquipmentType();
		}	
		break;

	case 3:
		if(_m_gem3._gymMsg._getEcFeature.status==1){ 
			_m_gem3._gymMsg._getEcFeature.status=0;
			if(_m_gem3._gymMsg._getEcFeature.data!=_FMF_IndoorSimu){
				gem3_Gym_SetFitnessEquipmentControlFeature(_FMF_IndoorSimu);
			//if(_m_gem3._gymMsg._getEcFeature.data!=_b15+_FMF_IndoorSimu+_b2){
			//	gem3_Gym_SetFitnessEquipmentControlFeature(_b15+_FMF_IndoorSimu+_b2);
			}
			else{
				//init_gem3_flow++;
				init_gem3_flow=6;
			}
		}
		else{
			gem3_Gym_GetFitnessEquipmentControlFeature();
		}	
		break;

	case 4:

		if(_m_gem3._gymMsg._setResistanceRange.status==1){ 
			_m_gem3._gymMsg._setResistanceRange.status=0;
			if(_m_gem3._gymMsg._setResistanceRange.errCode!=0){
				Nop();
			}
			else{
				init_gem3_flow++;
				//init_gem3_flow=7;
			}
		}
		else{
			gem3_Gym_SetSupportedResistanceControlRange(0,200,1);
		}	
		break;

	case 5:

		if(_m_gem3._gymMsg._setTargetPowerRange.status==1){ 
			_m_gem3._gymMsg._setTargetPowerRange.status=0;
			if(_m_gem3._gymMsg._setTargetPowerRange.errCode!=0){
				Nop();
			}
			else{
				init_gem3_flow++;
				//init_gem3_flow=7;
			}
		}
		else{
			gem3_Gym_SetSupportedTargetPowerRange(0,300,1);
		}	
		break;
		

	case 6:
		if(_m_gem3._bleSvc._getBpwsInc.status==1){ 
			_m_gem3._bleSvc._getBpwsInc.status=0;
			if(_m_gem3._bleSvc._getBpwsInc.data!=0){
				gem3_bleSvc_SetBikePowerServiceInclude(0);
			}
			else{
				init_gem3_flow++;
			}
		}
		else{
			gem3_bleSvc_GetBikePowerServiceInclude();
		}
		break;
		
	case 7:
		if(_m_gem3._bleSvc._getBscsInc.status==1){ 
			_m_gem3._bleSvc._getBscsInc.status=0;
			if(_m_gem3._bleSvc._getBscsInc.data!=0){
				gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(0);
			}
			else{
				//init_gem3_flow++;
				init_gem3_flow=9;
			}
		}
		else{
			gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude();
		}
		break;

	case 8:
		#ifdef kModule_GEM2
		if(_m_gem3._serialService._getVerified.status==1){ 
			_m_gem3._serialService._getVerified.status=0;
			if(_m_gem3._serialService._getVerified.data!=0){
				gem3_sds_EnableConnectionValidation(0);
			}
			else{
				init_gem3_flow++;
			}
		}
		else{
			gem3_sds_GetVerifiedConnectionState();
		}	
		#else
		init_gem3_flow++;
		#endif
		break;

	case 9:
		if(_m_gem3._bleCtl._stAdv.status==1){ 
			_m_gem3._bleCtl._stAdv.status=0;
			if(_m_gem3._bleCtl._stAdv.errCode==0){
				b_app_en_adver=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				b_app_send_mode_state=1;
				Gem3.gymStatus=_gymStatus_Idle;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==1){
				b_app_en_adver=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				b_app_send_mode_state=1;
				Gem3.gymStatus=_gymStatus_Idle;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==2){
				b_app_en_adver=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				b_app_send_mode_state=1;
				Gem3.gymStatus=_gymStatus_Idle;
				gem3_cmd_err_cnt=0;
			}
			else{
				check_cmd_err_cnt();
			}
		}
		else{
			gem3_bleCtl_StartAdvertising();
		}
		break;



	default:
		break;


}
#endif

}




void Gem3_Loop_idle(void)		// 放在 Loop 做
{
//	uChar s_k,s_i;


#if 0
gem3RxResp_SerialDataService() => james event
gem3RxEvt_SerialDataService() => james event

gem3_sds_SendSerialData()	=> 0x14 0x01
gem3_sds_RequestMaximumSendLength() => 0x14 0x02
	

#endif




if(b_app_en_adver){
	if(b_ant_hr_connected || b_ble_hr_connected){
		if(b_app_disconnect_HR==0){
			b_app_disconnect_HR=1;

			#if 1
			gem3_enable_adver_delay=5;
			#else
			if(b_ant_hr_connected){
				gem3_enable_adver_delay=5;
				if(b_ant_power_connected){
					b_app_disconnect_power=1;
					gem3_enable_adver_delay=8;
				}
				else if(b_ble_power_connected){
					b_app_disconnect_power=1;
					gem3_enable_adver_delay=13;
				}
			}
			else if(b_ble_hr_connected){
				gem3_enable_adver_delay=11;
				if(b_ant_power_connected){
					b_app_disconnect_power=1;
					gem3_enable_adver_delay=13;
				}
				else if(b_ble_power_connected){
					b_app_disconnect_power=1;
					gem3_enable_adver_delay=20;
				}
			}
			#endif
		}
	}
	else{	
		if(b_ant_power_connected || b_ble_power_connected){
			if(b_app_disconnect_power==0){
				b_app_disconnect_power=1;
				gem3_enable_adver_delay=5;
			}
		}
	}
	
	if(b_app_disconnect_HR){
		if(_m_gem3._antRcv._antDisConnectDev.status==1){
			_m_gem3._antRcv._antDisConnectDev.status=0;
			if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
				b_app_disconnect_HR=0;
				gem3_disconnect_HR_device_cnt=0;
			}
			else{
				_m_gem3._antRcv._antDisConnectDev.errCode=0;
				b_app_disconnect_HR=0;
				gem3_disconnect_HR_device_cnt=0;
			}
		}
		else if(_m_gem3._bleRcv._disconDevice.status==1){
			_m_gem3._bleRcv._disconDevice.status=0;
			if(_m_gem3._bleRcv._disconDevice.errCode==0){
				b_app_disconnect_HR=0;
				gem3_disconnect_HR_device_cnt=0;
			}
			else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
				_m_gem3._bleRcv._disconDevice.errCode=0;
				//b_app_disconnect_HR=0;
				_m_gem3._bleRcv._disconDevice.status=0;
				
				if(gem3_disconnect_HR_device_cnt>20){
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else
					gem3_flow_cmd_delay=100;
			}
			else{
				_m_gem3._bleRcv._disconDevice.errCode=0;
				b_app_disconnect_HR=0;
				gem3_disconnect_HR_device_cnt=0;
			}
		}
		else{
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=5;					
				if(b_ant_hr_connected){
					gem3_antRcv_DisconnectDevice(_ANT_ID_HRS);	  //180D , Mac Addr, Timeout, Flag
				}
				else if(b_ble_hr_connected){
					gem3_bleRcv_DisconnectDevice(_BT_ID_HRS);
					gem3_disconnect_HR_device_cnt++;
				}
				else{
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
		}
	}
	else if(b_app_disconnect_power){
		if(_m_gem3._antRcv._antDisConnectDev.status==1){
			_m_gem3._antRcv._antDisConnectDev.status=0;
			if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
				b_app_disconnect_power=0;
				gem3_disconnect_power_device_cnt=0;
			}
			else{
				_m_gem3._antRcv._antDisConnectDev.errCode=0;
				b_app_disconnect_power=0;
				gem3_disconnect_power_device_cnt=0;
			}
		}
		else if(_m_gem3._bleRcv._disconDevice.status==1){
			_m_gem3._bleRcv._disconDevice.status=0;
			if(_m_gem3._bleRcv._disconDevice.errCode==0){
				b_app_disconnect_power=0;
				gem3_disconnect_power_device_cnt=0;
			}
			else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
				_m_gem3._bleRcv._disconDevice.errCode=0;
				//b_app_disconnect_power=0;
				_m_gem3._bleRcv._disconDevice.status=0;

				if(gem3_disconnect_power_device_cnt>20){
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else
					gem3_flow_cmd_delay=100;
			}
			else{
				_m_gem3._bleRcv._disconDevice.errCode=0;
				b_app_disconnect_power=0;
				gem3_disconnect_power_device_cnt=0;
			}
		}
		else{
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=5;					
				if(b_ant_power_connected){
					gem3_antRcv_DisconnectDevice(_ANT_ID_BikePower);	  //180D , Mac Addr, Timeout, Flag
				}
				else if(b_ble_power_connected){
					gem3_bleRcv_DisconnectDevice(_BT_ID_Power);					
					gem3_disconnect_power_device_cnt++;
				}
				else{
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
		}
	}
	else{	
		if(gem3_enable_adver_delay)
			return;
		
		if(_m_gem3._bleCtl._stAdv.status==1){ 
		//	test32_18++;
			_m_gem3._bleCtl._stAdv.status=0;
			if(_m_gem3._bleCtl._stAdv.errCode==0){
				b_app_en_adver=0;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==1){
				b_app_en_adver=0;
				gem3_cmd_err_cnt=0;
				_m_gem3._bleCtl._stAdv.errCode=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==2){
				b_app_en_adver=0;
				gem3_cmd_err_cnt=0;
				_m_gem3._bleCtl._stAdv.errCode=0;
			}
			else{
				check_cmd_err_cnt();
			}
		}
		else{
			test32_17++;
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=9;
				gem3_bleCtl_StartAdvertising();
			}
		}				
	}
}
else if(b_app_dis_adver){
	b_app_dis_adver=0;
	_m_gem3._bleCtl._spAdv.status=0;
}
else{
	if(b_app_send_mode_state){
		b_app_send_mode_state=0;
		test32_16++;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}
	else if(b_app_belt_state){
		b_app_belt_state=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=4;
		Gem3_serial_tx_buf[3]=0x30;
		Gem3_serial_tx_buf[4]=app_belt_state_d0;		
		Gem3_serial_tx_buf[5]=app_belt_state_d1;		
		Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);
	}	
	else if(b_app_send_simu_grade){
		b_app_send_simu_grade=0;
		//gem3_Gym_SetFitnessEquipmentState(&Gem3.gym_simu_grade[0],8);
	}
	else if(b_app_send_wk_data){
		b_app_send_wk_data=0;
	//	test16_19++;
		Ftms_Data_IndoorBike();
	}
	else{	
		if(1==b_app_connected_app){
			if(b_app_disconnect_HR){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					b_app_disconnect_HR=0;
					idle_gem3_flow=0x50;
				}
			}
			else if(b_app_disconnect_power){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					b_app_disconnect_power=0;
					idle_gem3_flow=0x60;
				}
			}
			else if(b_app_connect_HR){
				if(0==gem3_wait_power_connect_delay){
					b_app_connect_HR=0;
					idle_gem3_flow=0x30;
				}
			}
			else if(b_app_connect_power){
				if(0==gem3_wait_HR_connect_delay){
					b_app_connect_power=0;
					idle_gem3_flow=0x40;
				}
			}
			else if(b_app_scan_HR){
				if(0==gem3_wait_power_connect_delay){
					b_app_scan_HR=0;
					if(idle_gem3_flow>0x12 || idle_gem3_flow<0x10)
						idle_gem3_flow=0x10;
				}
			}
			else if(b_app_scan_power){
				if(0==gem3_wait_HR_connect_delay){
					b_app_scan_power=0;
					if(idle_gem3_flow>0x22 || idle_gem3_flow<0x20)
						idle_gem3_flow=0x20;
				}
			}
			else if(b_app_stop_scan_HR){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					if(0==scan_ant_ble_device_time){
						b_app_stop_scan_HR=0;
					}
					else{
						idle_gem3_flow=0x70;
						b_app_stop_scan_HR=0;
					}
				}
			}
			else if(b_app_stop_scan_power){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					if(0==scan_ant_ble_device_time){
						b_app_stop_scan_power=0;
					}
					else{
						idle_gem3_flow=0x80;
						b_app_stop_scan_power=0;
					}
				}
			}


			switch(idle_gem3_flow)
			{
				case 0x00:
				case 0xff:

					break;
				
				case 0x10:
					if(_m_gem3._bleRcv._stDiscovery.status==1){ 
						_m_gem3._bleRcv._stDiscovery.status=0;
						if(_m_gem3._bleRcv._stDiscovery.serID==_BT_ID_HRS){
							if(_m_gem3._bleRcv._stDiscovery.errCode==0){
								idle_gem3_flow++;
								gem3_flow_cmd_delay=3;
							}
							else{
								if(_m_gem3._bleRcv._stDiscovery.errCode==19){
									gem3_flow_cmd_delay=20;
								}
								else if(_m_gem3._bleRcv._stDiscovery.errCode==20){
									//idle_gem3_flow=0xff;
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
								else{
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_bleRcv_StartDiscovery(_BT_ID_HRS,0xA6,10);
						}
					}	
					break;
				
				case 0x11:
					if(_m_gem3._antRcv._antStDiscovery.status==1){ 
						_m_gem3._antRcv._antStDiscovery.status=0;
						if(_m_gem3._antRcv._antStDiscovery.antRecID==_ANT_ID_HRS){
							if(_m_gem3._antRcv._antStDiscovery.errCode==0){
								idle_gem3_flow++;
								scan_ant_ble_device_time=110;
							}
							else if(_m_gem3._antRcv._antStDiscovery.errCode==20){
								gem3_flow_cmd_delay=20;
							}
							else{
								idle_gem3_flow++;
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_antRcv_StartDiscoveryr(_ANT_ID_HRS,_ANT_Connect_Far_0,10);
						}
					}
					break;

				case 0x12:
					if(0==scan_ant_ble_device_time){
						idle_gem3_flow=0xff;
						_m_gem3._bleRcv._evtDevDiscovered.status=0;
						_m_gem3._antRcv._evtDiscovery.status=0;
					}
					else{				
						if(_m_gem3._bleRcv._evtDevDiscovered.status==1){
							_m_gem3._bleRcv._evtDevDiscovered.status=0;
							if(_m_gem3._bleRcv._evtDevDiscovered.serID==_BT_ID_HRS){
								if(_m_gem3._bleRcv._evtDevDiscovered.nameType!=0){
									memcpy(&Gem3_ble_heartDev_ID[0][0], &_m_gem3._bleRcv._evtDevDiscovered.addr,ble_device_mac_byte);
									
									Gem3_ble_heartDev_name_len[0][0]=_m_gem3._bleRcv._evtDevDiscovered.nameLen;
									//Gem3_ble_heartDev_name_len[0][0]=7;
									if(Gem3_ble_heartDev_name_len[0][0]>20)
										Gem3_ble_heartDev_name_len[0][0]=20;
									//p1=&Gem3_ble_heartDev_name[0][0];
									memcpy(&Gem3_ble_heartDev_name[0][0], &_m_gem3._bleRcv._evtDevDiscovered.name,Gem3_ble_heartDev_name_len[0][0]);

									b_rsp_app_cover_ble_HR=1;

									Gem3_device_type_to_app=0x0b;	// 0x0b = ble, 0x01 = ant+
									Gem3_sds_trans();
								}
							}
							else{
								Nop();
							}
						}
						
						if(_m_gem3._antRcv._evtDiscovery.status==1){
							test16_13++;
							_m_gem3._antRcv._evtDiscovery.status=0;
							if(_m_gem3._antRcv._evtDiscovery.antRecID==_ANT_ID_HRS){
								//p1=&Gem3_ant_heartDev_ID[0][0];
								memcpy(&Gem3_ant_heartDev_ID[0][0], &_m_gem3._antRcv._evtDiscovery.number,ant_device_number_byte);

								b_rsp_app_cover_ant_HR=1;
								
								Gem3_device_type_to_app=0x0a;	// 0x0b = ble, 0x01 = ant+
								Gem3_sds_trans();
							}
							else{
								Nop();
							}
						}
					}
					break;

				case 0x20:
					if(_m_gem3._bleRcv._stDiscovery.status==1){ 
						_m_gem3._bleRcv._stDiscovery.status=0;
						if(_m_gem3._bleRcv._stDiscovery.serID==_BT_ID_Power){
							if(_m_gem3._bleRcv._stDiscovery.errCode==0){
								idle_gem3_flow++;
								gem3_flow_cmd_delay=3;
							}
							else{
								test16_10++;
								if(_m_gem3._bleRcv._stDiscovery.errCode==19){
									gem3_flow_cmd_delay=20;
								}
								else if(_m_gem3._bleRcv._stDiscovery.errCode==20){
									//idle_gem3_flow=0xff;
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
								else{
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_bleRcv_StartDiscovery(_BT_ID_Power,0xA6,10);
						}
					}	
					break;
				
				case 0x21:
					if(_m_gem3._antRcv._antStDiscovery.status==1){ 
						_m_gem3._antRcv._antStDiscovery.status=0;
						if(_m_gem3._antRcv._antStDiscovery.antRecID==_ANT_ID_BikePower){
							if(_m_gem3._antRcv._antStDiscovery.errCode==0){
								idle_gem3_flow++;
								scan_ant_ble_device_time=110;
							}
							else if(_m_gem3._antRcv._antStDiscovery.errCode==20){
								gem3_flow_cmd_delay=20;
							}
							else{
								idle_gem3_flow++;
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_antRcv_StartDiscoveryr(_ANT_ID_BikePower,_ANT_Connect_Far_0,10);
						}
					}
					break;
				
				case 0x22:
					if(0==scan_ant_ble_device_time){
						idle_gem3_flow=0xff;
						_m_gem3._bleRcv._evtDevDiscovered.status=0;
						_m_gem3._antRcv._evtDiscovery.status=0;
					}
					else{					
						if(_m_gem3._bleRcv._evtDevDiscovered.status==1){
							_m_gem3._bleRcv._evtDevDiscovered.status=0;
							if(_m_gem3._bleRcv._evtDevDiscovered.serID==_BT_ID_Power){
								if(_m_gem3._bleRcv._evtDevDiscovered.nameType!=0){
									//p1=&Gem3_ble_powerDev_ID[0][0];
									memcpy(&Gem3_ble_powerDev_ID[0][0], &_m_gem3._bleRcv._evtDevDiscovered.addr,ble_device_mac_byte);
									
									Gem3_ble_powerDev_name_len[0][0]=_m_gem3._bleRcv._evtDevDiscovered.nameLen;
									if(Gem3_ble_powerDev_name_len[0][0]>20)
										Gem3_ble_powerDev_name_len[0][0]=20;
									//p1=&Gem3_ble_powerDev_name[0][0];
									memcpy(&Gem3_ble_powerDev_name[0][0], &_m_gem3._bleRcv._evtDevDiscovered.name,Gem3_ble_powerDev_name_len[0][0]);
						
									b_rsp_app_cover_ble_power=1;
						
									Gem3_device_type_to_app=0x0b;	// 0x0b = ble, 0x01 = ant+
									Gem3_sds_trans();
								}
							}
							else{
								Nop();
							}
						}
						
						if(_m_gem3._antRcv._evtDiscovery.status==1){
							test16_13++;
							_m_gem3._antRcv._evtDiscovery.status=0;
							if(_m_gem3._antRcv._evtDiscovery.antRecID==_ANT_ID_BikePower){
								//p1=&Gem3_ant_powerDev_ID[0][0];
								memcpy(&Gem3_ant_powerDev_ID[0][0], &_m_gem3._antRcv._evtDiscovery.number,ant_device_number_byte);
					
								b_rsp_app_cover_ant_power=1;
								
								Gem3_device_type_to_app=0x0a;	// 0x0b = ble, 0x01 = ant+
								Gem3_sds_trans();
							}
							else{
								Nop();
							}
						}
					}
					break;


				case 0x30:	// for connect HR
					if(_m_gem3._antRcv._antConnectDev.status==1){
						_m_gem3._antRcv._antConnectDev.status=0;
						if(_m_gem3._antRcv._antConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_connect_time<60){
							b_rsp_app_connected_HR=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._connectDevice.status==1){
						_m_gem3._bleRcv._connectDevice.status=0;
						Test7++;
						if(_m_gem3._bleRcv._connectDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
							Test8++;
						}
						else{
							Nop();
						}
						if(chk_ant_ble_connect_time<50){							
							Test6++;
							b_rsp_app_connected_HR=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;						
							if(connect_HR_ant_or_ble==0x0a){
								gem3_antRcv_ConnectDevice(_ANT_ID_HRS,&Gem3_ant_heartDev_ID[3][0],_ANT_Connect_Far_0,_TOut_Conct,0xff);	   //180D , Mac Addr, Timeout, Flag
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_HR_connect_delay=5;
							}
							else if(connect_HR_ant_or_ble==0x0b){
								Test9++;
								gem3_bleRcv_ConnectDevice(_BT_ID_HRS,&Gem3_ble_heartDev_ID[3][0],_TOut_Conct,0xff);
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_HR_connect_delay=15;
							}
							else{
								Test5++;
								b_rsp_app_connected_HR=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;

				case 0x31:
					if(gem3_flow_cmd_delay==0){
						if(chk_ant_ble_connect_time<10){
							Test4++;
							b_rsp_app_connected_HR=1;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
						else{					
							if(b_ant_hr_connected || b_ble_hr_connected){
								Test3++;
								b_rsp_app_connected_HR=1;
								Gem3_sds_trans();		
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
					

				case 0x40:	// for dconnect power
					if(_m_gem3._antRcv._antConnectDev.status==1){
						_m_gem3._antRcv._antConnectDev.status=0;
						if(_m_gem3._antRcv._antConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_connect_time<60){
							b_rsp_app_connected_power=1;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._connectDevice.status==1){
						_m_gem3._bleRcv._connectDevice.status=0;
						if(_m_gem3._bleRcv._connectDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						else{
							Nop();
						}						
						if(chk_ant_ble_connect_time<50){
							b_rsp_app_connected_power=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;						
							if(connect_power_ant_or_ble==0x0a){
								gem3_antRcv_ConnectDevice(_ANT_ID_BikePower,&Gem3_ant_powerDev_ID[3][0],_ANT_Connect_Far_0,_TOut_Conct,0xff);	   //180D , Mac Addr, Timeout, Flag
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_power_connect_delay=6;
							}
							else if(connect_power_ant_or_ble==0x0b){
								gem3_bleRcv_ConnectDevice(_BT_ID_Power,&Gem3_ble_powerDev_ID[3][0],_TOut_Conct,0xff);
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_power_connect_delay=15;
							}
							else{
								b_rsp_app_connected_power=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;

				case 0x41:	
					if(chk_ant_ble_connect_time<10){
						b_rsp_app_connected_power=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{					
						if(b_ant_power_connected || b_ble_power_connected){
							b_rsp_app_connected_power=1;
							Gem3_sds_trans();		
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x50:	// for disconnect HR
					if(_m_gem3._antRcv._antDisConnectDev.status==1){
						_m_gem3._antRcv._antDisConnectDev.status=0;
						if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<60){
							b_rsp_app_disconnected_HR=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._disconDevice.status==1){
						_m_gem3._bleRcv._disconDevice.status=0;
						if(_m_gem3._bleRcv._disconDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<50){
							b_rsp_app_disconnected_HR=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;					
							if(disconnect_HR_ant_or_ble==0x0a){
								gem3_antRcv_DisconnectDevice(_ANT_ID_HRS);    //180D , Mac Addr, Timeout, Flag
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else if(disconnect_HR_ant_or_ble==0x0b){
								gem3_bleRcv_DisconnectDevice(_BT_ID_HRS);
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else{
								b_rsp_app_disconnected_HR=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
				
				case 0x51:
					if(chk_ant_ble_disconnect_time<10){
						b_rsp_app_disconnected_HR=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{					
						if((b_ant_hr_connected+b_ble_hr_connected)==0){
							b_rsp_app_disconnected_HR=1;
							Gem3_sds_trans();		
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x60:	// for disconnect power
					if(_m_gem3._antRcv._antDisConnectDev.status==1){
						_m_gem3._antRcv._antDisConnectDev.status=0;
						if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<60){
							b_rsp_app_disconnected_power=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._disconDevice.status==1){
						_m_gem3._bleRcv._disconDevice.status=0;
						if(_m_gem3._bleRcv._disconDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<50){
							b_rsp_app_disconnected_power=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;	
							if(disconnect_power_ant_or_ble==0x0a){
								gem3_antRcv_DisconnectDevice(_ANT_ID_BikePower);	   //180D , Mac Addr, Timeout, Flag
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else if(disconnect_power_ant_or_ble==0x0b){
								gem3_bleRcv_DisconnectDevice(_BT_ID_Power);
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else{
								b_rsp_app_disconnected_power=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
				
				case 0x61:
					if(chk_ant_ble_disconnect_time<10){
						b_rsp_app_disconnected_power=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{	
						if((b_ant_power_connected+b_ble_power_connected)==0){
							b_rsp_app_disconnected_power=1;
							Gem3_sds_trans();	
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x70:
					idle_gem3_flow=0xff;
					scan_ant_ble_device_time=0;
					break;

				case 0x80:
					idle_gem3_flow=0xff;
					scan_ant_ble_device_time=0;
					break;

			}
		}
		else{
			if(b_app_disconnect_HR){
				if(_m_gem3._antRcv._antDisConnectDev.status==1){
					_m_gem3._antRcv._antDisConnectDev.status=0;
					if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}

					else{
						_m_gem3._antRcv._antDisConnectDev.errCode=0;
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
				else if(_m_gem3._bleRcv._disconDevice.status==1){
					_m_gem3._bleRcv._disconDevice.status=0;
					if(_m_gem3._bleRcv._disconDevice.errCode==0){
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}
					else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
						_m_gem3._bleRcv._disconDevice.errCode=0;
						//b_app_disconnect_HR=0;
						_m_gem3._bleRcv._disconDevice.status=0;
						
						if(gem3_disconnect_HR_device_cnt>20){
							b_app_disconnect_HR=0;
							gem3_disconnect_HR_device_cnt=0;
						}
						else
							gem3_flow_cmd_delay=100;
					}
					else{
						_m_gem3._bleRcv._disconDevice.errCode=0;
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
				else{
					if(gem3_flow_cmd_delay==0){
						gem3_flow_cmd_delay=5;					
						if(b_ant_hr_connected){
							gem3_antRcv_DisconnectDevice(_ANT_ID_HRS);	  //180D , Mac Addr, Timeout, Flag
						}
						else if(b_ble_hr_connected){
							gem3_bleRcv_DisconnectDevice(_BT_ID_HRS);
							gem3_disconnect_HR_device_cnt++;
						}
						else{
							b_app_disconnect_HR=0;
							gem3_disconnect_HR_device_cnt=0;
						}
					}
				}
				if(Test_buf1_cnt>9)
					Test_buf1_cnt=9;
			}
			else if(b_app_disconnect_power){
				if(_m_gem3._antRcv._antDisConnectDev.status==1){
					_m_gem3._antRcv._antDisConnectDev.status=0;
					if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else{
						_m_gem3._antRcv._antDisConnectDev.errCode=0;
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
				else if(_m_gem3._bleRcv._disconDevice.status==1){
					_m_gem3._bleRcv._disconDevice.status=0;
					if(_m_gem3._bleRcv._disconDevice.errCode==0){
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
						_m_gem3._bleRcv._disconDevice.errCode=0;
						//b_app_disconnect_power=0;
						_m_gem3._bleRcv._disconDevice.status=0;
						
						if(gem3_disconnect_power_device_cnt>20){
							b_app_disconnect_power=0;
							gem3_disconnect_power_device_cnt=0;
						}
						else
							gem3_flow_cmd_delay=100;
					}
					else{
						_m_gem3._bleRcv._disconDevice.errCode=0;
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
				else{
					if(gem3_flow_cmd_delay==0){
						gem3_flow_cmd_delay=5;					
						if(b_ant_power_connected){
							gem3_antRcv_DisconnectDevice(_ANT_ID_BikePower);	  //180D , Mac Addr, Timeout, Flag
						}
						else if(b_ble_power_connected){
							gem3_bleRcv_DisconnectDevice(_BT_ID_Power);
							gem3_disconnect_power_device_cnt++;
						}
						else{
							b_app_disconnect_power=0;
							gem3_disconnect_power_device_cnt=0;
						}
					}
				}
			}
			//return;
			
		}
	}
}

}


void Gem3_Loop_safety_off(void)		//  20240702
{
	if(b_app_send_mode_state){
		b_app_send_mode_state=0;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}	
	else if(b_app_send_wk_data){
		b_app_send_wk_data=0;
		Ftms_Data_IndoorBike();
	}

}


void Gem3_Loop_manual(void)		// 放在 Loop 做
{

if(b_app_dis_adver){
	if(_m_gem3._bleCtl._spAdv.status==1){ 
		_m_gem3._bleCtl._spAdv.status=0;
		if(_m_gem3._bleCtl._spAdv.errCode<=2){
			b_app_dis_adver=0;
			gem3_cmd_err_cnt=0;
		}
		else{
			_m_gem3._bleCtl._spAdv.errCode=0;
			check_cmd_err_cnt();
		}
	}
	else{
		if(gem3_flow_cmd_delay==0){
			gem3_flow_cmd_delay=9;
			gem3_bleCtl_StopAdvertising();
		}
	}
}
else{
	if(b_app_send_mode_state){
		b_app_send_mode_state=0;
		test32_15++;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}	
	else if(b_app_belt_state){
		b_app_belt_state=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=4;
		Gem3_serial_tx_buf[3]=0x30;
		Gem3_serial_tx_buf[4]=app_belt_state_d0;		
		Gem3_serial_tx_buf[5]=app_belt_state_d1;		
		Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);
	}	
	else if(b_app_send_simu_grade){
		b_app_send_simu_grade=0;
		//gem3_Gym_SetFitnessEquipmentState(&Gem3.gym_simu_grade[0],8);
	}	
	else if(b_app_send_wk_data){
		test32_14++;
		b_app_send_wk_data=0;
		Ftms_Data_IndoorBike();
	}
	else{
		if(b_app_disconnect_HR){
			if(_m_gem3._antRcv._antDisConnectDev.status==1){
				_m_gem3._antRcv._antDisConnectDev.status=0;
				if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else{
					_m_gem3._antRcv._antDisConnectDev.errCode=0;
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
			else if(_m_gem3._bleRcv._disconDevice.status==1){
				_m_gem3._bleRcv._disconDevice.status=0;
				if(_m_gem3._bleRcv._disconDevice.errCode==0){
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
					_m_gem3._bleRcv._disconDevice.errCode=0;
					//b_app_disconnect_HR=0;
					_m_gem3._bleRcv._disconDevice.status=0;
					
					if(gem3_disconnect_HR_device_cnt>20){
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}
					else	
						gem3_flow_cmd_delay=100;
				}
				else{
					_m_gem3._bleRcv._disconDevice.errCode=0;
					b_app_disconnect_HR=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
			else{
				if(gem3_flow_cmd_delay==0){
					gem3_flow_cmd_delay=5;					
					if(b_ant_hr_connected){
						gem3_antRcv_DisconnectDevice(_ANT_ID_HRS);	  //180D , Mac Addr, Timeout, Flag
					}
					else if(b_ble_hr_connected){
						gem3_bleRcv_DisconnectDevice(_BT_ID_HRS);
						gem3_disconnect_HR_device_cnt++;
					}
					else{
						b_app_disconnect_HR=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
			}
		}
		else if(b_app_disconnect_power){
			if(_m_gem3._antRcv._antDisConnectDev.status==1){
				_m_gem3._antRcv._antDisConnectDev.status=0;
				if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else{
					_m_gem3._antRcv._antDisConnectDev.errCode=0;
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
			else if(_m_gem3._bleRcv._disconDevice.status==1){
				_m_gem3._bleRcv._disconDevice.status=0;
				if(_m_gem3._bleRcv._disconDevice.errCode==0){
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	// 20240830
					_m_gem3._bleRcv._disconDevice.errCode=0;
					//b_app_disconnect_power=0;
					_m_gem3._bleRcv._disconDevice.status=0;
					
					if(gem3_disconnect_power_device_cnt>20){
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else	
						gem3_flow_cmd_delay=100;
				}
				else{
					_m_gem3._bleRcv._disconDevice.errCode=0;
					b_app_disconnect_power=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
			else{
				if(gem3_flow_cmd_delay==0){
					gem3_flow_cmd_delay=5;					
					if(b_ant_power_connected){
						gem3_antRcv_DisconnectDevice(_ANT_ID_BikePower);	  //180D , Mac Addr, Timeout, Flag
					}
					else if(b_ble_power_connected){
						gem3_bleRcv_DisconnectDevice(_BT_ID_Power);
						gem3_disconnect_power_device_cnt++;
					}
					else{
						b_app_disconnect_power=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
			}
		}
	}
	
}

}



void Gem3_Loop_error(void)		// 放在 Loop 做
{


}


void Gem3_Loop_factory(void)		// 放在 Loop 做
{


}



void F_CheckGem3_Loop(void)		// 放在 Loop 做
{

if(bGem3_PingErr)
	return;

switch(MainMode)
{
	case P_IdleMode:
		Gem3_Loop_idle();
		break;

	case P1_Mode:	//manual
		Gem3_Loop_manual();
		break;

	case V_eng_mode:	
		//F_EngMode();
		break;

	case V_factory_mode: 
		Gem3_Loop_factory();
		break;

	case V_safety_mode: // Set	Up
		Gem3_Loop_safety_off();
		break;
		
	case V_error_mode:
		Gem3_Loop_error();
		break;

	default:
		break;
}

}



void F_CheckGEM3_Ping(void)		// Power On DO IT
{
//uChar *p1,*p2;

	//gem3_sys_Ping();
	//_10msec=0;	b50mSecFlag=0;
	//_250msec=0;		b1Sec_Gem3=0;
	while(_m_gem3._sys._ping.status==0)
		{
		Force_Wait(1);
		gem3_sys_Ping();
		//if(b1Sec_Gem3)
		//	bGem3_PingErr=1;		// ping 很久都沒用
		}
	if(bGem3_PingErr==0)
		{
		//WhileFlag=1;
		//while(WhileFlag)
		//3//----o_Gem3_Ck_1  先 get data----
		gem3_antCtl_GetDeviceNumber();			// BIKE123

		gem3_bleCfg_GetDeviceName();	 			// 001~999
		gem3_antCtl_GetAntProfileEnable(_ANT_ID_FEC);

		//3//----o_Gem3_Chg2_1  先 get data----
		gem3_Gym_GetFitnessEquipmentType();		// Bike
		gem3_Gym_GetFitnessEquipmentControlFeature();		// FMF indoorSimu
		
		gem3_Gym_GetSupportedInclineControlRange();		// 10,200,10
		gem3_Gym_GetSupportedResistanceControlRange();	// 10,200,10

		gem3_antCtl_GetSerialNumber();
		//gem3_antCtl_GetSoftwareVersion();

		//---- 加這 2 行, 就 _ANT_ID_FEC 無法 Enable
		Force_Wait(2);
		gem3_bleCtl_StartAdvertising();		//o_Gem3_tt
		//----
		//3//----o_Gem3_get_1  先 get data----Only Read Info
		gem3_sys_GetGemModuleVersionVersionInformation();	//o_Gem3_tt

		//gem3_antCtl_GetHardwareVersion();
		//gem3_antCtl_GetManufacturerIdentifier();
		//gem3_antCtl_GetModelNumber();
		//gem3_Gym_NotifyEquipmentControlMessageReceived();	//Fmcp Response
		}
}


void set_gym_simu_garde_data(void)
{

Gem3.gym_simu_grade[0]=70;
Gem3.gym_simu_grade[1]=0;
Gem3.gym_simu_grade[2]=0;
Gem3.gym_simu_grade[3]=Ble.IncAD16;
Gem3.gym_simu_grade[4]=(Ble.IncAD16>>8);
Gem3.gym_simu_grade[5]=0;
Gem3.gym_simu_grade[6]=0;
Gem3.gym_simu_grade[7]=0;

}



void F_Gem3_bike_simulation(void)		
{

if(_m_gem3._gymMsg._equipmentCtl.opCode==0){
	gem3_notify_buff[0]=0;
	gem3_notify_buff[1]=_ECER_success;
	//gem3_notify_buff[2]=_ECER_success;		// 20240711 test
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_2byte);
	test32_7++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==1){
	gem3_notify_buff[0]=1;
	gem3_notify_buff[1]=_ECER_success;
	//gem3_notify_buff[2]=_ECER_not_support;		// 20240711 test
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_2byte);
	test32_8++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==7){
	gem3_notify_buff[0]=7;
	gem3_notify_buff[1]=_ECER_success;
	//gem3_notify_buff[2]=_ECER_not_support;		// 20240711 test
	b_app_ctrl_grade=1;
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_2byte);
	test32_9++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==8){
	if(_m_gem3._gymMsg._equipmentCtl.parament[0]==1 || _m_gem3._gymMsg._equipmentCtl.parament[0]==2){
		if(bPauseEn){
			gem3_notify_buff[0]=8;
			gem3_notify_buff[1]=_ECER_success;
			gem3_notify_buff[2]=_ECER_success;
			b_app_send_stop=1;
		}
		else{
			gem3_notify_buff[0]=8;
			gem3_notify_buff[1]=_ECER_not_permit;
			gem3_notify_buff[2]=_ECER_not_permit;
		}
	}
	else{
		gem3_notify_buff[0]=8;
		gem3_notify_buff[1]=_ECER_not_support;
		gem3_notify_buff[2]=_ECER_not_support;
		test16_4++;
	}
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);
}
else{
	if(_m_gem3._gymMsg._equipmentCtl.opCode==0x11){
		test32_18++;
		if(MainMode==P1_Mode && Action.Mode1==Action_Mode1_Play){
			#ifdef kModule_GEM2
			Ble.IncAD16=_m_gem3._gymMsg._equipmentCtl.parament[3];
			Ble.IncAD16<<=8;
			Ble.IncAD16+=_m_gem3._gymMsg._equipmentCtl.parament[2];
			#else
			Ble.IncAD16=_m_gem3._gymMsg._equipmentCtl.parament[5];
			Ble.IncAD16<<=8;
			Ble.IncAD16+=_m_gem3._gymMsg._equipmentCtl.parament[4];
			#endif
			
			if(Ble.IncAD16>=0x8000){
				Ble.IncAD16=0;
			}
			else if(Ble.IncAD16>1300){
				Ble.IncAD16=1300;
			}

			if(b_app_ebr_cmd){
				Inc.Set8=(Ble.IncAD16/10)/5;
			}
			else{
				Inc.Set8=(Ble.IncAD16/46);	// incline*2 for zwift	20240618
				Inc.Set8<<=1;
			}

			if(Inc.Set8>26)
				Inc.Set8=26;
			
			if(Inc.Set8!=Inc.Set8_old){
				Inc.Set8_old=Inc.Set8;
				bINCSetChange=1;
				
				if(b_app_ebr_cmd){			// 20240702
					Display_incline();
					inc_7Seg_timr=30;
				}
			}
			
			gem3_notify_buff[0]=0x11;
			gem3_notify_buff[1]=_ECER_success;
			gem3_notify_buff[2]=_ECER_success;
			gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);

			b_app_send_simu_grade=1;
			set_gym_simu_garde_data();			
		}
		else{
			gem3_notify_buff[0]=0x11;
			gem3_notify_buff[1]=_ECER_not_permit;
			gem3_notify_buff[2]=_ECER_not_permit;
			gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);
		}
	}
	else if(_m_gem3._gymMsg._equipmentCtl.opCode==0x0C){
		Nop();
		test32_5++;			
		gem3_notify_buff[0]=0x0C;
		gem3_notify_buff[1]=_ECER_not_support;
		gem3_notify_buff[2]=_ECER_not_support;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);
	}
	else if(_m_gem3._gymMsg._equipmentCtl.opCode==0x0D){
		Nop();
		test32_5++;			
		gem3_notify_buff[0]=0x0D;
		gem3_notify_buff[1]=_ECER_not_support;
		gem3_notify_buff[2]=_ECER_not_support;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);
	}
	else{
		Nop();
		test32_5++;
		gem3_notify_buff[0]=_m_gem3._gymMsg._equipmentCtl.opCode;
		gem3_notify_buff[1]=_ECER_not_support;
		gem3_notify_buff[2]=_ECER_not_support;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,_3byte);
	}
}

}



void ant_device_connect(void)
{
#if 0	
uLong s_i;

s_i=Gem3_ant_heartDev_ID[0][3];
s_i<<=8;
s_i=+Gem3_ant_heartDev_ID[0][2];
s_i<<=8;
s_i=+Gem3_ant_heartDev_ID[0][1];
s_i<<=8;
s_i=+Gem3_ant_heartDev_ID[0][0];
#endif
	
if(idle_gem3_flow==0x31 || idle_gem3_flow==0x30){			// 20240709
	b_ant_hr_connected=1;
}
else if(idle_gem3_flow==0x41 || idle_gem3_flow==0x40){		// 20240709
	b_ant_power_connected=1;
}

}


void ant_device_disconnect(void)
{

	if(idle_gem3_flow==0x51 || idle_gem3_flow==0x50){
		b_ant_hr_connected=0;
		Heart.Value=0;
	}
	else if(idle_gem3_flow==0x61 || idle_gem3_flow==0x61){
		b_ant_power_connected=0;
		gem3_watt=0;
		gem3_rpm=0;
	}	
	else{
		if(b_ant_hr_connected){
			b_ant_hr_connected=0;
			Heart.Value=0;
			
			b_rsp_app_disconnected_HR=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0a;
			Gem3_sds_trans();
		}
		else if(b_ant_power_connected){
			b_ant_power_connected=0;
			gem3_watt=0;
			gem3_rpm=0;
			
			b_rsp_app_disconnected_power=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0a;
			Gem3_sds_trans();
		}
	}
}



void ble_device_connect(void)
{
#if 0	
uChar s_k,s_i=0;

for(s_k=0;s_k<6;s_k++){
	if(_m_gem3._bleRcv._evtDevConn.addr[s_k]==Gem3_ble_powerDev_ID[0][s_k]){
		s_i++; 
		Gem3.bleRec_Buff_connected[0][s_k]=Gem3_ble_powerDev_ID[0][s_k];
	}
	else{
		
		break;
	}
}
	
if(s_i==6){
	b_ble_p1_connect=1;
	b_ant_power_connected=1;
}
#endif


if(idle_gem3_flow==0x31 || idle_gem3_flow==0x30){		// 20240709
	b_ble_hr_connected=1;
	gem3_wait_HR_connect_delay=1;
}
else if(idle_gem3_flow==0x41 || idle_gem3_flow==0x40){	// 20240709
	b_ble_power_connected=1;
	gem3_21007_crank_time=10;							// 20240708
	gem3_wait_power_connect_delay=1;
}

}


void ble_device_disconnect(void)
{
	if(idle_gem3_flow==0x51 || idle_gem3_flow==0x50){
		b_ble_hr_connected=0;
		Heart.Value=0;
	}
	else if(idle_gem3_flow==0x61 || idle_gem3_flow==0x60){
		b_ble_power_connected=0;
		gem3_watt=0;
		gem3_rpm=0;
	}
	else{
		if(b_ble_hr_connected){
			b_ble_hr_connected=0;
			Heart.Value=0;

			b_rsp_app_disconnected_HR=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0b;
			Gem3_sds_trans();
		}
		else if(b_ble_power_connected){
			b_ble_power_connected=0;
			gem3_watt=0;
			gem3_rpm=0;
			
			b_rsp_app_disconnected_power=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0b;
			Gem3_sds_trans();
		}
	}
}



uint8_t sds_tx_chksum(uint8_t * data, uint8_t len)
{
	uint8_t s_i,s_chksum=0;

	for(s_i=0; s_i<len; s_i++){
		s_chksum+=(*data);
		data++;
	}

	s_chksum^=0xff;
	s_chksum++;

	return s_chksum;
}


uint8_t sds_rx_chksum(uint8_t * data, uint8_t len)
{
	uint8_t s_i,s_chksum=0;

	for(s_i=0; s_i<len; s_i++){
		s_chksum+=(*data);
		data++;
	}

	s_chksum^=0xff;
	s_chksum++;

	if(s_chksum==(*data)){
		return 0;
	}
	else{
		return 1;
	}
}



void check_app_cmd(void)
{
	uChar s_tx_len,s_i;
	
	switch(Gem3_serial_rx0_buf[3]){	//Show : 321 GO
		case 0x10: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x10;
				if(MainMode==P_IdleMode){
					if(Gem3_serial_rx0_buf[4]==0x01){
						if(b_ant_hr_connected){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else if(b_ble_hr_connected){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else{
							b_app_scan_HR=1;
							b_app_scan_power=0;
							Gem3_serial_tx_buf[4]=0x00;
						}
					}
					else if(Gem3_serial_rx0_buf[4]==0x02){
						if(b_ant_power_connected){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else if(b_ble_power_connected){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else{
							b_app_scan_power=1;
							b_app_scan_HR=0;
							Gem3_serial_tx_buf[4]=0x00;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xff;
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xf0;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;									
				
		case 0x11: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x11;			// 20240926
				if(Gem3_serial_rx0_buf[4]==0x01){
					#if 1	// =1 always direct stop scan
					b_app_stop_scan_HR=1;
					Gem3_serial_tx_buf[4]=0x00;
					#else
					if(b_app_scan_HR){
						b_app_scan_HR=0;
						b_app_stop_scan_power=1;
						Gem3_serial_tx_buf[4]=0x00;
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
					}
					#endif
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){
					#if 1	// =1 always direct stop scan
					b_app_stop_scan_power=1;
					Gem3_serial_tx_buf[4]=0x00;
					#else
					if(b_app_scan_power){
						b_app_scan_power=0;
						b_app_stop_scan_power=1;
						Gem3_serial_tx_buf[4]=0x00;
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
					}
					#endif
				}
				else if(Gem3_serial_rx0_buf[4]==0x00){
					b_app_stop_scan_HR=1;
					b_app_stop_scan_power=1;
					Gem3_serial_tx_buf[4]=0x00;
				}				
				else{
					Gem3_serial_tx_buf[4]=0xff;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;
				
		case 0x13: 
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[3]=0x13;
			if(MainMode==P_IdleMode){
				if(Gem3_serial_rx0_buf[4]==0x01){
					if(b_ant_hr_connected || b_ble_hr_connected){
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
					else{
						if(Gem3_serial_rx0_buf[5]==0x0a){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_HR_ant_or_ble=0x0a;						
							memcpy(&Gem3_ant_heartDev_ID[3][0],  &Gem3_serial_rx0_buf[6], ant_device_number_byte);
							b_app_connect_HR=1;
							chk_ant_ble_connect_time=0;
						}
						else if(Gem3_serial_rx0_buf[5]==0x0b){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_HR_ant_or_ble=0x0b;
							memcpy(&Gem3_ble_heartDev_ID[3][0],  &Gem3_serial_rx0_buf[6], ble_device_mac_byte);
							Gem3_ble_heartDev_name_len[3][0]=Gem3_serial_rx0_buf[2]-10;					// 20240702
							memcpy(&Gem3_ble_heartDev_name[3][0],  &Gem3_serial_rx0_buf[12], Gem3_ble_heartDev_name_len[3][0]);
							b_app_connect_HR=1;
							Test10++;
							chk_ant_ble_connect_time=0;
						}
						else{
							Gem3_serial_tx_buf[4]=0xff;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
					}
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){
					if(b_ant_power_connected || b_ble_power_connected){
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
					else{
						if(Gem3_serial_rx0_buf[5]==0x0a){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_power_ant_or_ble=0x0a;
							memcpy(&Gem3_ant_powerDev_ID[3][0],  &Gem3_serial_rx0_buf[6], ant_device_number_byte);
							b_app_connect_power=1;
							chk_ant_ble_connect_time=0;
						}
						else if(Gem3_serial_rx0_buf[5]==0x0b){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_power_ant_or_ble=0x0b;
							memcpy(&Gem3_ble_powerDev_ID[3][0],  &Gem3_serial_rx0_buf[6], ble_device_mac_byte);
							Gem3_ble_powerDev_name_len[3][0]=Gem3_serial_rx0_buf[2]-10;					// 20240702
							memcpy(&Gem3_ble_powerDev_name[3][0],  &Gem3_serial_rx0_buf[6], Gem3_ble_powerDev_name_len[3][0]);
							b_app_connect_power=1;
							chk_ant_ble_connect_time=0;
						}
						else{
							Gem3_serial_tx_buf[4]=0xff;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}					
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}
			}
			else{
				Gem3_serial_tx_buf[4]=0xf0;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			}
			s_tx_len=6;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,s_tx_len);
			break;
				
		case 0x14: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[3]=0x14;
				if(Gem3_serial_rx0_buf[4]==0x01){
					if(b_ant_hr_connected){						
						Gem3_serial_tx_buf[2]=8;
						Gem3_serial_tx_buf[4]=1;		// 1=hr, 2=power
						Gem3_serial_tx_buf[5]=0x0a;		// a=ant, b=ble
						memcpy(&Gem3_serial_tx_buf[6],  &Gem3_ant_heartDev_ID[3][0], ant_device_number_byte);
						Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
					}
					else if(b_ble_hr_connected){
						Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
						Gem3_serial_tx_buf[4]=0x01; 	// 1=hr, 2=power
						Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
						memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
						memset(&Gem3_serial_tx_buf[12], 0, 21);
						memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
						Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
						
						if(Gem3_ble_heartDev_name_len[3][0]>ble_device_name_cut_byte){
							memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
							for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
								Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
							}
							Gem3_serial_tx_buf[0]=2;
							Gem3_serial_tx_buf[1]=0;
							Gem3_serial_tx_buf[20]=2;
							Gem3_serial_tx_buf[21]=1;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
							Nop();
							gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
						}
						else{
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
						}	

						
					}
					else{
						Gem3_serial_tx_buf[2]=3;
						Gem3_serial_tx_buf[4]=0xfe;	// empty device
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
					}
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){
					if(b_ant_power_connected){
						Gem3_serial_tx_buf[2]=8;
						Gem3_serial_tx_buf[4]=2;		// 1=hr, 2=power
						Gem3_serial_tx_buf[5]=0x0a;		// a=ant, b=ble
						memcpy(&Gem3_serial_tx_buf[6],  &Gem3_ant_powerDev_ID[3][0], ant_device_number_byte);
						Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
					}
					else if(b_ble_power_connected){
						Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
						Gem3_serial_tx_buf[4]=0x02; 	// 1=hr, 2=power
						Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
						memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
						memset(&Gem3_serial_tx_buf[12], 0, 21);
						memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
						Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
						
						if(Gem3_ble_powerDev_name_len[3][0]>ble_device_name_cut_byte){
							memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
							for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
								Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
							}
							Gem3_serial_tx_buf[0]=2;
							Gem3_serial_tx_buf[1]=0;
							Gem3_serial_tx_buf[20]=2;
							Gem3_serial_tx_buf[21]=1;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
							Nop();
							gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
						}
						else{
							Gem3_serial_tx_buf[0]=1;
							Gem3_serial_tx_buf[1]=0;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
						}	
					}
					else{
						Gem3_serial_tx_buf[2]=3;	
						Gem3_serial_tx_buf[4]=0xfe;	// empty device
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
					}
				}
				else{
					Gem3_serial_tx_buf[2]=3;
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
				}
			}
			break;


		case 0x15: 
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[3]=0x15;
			if(Gem3_serial_rx0_buf[4]==0x01){
				if(Gem3_serial_rx0_buf[5]==0x0a){
					if(b_ant_hr_connected){
						memcpy(&Gem3_ant_heartDev_ID[1][0],  &Gem3_serial_rx0_buf[6], ant_device_number_byte);
						if(memcmp(&Gem3_ant_heartDev_ID[1][0],&Gem3_ant_heartDev_ID[3][0],ant_device_number_byte)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_HR_ant_or_ble=0x0a;						
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							b_app_disconnect_HR=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else if(Gem3_serial_rx0_buf[5]==0x0b){
					if(b_ble_hr_connected){					
						memcpy(&Gem3_ble_heartDev_ID[1][0],  &Gem3_serial_rx0_buf[6], ble_device_mac_byte);
						Gem3_ble_heartDev_name_len[1][0]=Gem3_serial_rx0_buf[2]-10;			// 20240702	
						memcpy(&Gem3_ble_heartDev_name[1][0],  &Gem3_serial_rx0_buf[12], Gem3_ble_heartDev_name_len[1][0]);
						if(memcmp(&Gem3_ble_heartDev_ID[1][0],&Gem3_ble_heartDev_ID[3][0],ble_device_mac_byte)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_HR_ant_or_ble=0x0b;
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							b_app_disconnect_HR=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}
			}
			else if(Gem3_serial_rx0_buf[4]==0x02){
				if(Gem3_serial_rx0_buf[5]==0x0a){
					if(b_ant_power_connected){
						memcpy(&Gem3_ant_powerDev_ID[1][0],  &Gem3_serial_rx0_buf[6], ant_device_number_byte);
						if(memcmp(&Gem3_ant_powerDev_ID[1][0],&Gem3_ant_powerDev_ID[3][0],ant_device_number_byte)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_power_ant_or_ble=0x0a;						
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							b_app_disconnect_power=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else if(Gem3_serial_rx0_buf[5]==0x0b){
					if(b_ble_power_connected){
						memcpy(&Gem3_ble_powerDev_ID[1][0],  &Gem3_serial_rx0_buf[6], ble_device_mac_byte);
						Gem3_ble_powerDev_name_len[1][0]=Gem3_serial_rx0_buf[2]-10;			// 20240702
						memcpy(&Gem3_ble_powerDev_name[1][0],  &Gem3_serial_rx0_buf[6], Gem3_ble_powerDev_name_len[1][0]);
						if(memcmp(&Gem3_ble_powerDev_ID[1][0],&Gem3_ble_powerDev_ID[3][0],ble_device_mac_byte)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_power_ant_or_ble=0x0b;
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							b_app_disconnect_power=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}					
			}
			else{
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			}
			s_tx_len=6;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,s_tx_len);
			break;


		case 0x30: 
			break;

		case 0x31: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10;
				Gem3_serial_tx_buf[3]=0x31;
				Gem3_serial_tx_buf[4]=OdoMeter.km;				
				Gem3_serial_tx_buf[5]=OdoMeter.km>>8; 
				Gem3_serial_tx_buf[6]=OdoMeter.km>>16;				
				Gem3_serial_tx_buf[7]=OdoMeter.km>>24;		
				Gem3_serial_tx_buf[8]=OdoTime.hour;				
				Gem3_serial_tx_buf[9]=OdoTime.hour>>8; 
				Gem3_serial_tx_buf[10]=OdoTime.hour>>16;				
				Gem3_serial_tx_buf[11]=OdoTime.hour>>24;					
				Gem3_serial_tx_buf[12]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,13);
			}
			break;
			

		case 0x32: 
			if(Gem3_serial_rx0_buf[2]==12){		// 20240724 re new
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x32;
				if(Gem3.gymStatus==_gymStatus_Idle){	
					Gem3_serial_tx_buf[4]=0x00;

					Distance.total_temp=Gem3_serial_rx0_buf[4];
					Distance.total_temp+=(Gem3_serial_rx0_buf[5]<<8);
					Distance.total_temp+=(Gem3_serial_rx0_buf[6]<<16);
					Distance.total_temp+=(Gem3_serial_rx0_buf[7]<<24);

					Distance.elapsed_dist=Gem3_serial_rx0_buf[8];			// 20240724 re new
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[9]<<8);
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[10]<<16);
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[11]<<24);
					
					if(Distance.total_temp){
						b_dist_down=1;
						
						Distance.total_dist=Distance.total_temp;


						if(Distance.total_dist==Distance.elapsed_dist){
							Distance.elapsed_dist-=1;
						}
												
						Distance.Set16=Distance.total_dist-Distance.elapsed_dist;
						
						Distance.Value=Distance.Set16;		// Distance.Set16 => unit 1 meter
						//Distance.Value*=10;					// Distance.Value、 TempDist16 => unit 0.01KM
						TempDist16=Distance.Value;
						
						Distance.meter_ftms=Distance.elapsed_dist;
						
						#if 1	// new 20240724 for resume from stop
						dist_seg_for_led_cnt_org=Distance.total_dist/V_spi_led_number;
						dist_spi_led_cnt=TempDist16/dist_seg_for_led_cnt_org;
						dist_spi_led_cnt++;
						if(dist_spi_led_cnt>V_spi_led_number)
							dist_spi_led_cnt=V_spi_led_number;
						dist_seg_for_led_cnt=TempDist16%dist_seg_for_led_cnt_org;
						
						if(0==Distance.elapsed_dist){	// new 20240830
							dist_spi_led_cnt_delay=1;
						}
						#else
						dist_seg_for_led_cnt_org=TempDist16/V_spi_led_number;
						dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
						#endif						
					}
					else{
						b_dist_down=0;
						Distance.meter_ftms=Distance.elapsed_dist;
					}

					ble_TTsec=Gem3_serial_rx0_buf[12];
					ble_TTsec+=(Gem3_serial_rx0_buf[13]<<8);
				}
				else{
					Gem3_serial_tx_buf[4]=0xf0;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;
	}
}



void Gem3_sds_receive(void)
{
//	uChar s_len,s_cmd;

if(_m_gem3._serialService._evtReceived.status==1){
	_m_gem3._serialService._evtReceived.status=0;
	memcpy(&Gem3_serial_temp_buf,  &_m_gem3._serialService._evtReceived.data, 20);

	if(Gem3_serial_temp_buf[0]==1){
		memcpy(&Gem3_serial_rx0_buf,  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
		Gem3_serial_rx_pkg_cnt=0;;
		if(0==sds_rx_chksum(&Gem3_serial_rx0_buf[2],Gem3_sds_rx_len-3)){
			check_app_cmd();
			Nop();
		}
	}
	else if(Gem3_serial_temp_buf[0]==2){
		if(Gem3_serial_temp_buf[1]==0){
			memcpy(&Gem3_serial_rx0_buf[0],  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
			//memcpy(&Gem3_serial_rx_buf[0][0],  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
			Gem3_sds_rx_len0=Gem3_sds_rx_len;
			Gem3_serial_rx_pkg_cnt++;
		}
		else if(Gem3_serial_temp_buf[1]==1){
			memcpy(&Gem3_serial_rx0_buf[20],  &Gem3_serial_temp_buf[2], Gem3_sds_rx_len-2);
			//memcpy(&Gem3_serial_rx_buf[1][0],  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
			Gem3_serial_rx_pkg_cnt=0;
			if(0==sds_rx_chksum(&Gem3_serial_rx0_buf[2],(Gem3_sds_rx_len+Gem3_sds_rx_len0)-5)){
				check_app_cmd();
				Nop();
			}
		}
	}
}
}



void Gem3_sds_trans(void)
{
	uChar s_i;

	if(b_rsp_app_cover_ant_HR){
		b_rsp_app_cover_ant_HR=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=8;
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x01;		// 1=hr, 2=power
		Gem3_serial_tx_buf[5]=0x0a;		// a=ant, b=ble
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[0][0],ant_device_number_byte);	// 6+4=10
		Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
	}
	else if(b_rsp_app_cover_ble_HR){
		Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[0][0];
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x01;		// 1=hr, 2=power
		Gem3_serial_tx_buf[5]=0x0b;		// a=ant, b=ble
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[0][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
		memset(&Gem3_serial_tx_buf[12], 0, 21);
		memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[0][0],Gem3_ble_heartDev_name_len[0][0]);	// 6+6=12	 12+1=13	
		Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[0][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[0][0]);

		if(Gem3_ble_heartDev_name_len[0][0]>ble_device_name_cut_byte){
			for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
				Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
			}
			Gem3_serial_tx_buf[0]=2;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[20]=2;
			Gem3_serial_tx_buf[21]=1;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
			Nop();
			gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[0][0]-5);
			b_rsp_app_cover_ble_HR=0;	
		}
		else{
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[0][0]);
			b_rsp_app_cover_ble_HR=0;
		}		
	}
	else if(b_rsp_app_cover_ant_power){
		b_rsp_app_cover_ant_power=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=8;
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x02;		// 1=hr, 2=power
		Gem3_serial_tx_buf[5]=0x0a;		// a=ant, b=ble
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[0][0],ant_device_number_byte);	// 6+4=10
		Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
	}
	else if(b_rsp_app_cover_ble_power){
		Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[0][0];
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x02;		// 1=hr, 2=power
		Gem3_serial_tx_buf[5]=0x0b;		// a=ant, b=ble
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[0][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
		memset(&Gem3_serial_tx_buf[12], 0, 21);
		memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[0][0],Gem3_ble_powerDev_name_len[0][0]);	// 6+6=12	 12+1=13	
		Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[0][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[0][0]);

		if(Gem3_ble_powerDev_name_len[0][0]>ble_device_name_cut_byte){
			memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[0][0],Gem3_ble_powerDev_name_len[0][0]);	// 6+6=12	 12+1=13	
			for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
				Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
			}
			Gem3_serial_tx_buf[0]=2;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[20]=2;
			Gem3_serial_tx_buf[21]=1;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
			Nop();
			gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[0][0]-5);
			b_rsp_app_cover_ble_power=0;	
		}
		else{
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[0][0]);
			b_rsp_app_cover_ble_power=0;
		}
	}	
	else if(b_rsp_app_connected_HR){
		b_rsp_app_connected_HR=0;
		Gem3_serial_tx_buf[3]=0x14;
		if(chk_ant_ble_connect_time<10){
			Test1++;
			
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf1;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

			#if 1	// =1 連不上該device，清空buffer[3][0]
			if(connect_HR_ant_or_ble==0x0a){
				memset(&Gem3_ant_heartDev_ID[3][0], 0, 4);
			}
			else if(connect_HR_ant_or_ble==0x0b){
				memset(&Gem3_ble_heartDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_heartDev_name[3][0], 0, 20);
				Gem3_ble_heartDev_name_len[3][0]=0;
			}
			#endif
		}
		else{
			if(connect_HR_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x01; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0a; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[3][0],ant_device_number_byte); // 6+4=10
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
			}
			else if(connect_HR_ant_or_ble==0x0b){
				Test2++;
				
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x01; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
				Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
				
				if(Gem3_ble_heartDev_name_len[3][0]>ble_device_name_cut_byte){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
					for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					Nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
				}	

			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
	else if(b_rsp_app_connected_power){
		b_rsp_app_connected_power=0;		// 20240702
		Gem3_serial_tx_buf[3]=0x14;
		if(chk_ant_ble_connect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf2;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

			#if 1	// =1 連不上該device，清空buffer[3][0]
			if(connect_power_ant_or_ble==0x0a){
				memset(&Gem3_ant_powerDev_ID[3][0], 0, 4);
			}
			else if(connect_power_ant_or_ble==0x0b){
				memset(&Gem3_ble_powerDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_powerDev_name[3][0], 0, 20);
				Gem3_ble_powerDev_name_len[3][0]=0;
			}
			#endif
		}
		else{
			if(connect_power_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x02; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0a; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[3][0],ant_device_number_byte); // 6+4=10
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
			}
			else if(connect_power_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x02; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
				Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
				
				if(Gem3_ble_powerDev_name_len[3][0]>ble_device_name_cut_byte){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
					for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					Nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
				}	
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}	
	else if(b_rsp_app_disconnected_HR){
		b_rsp_app_disconnected_HR=0;
		Gem3_serial_tx_buf[3]=0x16;
		if(chk_ant_ble_disconnect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf1;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

		}
		else{
			if(disconnect_HR_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x01; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0a; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[3][0],ant_device_number_byte); // 6+4=10
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
				memset(&Gem3_ant_heartDev_ID[3][0], 0, 4);
			}
			else if(disconnect_HR_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x01; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
				Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
				
				if(Gem3_ble_heartDev_name_len[3][0]>ble_device_name_cut_byte){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	// 6+6=12	 12+1=13	
					for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					Nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
				}	
				memset(&Gem3_ble_heartDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_heartDev_name[3][0], 0, 20);
				Gem3_ble_heartDev_name_len[3][0]=0;
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
	else if(b_rsp_app_disconnected_power){
		b_rsp_app_disconnected_power=0;
		Gem3_serial_tx_buf[3]=0x16;
		if(chk_ant_ble_disconnect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf2;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

		}
		else{
			if(disconnect_power_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x02; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0a; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[3][0],ant_device_number_byte); // 6+4=10
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
				memset(&Gem3_ant_powerDev_ID[3][0], 0, 4);
			}
			else if(disconnect_power_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x02; 	// 1=hr, 2=power
				Gem3_serial_tx_buf[5]=0x0b; 	// a=ant, b=ble
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],ble_device_mac_byte);	// 6+6=12	 12+1=13	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
				Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
				
				if(Gem3_ble_powerDev_name_len[3][0]>ble_device_name_cut_byte){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	// 6+6=12	 12+1=13	
					for(s_i=ble_device_name_cut_least; s_i>ble_device_name_cut_first; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-ble_device_name_cut_shfit];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					Nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
				}	
				memset(&Gem3_ble_powerDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_powerDev_name[3][0], 0, 20);
				Gem3_ble_powerDev_name_len[3][0]=0;
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
}



void F_Gem3_Evt_Handle(uInt cmd)		//o_Gem3_NEED5		20240202 gem3.h
{

	switch(cmd)
	{
		case kGem3_evt_bleRcv_Discovered:
			test32_4++;
			break;

		case kGem3_evt_antRcv_Discovered:
			test32_2++;
			break;
			
		case kGem3_evt_bleRcv_Connected:
			ble_device_connect();
			break;

		case kGem3_evt_bleRcv_ConnectionFailed:
			test16_15++;
			if(idle_gem3_flow==0x31){
				chk_ant_ble_connect_time=10;
			}
			else if(idle_gem3_flow==0x41){
				chk_ant_ble_connect_time=10;
			}
			break;
			
		case kGem3_evt_antRcv_Connected:
			ant_device_connect();
			test16_5++;
			break;

		case kGem3_evt_antRcv_ConnectTimeout:
			if(idle_gem3_flow==0x31){
				chk_ant_ble_connect_time=10;
			}
			else if(idle_gem3_flow==0x41){
				chk_ant_ble_connect_time=10;
			}
			break;
			
		case kGem3_evt_bleRcv_Disconnecte:
			ble_device_disconnect();
			break;
		
		case kGem3_evt_antRcv_Disconnected:
			ant_device_disconnect();
			break;

		case kGem3_evt_antRcv_DiscoveryTimeout:	//A202
			//TOut|=_b0;
			break;

		case kGem3_evt_bleRcv_ReconnectionAttemptTimeout:	//A202
			//TOut|=_b0;
			break;			

		case kGem3_evt_bleRcv_CyclingPowerData:
			cal_crank_rpm();	// 20240708
			
			break;

		case kGem3_evt_antRcv_PowerData:
			gem3_watt=_m_gem3._antRcv._evtBikePower.power;
			gem3_rpm=_m_gem3._antRcv._evtBikePower.cadence;
			gem3_rpm*=10;
			break;
			
		case kGem3_evt_antRcv_HeartRateData:
			Heart.Value=_m_gem3._antRcv._evtHeartRate.data;
			break;
			
		case kGem3_evt_bleRcv_HeartRateData:
			test16_18++;
			Heart.Value=_m_gem3._bleRcv._evtHrmData.data;
			break;

		case kGem3_evt_Gym_EquipmentControl:
			test32_3++;
			F_Gem3_bike_simulation();
			break;

	
		case kGem3_evt_bleCtl_AdvertisingTimedOut:	// 9001
			if(MainMode!=P1_Mode){
				gem3_flow_cmd_delay=2;
				b_app_en_adver=1;
				_m_gem3._bleCtl._stAdv.status=0;
				//gem3_bleCtl_StartAdvertising();
			}
			break;
			
		//case kGem3_evt_bleCtl_CentralConnect_Fail:		//9002
		//	gem3_bleCtl_StartAdvertising();
		//	break;
		
		case kGem3_evt_bleCtl_CentralDisconnected:		//9003	與 app 斷線
			test16_7++;
			b_app_ctrl_grade=0;
			b_app_connected_app=0;
			b_app_ebr_cmd=0;
			bPauseEn=0;
			if(MainMode!=P1_Mode){
				test16_9++;
				gem3_flow_cmd_delay=2;
				b_app_en_adver=1;
				gem3_enable_adver_delay=11;
				if(_m_gem3._bleCtl._stAdv.status!=0){	// 20240507
					_m_gem3._bleCtl._stAdv.status=0;
				}
			}
			else{
				gem3_flow_cmd_delay=4;
				b_app_dis_adver=1;
				_m_gem3._bleCtl._stAdv.status=0;
				_m_gem3._bleCtl._spAdv.status=0;
			}

			if(b_ant_hr_connected || b_ble_hr_connected){
				b_app_disconnect_HR=1;
			}

			if(b_ant_power_connected || b_ble_power_connected){
				if(b_ble_power_connected){
					gem3_enable_adver_delay=14;
				}
				b_app_disconnect_power=1;
			}			

			Test_buf1_cnt=0;
			break;
			
		case kGem3_evt_bleCtl_CentralConnected:			//9004	與 app 相連
			test16_8++;
			b_app_connected_app=1;
			b_app_send_mode_state=1;				// 20240620
			b_app_en_adver=0;						// 20240614
			_m_gem3._bleCtl._stAdv.status=0;		// 20240507
			
			b_app_send_simu_grade=1;				// 20240807
			break;



		#if 1	// serial data
		case kGem3_evt_sds_DataReceived:
			test16_21++;
			Gem3_sds_receive();
			break;

		case kGem3_evt_sds_TransmitComplete:
			test16_22++;

			break;

		case kGem3_evt_sds_TransmitFailed:
			test16_23++;

			break;

		case kGem3_evt_sds_CommunicationStarted:
			test16_24++;
			b_app_ebr_cmd=1;			
			bPauseEn=1;
			break;

		case kGem3_evt_sds_CommunicationsStoped:
			test16_25++;
			b_app_ebr_cmd=0;	// 20240702			
			bPauseEn=0;
			break;

		case kGem3_evt_sds_MtuSizeChanged:
			test16_26++;

			break;

		#endif
						

	}
}






void F_gem2_test(void)
{
	if(test32_6){
					//system test
					if(test32_6==1)
							gem3_sys_Ping();
					else if(test32_6==2){
						  gem3_sys_GetGemModuleVersionVersionInformation();
							gem3_sys_GetSerialNumber();
							gem3_sys_Ping();
					  }else if(test32_6==3){
						  gem3_hw_GetIoConfiguration();
					  }else if(test32_6==4){
		 				 gem3_sys_Restart();
					  }
					  //ble test
					  else if(test32_6==50){
							gem3_bleCtl_StartAdvertising();
					  }else if(test32_6==51){
							gem3_bleCtl_StopAdvertising();
					  }else if(test32_6==52){
							
							gem3_bleSvc_SetReportBatteryLevel(t8Data);
					  }
					  else if(test32_6==60){
							gem3_bleCfg_GetDeviceName();
					  }else if(test32_6==61){
							//char nameT[] = "Test123";
							gem3_bleCfg_SetDeviceName((uint8_t *)nameT, sizeof(nameT)-1);
					  }
					  //ant+ display test 
					  else if(test32_6==10){ //start discovery
							uint16_t profileID = kAnt_HR_profile;
							uint8_t  proximity = 0;
							uint8_t  timeout   = 20;
							gem3_antRcv_StartDiscoveryr(profileID, proximity, timeout);
					  }else if(test32_6 == 11){//stop discovery
							uint16_t profileID = kAnt_HR_profile;
							gem3_antRcv_StopDiscoveryr(profileID);
					  }else if(test32_6 == 12){//connect ant+ HR_profile
							uint16_t profileID = kAnt_HR_profile;
							if(_m_gem3._antRcv._evtDiscovery.number){
									uint32_t numID	   = _m_gem3._antRcv._evtDiscovery.number;
									uint8_t  proximity = 0;
									uint8_t  timeout   = 20;
									uint8_t  flag	   = 0x00;//0xFF;
								gem3_antRcv_ConnectDevice(profileID, (uint8_t *)&numID, proximity, timeout, flag);
							  }
					  }
					  //ant+ sensor test
					  else if(test32_6==15){
							gem3_antCtl_GetAntProfileEnable(kAnt_FEC_profile);
					  }else if(test32_6==16){
							gem3_antCtl_SetAntProfileEnable(kAnt_FEC_profile, 1);
					  }else if(test32_6==17){//V2.32 does not exist
							gem3_antCtl_GetAntProfileFrequencyDiversitySetting(kAnt_FEC_profile);
					  }
					  
					  //gym test
					  else if(test32_6==20){
							gem3_Gym_GetFitnessEquipmentType();
					  }else if(test32_6==21){
							gem3_Gym_SetFitnessEquipmentType(2);  
					  }else if(test32_6==22){
							gem3_Gym_GetFitnessEquipmentWorkoutProgramName();
					  }else if(test32_6==23){
							gem3_Gym_GetFitnessEquipmentControlFeature();
					  }else if(test32_6==24){
							gem3_Gym_SetFitnessEquipmentControlFeature(_FMF_IndoorSimu);
					  }
					  
					  
					  else if(test32_6==30){
							Ftms_Data_IndoorBike();
					  }
					  test32_6 = 0;
			  }

}



void F_10msecLoop_deviceScan(void)  //o_Gem3_hrs
{
uChar k;

if(!bPowerON)
	return;

if(_m_gem3._sys._ping.status==0){
 	Gem3.Hrs_10mSec=1;
}

switch(Gem3.Hrs_10mSec)
{

	case 0:	break;
	case 1:	gem3_sys_Ping();       
//			gem3_antCtl_SetAntProfileEnable(_ANT_ID_FEC,_En);
			break;
		//--------------------------------------
	case 2: 		
		//bHRS_ble_StartDisconvery=1;
		//bHRS_ant_StartDisconvery=1;

		 //if(_m_gem3.bleCtl._stadv.status==0)
		//gem3_bleCtl_StartAdvertising();      	//
		// gem3_bleRcvStartDiscovery();
		// gem3_antRcv_StartDiscoveryr();
		break;	 

	case 3:	gem3_bleCfg_GetDeviceName();	 	break;	
	case 4:	gem3_bleCtl_GetBluetoothState(0,0);       break;	

	//case 6:		Gem3.FMF32=_FMF_IndoorSimu;		
	//					gem3_Gym_SetFitnessEquipmentControlFeature(Gem3.FMF32);	// FMF
	//case 24: 		gem3_sys_GetGemModuleVersionVersionInformation();       
	//		 case 13: 	gem3_antCtl_GetAntProfileEnable(_ANT_ID_FEC);		break;
	//--------------------------------------
	//				12 ~~15  空白
	//--------------------------------------


//-----------------------------------------
//2						ANT+ HRS
//----------------------------------------
	// ---ANT+ Receiver ---------------
	// 1--> 5 做一遍,  8  收 Scan HRS
	case 10:
		if(bHRS_ant_StartDisconvery){
			bHRS_ant_StartDisconvery=0;
			gem3_antRcv_StartDiscoveryr(_ANT_ID_HRS,_ANT_Connect_Far_0,_TOut_Srch); //HRS  : - 60db , 20Sec  改  -90      
			Gem3.antRec_idxN=0;  
		}
		break;
		
	//case 6:		gem3_antRcv_StopDiscoveryr(_ANT_ID_HRS);       break;

	#if o_Gem3_Test_ANT_Reciver		// : ANT+ HRS
	case 16: 		
		//--------- Ck  HRS ------
		if(_m_gem3._antRcv._antConnectDev.status==1)	// 連線成功
		{
			Nop();// 連線成功
			//if(_m_gem3._antRcv._antConnectDev.errCode==2)		// TEst 重覆去連 --> 沒反應
			//	Nop();	// 連線成功, 又重覆去連了
		}
			// 斷線 - 重連機制 : When 斷線, set [ReConn] Flag
		if(_m_gem3._antRcv._evtDisconnected.status==1) // 會自動重連10 Sec 才Set Disconnect //page 112
		{			
			_m_gem3._antRcv._evtDisconnected.status=0;
			if(_m_gem3._antRcv._evtDisconnected.errCode==1)	// 沒信號, or 不知名 斷線--> 重連
			{
				aaStr++;
				if(aaStr<4)
					aaStr=4;
					_m_gem3._antRcv._evtDisconnected.errCode=aaStr;
					//Gem3.antRec_sel=Gem3.antRec_sel_connt;	//--> 重連 HRS
					//bHRS_ant_ReConnect=1;
			}
		}
		
		#if 0	// 若 ANT這里一直在重連, 不會造成 , USER Mode [Scan Device] 跳不出來, 所以不要手動重連
					// 但是因為 BLE 會 [Scan Device] 跳不出來, 所以 ANT 也不要目動重連
		//page 113
		//Time Out 機制 : When TOut, setReConn 又  [ReConn] Flag=1, --> 重連
		//if(_m_gem3._antRcv._evtDcrTimeout.status==1)	// Adv 的 Timeout
		else if(_m_gem3._antRcv._evtConTimeout.status==1)// 這是Connect TOut
			{
			bbStr++;
			if(bbStr<4)
				bbStr=4;
			_m_gem3._antRcv._evtConTimeout.status=bbStr;
			//if(bHRS_ant_ReConnect)
				Gem3.antRec_sel=Gem3.antRec_sel_connt;	//--> 重連 HRS
			}
		#endif
		
		//---------Connect  HRS ------				
		if(Gem3.antRec_sel!=0)	// 測試先手動填入		o_bug
		{
			Gem3.antRec_sel_connt=Gem3.antRec_sel;	//誰住連線的 Index 
			Gem3.antRec_sel=0;		//  Scan 後,  再 先手動填入 --> 連線  
			p1=&Gem3.antRec_Buff[Gem3.antRec_sel_connt][0];	// HR ID 0~999
			gem3_antRcv_ConnectDevice(_ANT_ID_HRS,p1,_ANT_Connect_Far_0,_TOut_Conct,0xff);     // 120, 0~999(Ant Num) ,最近最遠 Timeout, Flag
		}
		break;
		
      // case 9: 		gem3_antRcv_DisconnectDevice(ID);       break;
      // case 11: 		gem3_antRcv_RequestCalibration(ID, 4);       break;
      //						試著去 polling 有沒有這個 Device
      // case 12: 		gem3_antRcv_RequestManufacturer(ID);       break;
      //						連線後取得 Info
      // case 13: 		gem3_antRcv_RequestBatteryStatus(ID,1);       break;
      // case 14: 	xx	gem3_antRcv_SaveSlopCommand(ID);       break;
      // case 15: 	xx	gem3_antRcv_SaveSerialCommand(ID);       break;
      // case 16: 	xx	gem3_antRcv_EnableFrequencyDiversityForRxProfile(ID,Freq);       break;
      // case 17: 	xx	gem3_antRcv_DisableFrequencyDiversityForRxProfile(ID);       break;
		//--------------------------------------

	case 17://vvvvvvv
		if(_m_gem3._antRcv._evtDiscovery.status==1)// 有 Scan 到 HRS
		{
			_m_gem3._antRcv._evtDiscovery.status=0;
			if(Gem3.antRec_idxN==0){
				Gem3.antRec_idxN=1;
	    		//memcpy(&Gem3.bleRec_Buff_Curr, &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
	    		//memcpy(&Gem3.bleRec_Buff[], &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
				p1=&Gem3.antRec_Buff[0][0];
				p2=&Gem3.antRec_Buff[1][0];
	    		memcpy(p1, &_m_gem3._antRcv._evtDiscovery.number,_4byte);	
	    		memcpy(p2, &_m_gem3._antRcv._evtDiscovery.number,_4byte);


	    		//memcpy(p1, &_m_gem3._antRcv._antStDiscovery.antRecID,_4byte);	
	    		//memcpy(p2, &_m_gem3._antRcv._antStDiscovery.antRecID,_4byte);
			}
			else{
				if(Gem3.antRec_idxN>=_HRSDeviceNum-1)	// Buff [5][6]
					break;

				p1=&Gem3.antRec_Buff[0][0];	// new Scan MAC Addr
	    		//memcpy(p1, &_m_gem3._antRcv._antStDiscovery.antRecID,_4byte);
	    		memcpy(p1, &_m_gem3._antRcv._evtDiscovery.number,_4byte);


				for(k=1;k<=Gem3.antRec_idxN;k++){
					p2=&Gem3.antRec_Buff[k][0];	// Old -Buff List MAx Addr 
					aa16=memcmp(p1,p2,_4byte);
					if(aa16==0)	//  memcmp 相同 
						break;
				}

				if(aa16==0)
					break;
				if(Gem3.antRec_idxN<_HRSDeviceNum-1)	// Buff [5][6]
				{
					Gem3.antRec_idxN++;
					p2=&Gem3.antRec_Buff[Gem3.antRec_idxN][0];	// Copy New Scan --> Buff List
	    			memcpy(p2, p1,_4byte);	// Copy New Scan --> Buff List
				}
			}
		}
	break;
	#endif //o_Gem3_Test_BT_Reciver




//-----------------------------------------
//2						BT HRS
//----------------------------------------
	#if o_Gem3_Test_BT_Reciver//	 : BT HRS
		// ---Bluetooth Receiver ---------------
		// 1--> 5 做一遍,  8  收 Scan HRS   , 6~~ 25
	case 11: 		
		 if(bHRS_ble_StartDisconvery){
		 	bHRS_ble_StartDisconvery=0;
			gem3_bleRcv_StartDiscovery(_BT_ID_HRS,0xA6,_TOut_Srch); //HRS  : - 60db , 20Sec  改  -90      
			Gem3.bleRec_idxN=0;  
		 }
		 break;
		
	//case 6: 		gem3_bleRcvStopDiscovery(_BT_ID_HRS);       break;
	//case 7: 		gem3_bleRcvStartiBeaconDiscovery(_BT_ID_HRS);       break;
	
	case 19: 		
		//--------- Ck  HRS ------
		if(_m_gem3._bleRcv._connectDevice.status==1){
			Nop();	// 連線成功
			if(_m_gem3._bleRcv._connectDevice.errCode==20)
				Nop();	// 連線成功, 又重覆去連了
		}
		
		// 斷線 - 重連機制 : When 斷線, set [ReConn] Flag
		if(_m_gem3._bleRcv._evtDevDisConn.status==1)// 會自動重連10 Sec 才Set Disconnect
		{
			_m_gem3._bleRcv._evtDevDisConn.status=0;
			if(_m_gem3._bleRcv._evtDevDisConn.reason==1)	// 沒信號, or 不知名 斷線--> 重連
			{
				bbStr++;
				if(bbStr<4)
					bbStr=4;
				_m_gem3._bleRcv._evtDevDisConn.reason=bbStr;
				
				//Gem3.bleRec_sel=Gem3.bleRec_sel_connt;	//--> 重連 HRS, 不能加 !!
				//bHRS_ble_ReConnect=1;
			}
		}
		
		//PAge 85
		#if 0	// 若 BLE 這里一直在重連, 會造成 , USER Mode [Scan Device] 跳不出來, 所以不要手動重連
		else if(_m_gem3._bleRcv._evtDevConnFail.status==1)// 連線失敗  --> 再連
			{
			_m_gem3._bleRcv._evtDevConnFail.status=0;
			if((_m_gem3._bleRcv._evtDevConnFail.reason==1)||(_m_gem3._bleRcv._evtDevConnFail.reason==2))	// Scan timed out:, or Connection failed: 斷線--> 再連
				{
				aaStr++;
				if(aaStr<4)
					aaStr=4;
				_m_gem3._bleRcv._evtDevConnFail.reason=aaStr;
				
				Gem3.bleRec_sel=Gem3.bleRec_sel_connt;	//--> 重連 HRS
				//bHRS_ble_ReConnect=1;
				}
			}
		#endif
		
		//Page 81
		//Time Out 機制 : When TOut, setReConn 又  [ReConn] Flag=1, --> 重連
		//if(_m_gem3._bleRcv._evtTimeout.status==1)	// Adv 的 Timeout
		//	{
		//	_m_gem3._bleRcv._evtTimeout.status=0;
		//	if(bHRS_ble_ReConnect)
		//		Gem3.bleRec_sel=Gem3.bleRec_sel_connt;	//--> 重連 HRS
		//	}
		
		//---------Connect  HRS ------
		if(Gem3.bleRec_sel!=0)	// 測試先手動填入	o_bug
		{
			Gem3.bleRec_sel_connt=Gem3.bleRec_sel;
			Gem3.bleRec_sel=0;		//  Scan 後,  再 先手動填入 --> 連線  
			p1=&Gem3.bleRec_Buff[Gem3.bleRec_sel_connt][0];
			gem3_bleRcv_ConnectDevice(_BT_ID_HRS,p1,_TOut_Conct,0xff);     //180D , Mac Addr, Timeout, Flag
		}
		break;
		
	// case 9: 		gem3_bleRcvDisconnectDevice();       break;
	
		//--------------------------------------
	case 20:
		if(_m_gem3._bleRcv._evtDevDiscovered.status==1)// 有 Scan 到 HRS
		{
			_m_gem3._bleRcv._evtDevDiscovered.status=0;
			if(Gem3.bleRec_idxN==0){
				Gem3.bleRec_idxN=1;
	    		//memcpy(&Gem3.bleRec_Buff_Curr, &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
	    		//memcpy(&Gem3.bleRec_Buff[], &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
					p1=&Gem3.bleRec_Buff[0][0];
					p2=&Gem3.bleRec_Buff[1][0];
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.addr,_6byte);
	    		memcpy(p2, &_m_gem3._bleRcv._evtDevDiscovered.addr,_6byte);
				//
					p1=&Gem3.bleRec_Name[0][0];
					p2=&Gem3.bleRec_Name[1][0];
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.name,_HRSDeviceNameLen);
	    		memcpy(p2, &_m_gem3._bleRcv._evtDevDiscovered.name,_HRSDeviceNameLen);

			}
			else{
				if(Gem3.bleRec_idxN>=_HRSDeviceNum-1)	// Buff [5][6]
					break;
				p1=&Gem3.bleRec_Buff[0][0];	// new Scan MAC Addr
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.addr,_6byte);
					
				p3=&Gem3.bleRec_Name[0][0];		// Copy New Scan  Name--> Buff List
		    	memcpy(p3, &_m_gem3._bleRcv._evtDevDiscovered.name,_HRSDeviceNameLen);


				for(k=1;k<=Gem3.bleRec_idxN;k++){
					p2=&Gem3.bleRec_Buff[k][0];	// Old -Buff List MAx Addr 
					aa16=memcmp(p1,p2,_6byte);
					if(aa16==0)	//  memcmp 相同 
						break;
				}
				
				if(aa16==0)
					break;
				
				if(Gem3.bleRec_idxN<_HRSDeviceNum-1)	// Buff [5][6]
				{
					Gem3.bleRec_idxN++;
					p2=&Gem3.bleRec_Buff[Gem3.bleRec_idxN][0];	// Copy New Scan --> Buff List
   		 			memcpy(p2, p1,_6byte);	// Copy New Scan Addr --> Buff List

					p4=&Gem3.bleRec_Name[Gem3.bleRec_idxN][0];	// Copy New Scan --> Buff List
		    		memcpy(p4, &_m_gem3._bleRcv._evtDevDiscovered.name,_HRSDeviceNameLen);
				}
			}
		}
		break;
		//--------------------------------------
	#endif //o_Gem3_Test_BT_Reciver
	
	case 25:	
		Gem3.Hrs_10mSec=7;
 		break;
		
    default:    break;
}
}


