

/**************************************
延時5微秒(STC90C52RC@12M)
不同的工作環境,需要調整此函數，注意時鐘過快時需要修改
當改用1T的MCU時,請調整此延時函數
**************************************/
void Delay5us()
{
    Nop();Nop();Nop();Nop();
    Nop();Nop();Nop();Nop();
	Nop();Nop();Nop();Nop();
}

/**************************************
延時5毫秒(STC90C52RC@12M)
不同的工作環境,需要調整此函數
當改用1T的MCU時,請調整此延時函數
**************************************/

#if 0
void Delay5ms()
{
    uInt n = 20;

    while (n--);
}
#endif

void Delay100us()
{
    Nop();Nop();Nop();Nop();
    Nop();Nop();Nop();Nop();
    Nop();Nop();Nop();Nop();


//Nop();Nop();Nop();Nop();
//Nop();Nop();Nop();Nop();
//Nop();Nop();Nop();Nop();

//  Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
}

void Delay10us()
{
    Nop();Nop();Nop();Nop();

 Nop();Nop();Nop();Nop();

// Nop();Nop();Nop();Nop();
 //   Nop();Nop();Nop();Nop();
 //   Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
//    Nop();Nop();Nop();Nop();
}






void F_BeepPulse(void)
{
if(bBeepActive){
//	if(Beep_delay_cnt<1){
//		Beep_delay_cnt++;
//		return;
//	}	
	Beep_delay_cnt=0;
	
	if(bBeepPulse){
		A_BeepPin=0;
		bBeepPulse=0;	
	}	// 設定輸出 Lo
	else{	
		A_BeepPin=1;
		bBeepPulse=1;
	}	// 設定輸出 Hi
}
else if(bBeepActive2){
//	if(Beep_delay_cnt<1){
//		Beep_delay_cnt++;
//		return;
//	}
	Beep_delay_cnt=0;
	
	if(bBeepPulse){
		A_BeepPin=0;
		bBeepPulse=0;	
	}	// 設定輸出 Lo
	else{	
		A_BeepPin=1;
		bBeepPulse=1;
	}	// 設定輸出 Hi
}
else{
	A_BeepPin=0;
}
}



void F_BeepProcess(void)		//bBeep5
{
#if O_dont_beep
return;	
#endif

if(bBeep2)
{	BeepCnt2=4;		bBeep2=0;	}
else if(bBeep3)	
{	BeepCnt2=6;		bBeep3=0;	}
else if(bBeep5)	
{	BeepCnt2=10;	bBeep5=0;	}

#if 0
if(!bBeepEn)
{
	//if(!bProg_3Beep)
	//{
	//	bBeepActive=0;
	//	return;
	//}
	bBeepActive=0;
	return;
}
#endif

//bProg_3Beep=0;
if((BeepCnt2!=0) && (BeepTime==0)){
	if(BeepCnt2&BIT0)
	{	BeepTime=7;		bBeepActive=1;	}
	else
	{	BeepTime=7;		bBeepActive=0;	}
	BeepCnt2--;
}

if(bBeepShortFlag)		// 設定 聲音輸出的時間
{
	if(bHoldKey)
		return;
	
	bBeepShortFlag=0;	
	BeepTime=7;		// 10 * 10m sec
	bBeepActive=1;
}
else if(bBeepLongFlag)
{
	bBeepLongFlag=0;	
	BeepTime=255;	// 輸出時間 100 * 10m sec
	//bBeepActive=1;
	bBeepActive2=1;
	//bBeepActive=0;
}
else if(bBeepShortFlag2)
{
	bBeepShortFlag2=0;	
	BeepTime=7;		// 10 * 10m sec
	bBeepActive=1;
}

/*
if(BeepTime==8){	
	BeepTime=7;	
	A_BeepPin=1;	
}*/

if(BeepTime==0){
	bBeepActive=0;
	bBeepActive2=0;
}
}	



/**************************************
起始信號
**************************************/
void SPI_Start_write(void)
{
    A_CS = 0;                    
	Delay10us();	
    A_SCLK = 0;                   
    Delay100us();         //SCLK low 要維持90ns
    A_SDO = 0;          //write          
	Delay10us();	
    A_SCLK = 1;   		//確認write                 
    Delay100us();         //SCLK high 要維持90ns
//    A_SCLK = 0;                   
//    Delay100us();         //SCLK low 要維持90ns
//    A_SDO = 0;          //單address write          
//    A_SCLK = 1;   		//確認write                 
//    Delay100us();         //SCLK high 要維持90ns
}


/**************************************
起始信號
**************************************/
void SPI_Start_read(void)
{
    A_CS = 0;                    
	Delay10us();	
    A_SCLK = 0;                   
    Delay100us();         //SCLK low 要維持90ns
    A_SDO = 1;          //read          
	Delay10us();	
    A_SCLK = 1;   		//確認read                 
    Delay100us();         //SCLK high 要維持90ns
//    A_SCLK = 0;                   
//    Delay100us();         //SCLK low 要維持90ns
//    A_SDO = 0;          //單address read          
//    A_SCLK = 1;   		//確認read                 
//   Delay100us();         //SCLK high 要維持90ns
}


/**************************************
停止信號
**************************************/
void SPI_Stop(void)
{
    A_CS = 1;                    
    Delay100us();         //A_CS high 要維持150ns
}


/**************************************
向IIC總線發送一個字節數據
**************************************/
void SPI_SendAddr(uChar dat)
{
    uChar aa_i,aa_tmp;//,aa_tmp1;

	aa_tmp=0x40;
    for(aa_i=0; aa_i<7; aa_i++)         //8位計數器
    {
		A_SCLK = 0; 				  
		Delay100us();		  //SCLK low 要維持90ns
		//aa_tmp1=aa_tmp & dat;
		if(aa_tmp & dat)
			A_SDO = 1;			//write 		 
		else
			A_SDO = 0;			//write 		 
		A_SCLK = 1; 		//確認write 				
		Delay100us();		  //SCLK high 要維持90ns
		aa_tmp >>= 1;			  //移出數據的最高位
    }
	
	Delay10us();	
}


/**************************************
向IIC總線發送一個字節數據
**************************************/
void SPI_SendData(uChar dat)
{
    uChar aa_i,aa_tmp;

	aa_tmp=0x80;
    for(aa_i=0; aa_i<8; aa_i++)         //8位計數器
    {
		A_SCLK = 0; 				  
		Delay100us();		  //SCLK low 要維持90ns
		if(aa_tmp & dat)
			A_SDO = 1;			//write 		 
		else
			A_SDO = 0;			//write 		 
		A_SCLK = 1; 		//確認write 				
		Delay100us();		  //SCLK high 要維持90ns
		aa_tmp >>= 1;			  //移出數據的最高位
    }
	
	Delay10us();	
}


/**************************************
從IIC總線接收一個字節數據
**************************************/
uChar SPI_RecvByte()
{
    uChar aa_i;
    uChar aa_tmp = 0;

    for(aa_i=0; aa_i<8; aa_i++){         //8位計數器
		A_SCLK = 0; 				  
		Delay100us();		  //SCLK low 要維持90ns
		A_SCLK = 1; 		//確認write 	
		Delay10us();		  //SCLK low 要維持90ns
		if(A_SDI){
			aa_tmp=aa_tmp|0x01;
		}
		Delay100us();		  //SCLK high 要維持90ns
		if(aa_i<7)
	        aa_tmp <<= 1;
    }
    return aa_tmp;
}


//******單字節寫入*******************************************

void Single_Write_SPI(uChar REG_Address,uChar REG_data)
{
    SPI_Start_write();                  //起始信號
    SPI_SendAddr(REG_Address);    //內部寄存器地址，請參考中文pdf22頁 
    SPI_SendData(REG_data);       //內部寄存器數據，請參考中文pdf22頁 
    SPI_Stop();                   //發送停止信號
}



//********單字節讀取*****************************************
uChar Single_Read_SPI(uChar REG_Address)
{  uChar REG_data;
    SPI_Start_read();                          //起始信號
    SPI_SendAddr(REG_Address);            //發送存儲單元地址，從0開始	
    REG_data=SPI_RecvByte();              //讀出寄存器數據
	SPI_Stop();                           //停止信號
    return REG_data; 
}



//初始化 6 axiel，根據需要請參考pdf進行修改************************
void Init_SPI(void)
{	

	spi_tx_data_cnt_max=V_spi_init_data_cnt;
	Speed.Set8_old=0xffff;

//	SPI_SetFIFO(SPI0, 7, 7);    // tx 2bytes, rx 2bytes

//	SPI_EnableInt(SPI0, SPI_FIFO_TXTH_INT_MASK | SPI_FIFO_RXTO_INT_MASK);

	spi_tx_data_cnt=0;
	spi2_tx_data_cnt=0;
	spi2_tx_data_cnt2=0;
	spi_rx_data_cnt=0;
	spi_led_test_state=0;

	b_enable_spi_led=1;


}






void Cal_watts(void)
{
uLong cal_temp;
uLong cal_temp1;
uLong spd_temp;

if(b_ant_power_connected || b_ble_power_connected){
	watts=gem3_watt;
}
else{
	if(real_speed==0){
		watts=0;
	}
	else{
		spd_temp=real_speed*10/16;	// 英制

		cal_temp1=spd_temp*Inc.Set8;

		if(spd_temp<37){			//20170801 calories cal
			cal_temp=(45454+(3491*spd_temp)+311*cal_temp1)*154;	//weight_temp=Weight=154磅;
		}
		else{
			cal_temp=(45454+(6964*spd_temp)+(156*cal_temp1))*154;	//weight_temp=Weight=154磅;
		}

		cal_temp1=cal_temp/100000;

#if 1	// =1 for bike tune,  =0 for treadmill
		cal_temp1*=20;
		cal_temp1/=100;
#else
		cal_temp1*=1163;
		cal_temp1/=1000;
#endif
		watts=cal_temp1;
	}
}

}



void Cal_rpm(void)
{


if(b_ant_power_connected || b_ble_power_connected){
	real_rpm=gem3_rpm;
}
else{
	real_rpm=real_speed_10m*8/16;
}

}





//-----------------------------------------------------------------------------
//		Running 時間計數
//-----------------------------------------------------------------------------
void Cal_Time(void)
{
//	bTime_ChangeFlag = 1;	// 時間需更新 display ram
//	Action.TotalTime++;	// 單次總時間計數
if(bTimeDownFlag)		// 時間下數
{		
	#if 1	//版本 1
	if(Time.Minute==0){
		if(Time.Second==1){
			Time.Second--;
			bTimeDownFinalFlag=1;
		}
		else
			Time.Second--;
	}
	else{
		if(Time.Second==0){
			Time.Minute--;
			Time.Second=59;				
		}
		else
			Time.Second--;
	}			

	#else	//版本 2
	if(Time.Second==0)
	{
		if(Time.Minute>0)
		{
			Time.Minute--;
			Time.Second=59;
		}
		else
			bTimeDownFinalFlag=1;	// 時間到	
	}
	else
	{
		Time.Second--;
	}
	#endif	
}
else	//-------------  時間上數 ---------------------
{	
	Time.Second++;
	if(Time.Second>=60){
		Time.Second=0;
		Time.Minute++;
		if(Time.Minute>=100)
			Time.Minute=0;
	}	
}

ble_TTsec++;
if(ble_TTsec>59999)
	ble_TTsec=0;

}






/*========================================================================================
	依據 RPM  計算出 總距離	( 每秒計算一次)
	real_speed_temp => 單位 0.01mile/60min	;	0.01km/60min	註 0.01km / 1*10^6 = 0.00000001km = 0.00001m = 0.001cm = 0.01mm
																將除數移到等號右邊(即0.01mm) => A10m = 1000000*1(0.01mm)
	dist_temp => dist_temp = real_speed_temp*100*100*100/60/60 = real_speed_temp*278 => 單位 0.01mm /1sec  ; 0.00000001 mile/1sec
				
	Distance.Temp = dist_temp => 單位 0.01mm /1sec	; 0.00000001 mile/1sec
	Distance.Value => 單位 (0.01km ;  0.01mile) = 10m = 1000cm = 10000mm = 1000000 (0.01mm) = 1000000*Distance.Temp

	Distance.Temp += Speed.RPM * 2.54 * PI * R * 10 /60;  ==> 33 *3.1416 /6
	每秒鐘看一次SPEED，該SPEED = 每小時 X*100公尺  => 每秒鐘 X*100*100/60/60 公分   X=Speed.Value8
========================================================================================*/
void Cal_Distance(void)
{
 uLong dist_temp;

//暫寺的 Code
#if 1	// 1 = real_speed_temp = 設定的速度， 
//real_speed_temp=10;  // => speed = 1km or 1mile
real_speed_temp=Speed.Set8;  // => speed = 設定的速度
dist_temp=real_speed_temp*278;
#else	
//	dist_temp=Speed.Value8*100*100*100/60/60;  單位 0.01cm or  0.1mile/100/100=0.00001mile
//	dist_temp=Speed.Value8*278;

	dist_temp=real_speed_temp*278;
#endif	

Distance.Temp+=dist_temp;
//Distance.LevelTime+=dist_temp;
OdometerTemp+=dist_temp;
Distance.for1m+=dist_temp;

Distance.meter_temp+=dist_temp;

while(Distance.meter_temp>=10000){	// 10000 * 0.01 cm = 1m 
	Distance.meter_temp-=10000;
	Distance.meter_ftms++;
}

while(Distance.Temp>=10000)		 // 10000 * 0.01 cm = 1m	// 20240724 10m 改為 1m 
{
	if(b_dist_down)
	{	
		Distance.Temp-=10000;		// 10000 * 0.01 cm = 1m	// 20240724 10m 改為 1m 
		Distance.Value--;
		TempDist16=Distance.Value;

		
		if(TempDist16==0)
		{
			Distance.Temp=0;
			dist_spi_led_cnt=0;			// 20240830	
			b_chg_spi_led=1;
			flash_line_led();
			b_dist_down_finish=1;
			break;
		}
		else{			
			if(dist_spi_led_cnt_delay){		// 20240830
				if(dist_seg_for_led_cnt==0){
					dist_spi_led_cnt_delay=0;
					dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
				}
				else{
					dist_seg_for_led_cnt--;
					if(0==dist_seg_for_led_cnt){
						dist_spi_led_cnt_delay=0;
						dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
					}			
				}
			}
			else{
				dist_seg_for_led_cnt--;
				if(0==dist_seg_for_led_cnt){
					dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
					if(dist_spi_led_cnt){
						dist_spi_led_cnt--;
						b_chg_spi_led=1;
					}
				}			
			}
		}
	}
	else
	{
		Distance.Temp-=10000;
		Distance.Value++;

		if(Distance.Value>=10000)	// 大於 1000.00 mile or 1000.00 km，則歸零
			Distance.Value-=10000;
		TempDist16=Distance.Value;	
	}
}
}


//-----------------------------------------------------------------------------
//	Altitude in feet every 0.01 miles = (% incline X 52.8) / 100
//	Altitude in meters every 0.016 kilometers = (% incline x 16.09) / 100
//  換算成每秒跑了幾 mile
//	錯 => mile => speed.set8/10/3600/0.01(mile) = 每秒跑了幾個(0.01 mile) 
//  
//  改用 distance 去換算
//  Distance.Value 單位剛好是 (0.01mile or 0.01km)，所以 vertical = Distance.Value * (% incline X 52.8) / 100
//-----------------------------------------------------------------------------
void Cal_vertical(void)
{
uInt cal_temp;

while(Distance.for1m>=10000) // 10000 * 0.01 cm = 1m 
{
	Distance.for1m-=10000;
	if(bUNIT)
		cal_temp=(uInt)Inc.Set8*264;	//放大10000倍	
	else
		cal_temp=(uInt)Inc.Set8*503/10;	//放大10000倍	
	vertical+=cal_temp;
}

if(vertical>655000000)		// 0.0001m
	vertical=655000000;

vertical_10cm=vertical/10;

}



//-----------------------------------------------------------------------------
//		累計 總時間
//	1. 每秒計算一次
//-----------------------------------------------------------------------------
void Cal_OdoTime(void)
{
//Calories_ChangeFlag = 1;		// 內容己更新
OdoTime.Second++;
if(OdoTime.Second>=60){
	OdoTime.Second=0;
	OdoTime.Minute++;
#if O_RobertDebug
	if(OdoTime.Minute>=5)
#else
	if(OdoTime.Minute>=60)		
#endif
	{
		OdoTime.Minute=0;
		OdoTime.hour++;
		if(OdoTime.hour>=999999999){
			OdoTime.hour=999999999;
		}
	}		
}
}


//-----------------------------------------------------------------------------
//		累計 總距離
//	1. 每秒計算一次	
//		OdometerTemp bUNIT : 0.1cm *1000 = 100cm = 1m
//-----------------------------------------------------------------------------
void Cal_OdoMeter(void)
{

while(OdometerTemp>=10000)	// 1 公尺
{
	OdometerTemp-=10000;
#if O_RobertDebug
	OdoMeter.meter+=100;
#else
	OdoMeter.meter++;
#endif
	while(OdoMeter.meter>=1000) // 1公里
	{
		OdoMeter.meter-=1000;
		OdoMeter.km++;
		if(OdoMeter.km>=999999999){ // > 10000 KM / Mile --> 表示為最大值
			OdoMeter.km=999999999;
		}
	}
}
}





void F_SaveOdo(void)
{
SYS_UnlockReg();
	/* Set Flash Access Delay */
FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
FMC->ISPCTL |=	FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk;


	FMC_Erase(V_odo_time_addr);
	FMC_Write(V_odo_time_addr,OdoTime.Second);	
	FMC_Write(V_odo_time_addr+4,OdoTime.Minute);	
	FMC_Write(V_odo_time_addr+8,OdoTime.hour);	
	FMC_Write(V_odo_time_addr+12,OdoMeter.meter);	
	FMC_Write(V_odo_time_addr+16,OdoMeter.km);	

	Nop();
	Nop();
	Nop();
	
FMC->ISPCTL=0;
SYS_LockReg();

}





//*****************************************************************************
//		1.將 int 的值, 轉成 BCD code
//		2.將 char 的值, 轉成 BCD code
//*****************************************************************************
void Int_BCD(void) //傳入值 : _2BCDData
{
	uChar i=0;
	uInt	data16;
	data16=_2BCDData;

	while(data16>= 10000)
		{
		data16 -= 10000;
		i++;
		}
	_10000 = i;
	i = 0;

	while(data16 >= 1000)
		{
		data16 -= 1000;
		i++;
		}
	_1000 = i;
	i = 0;

	while(data16 >= 100)
		{
		data16 -= 100;
		i++;
		}
	_100 = i;
	i = 0;

	while(data16 >= 10)
		{
		data16 -= 10;
		i++;
		}
	_10 = i;
	_Single = data16;
}


//-----------------------------------------------------------------------------
void Char_BCD(void)//傳入值 : _1BCDData
{
	uChar i=0,data8;
	data8=_1BCDData;
	while(data8 >= 100)
		{
		data8 -= 100;
		i++;
		}
	_100 = i;
	i = 0;

	while(data8 >= 10)
		{
		data8 -= 10;
		i++;
		}
	_10 = i;
	_Single = data8;	
}


//-----------------------------------------------------------------------------
void Char_HEX(void)//傳入值 : _1BCDData
{
	uChar i=0,data8;
	data8=_1BCDData;

	while(data8 >= 16)
		{
		data8 -= 16;
		i++;
		}
	_10 = i;
	_Single = data8;	
}



//=================================================
// data8 單位為 100ms
//=================================================
void Force_Wait(uChar data8)
{
	Action.ModeTime=data8;
	while(Action.ModeTime!=0)	// 全亮 2 秒, 在等待的時間, 可以做以下的工作
	{
		//ADProcess();	// O_AD
		F_2mSecProcess();		// 時間計數(Interrupt)
		//Show_HRBar();
		F_RxProcess0_FmMCU();
	}
}


void Force_Wait_Beep(uChar data8)
{
	Action.ModeTime=data8;
	while(Action.ModeTime!=0)	// 全亮 2 秒, 在等待的時間, 可以做以下的工作
	{
		//ADProcess();	// O_AD
		F_2mSecProcess();		// 時間計數(Interrupt)
		//Show_HRBar();
		F_RxProcess0_FmMCU();
		F_BeepProcess();
	}
}



void DelayX(uInt cnt)
{
	uInt c;
	for(c=0;c<cnt;c++);				// Delay for EEPROM Write
	{
		Nop();	
	}
}
//---- 20190730 hiit bug ------





//RS485 ERR CODE


//*****************************************************************************
//			錯誤時的處置方式
//	1.EEROM Error  => 無法 儲取 --------- 代號 03
//	2.Stuck Key    => 卡鍵 -------------- 代號 05
//	3. Speed Error => 沒有 speed 訊號 --- 代號 23
//	4. Lift Error  => 揚昇錯誤 ---------- 代號 40
//	5. Calibration Error => 校正錯誤 ---- 代號 41
//	6. 所有的代號為 10 進制
//	7. Save 代號, 及相對應的總時間, 總距離 at EEROM ( 除了 EEROM Error)
//	
//*****************************************************************************



void set_inc_table(void)
{
uInt s_cal_temp,s_i;

#if 1	// =1 for cal value, =0 not cal value
Inc.ADMax-=2;
Inc.ADMin+=2;
inc_table_ad[s_i]=Inc.ADMin;
s_cal_temp=(Inc.ADMax-Inc.ADMin)/26;

for(s_i=1 ; s_i<=V_IncMax ; s_i++)		
	inc_table_ad[s_i]=Inc.ADMin+(s_cal_temp*s_i);
#endif


}



void F_ErrorProcess(void)
{
if(V_safe_key_off==Ain_SAFETY){
	if(rs485_err_37_timr<7){		// 20200220
		//b_rs485_err=0;
		//b_inc_err=0;
		return;
	}
}

//-- 20190107 -----------
if(b_err_to_stop){
	return;
}
//-- 20190107 -----------


#if O_clr_err
b_rs485_err=0;		//ev test
#endif	

#if O_clr_incline_err	//20181204 inc_err_dont_stop
b_inc_err=0;
#endif


if(MainMode==V_error_mode)
	return;

if(b_rs485_err){
	Speed.Set16=0;
	b_err_to_stop=1;
	cmd_switch=0;
	inc_stop();
	error_to_stop_inverter();	

	b_show_485_err=1;
	b_chg_spi_led=1;
	//flash_line_led();

	F_Show7Seg(Char_E,2);
	F_Show7Seg(Char_1,1);	
	F_Show7Seg(Char_SP,0);	
	_250msec2=0;

	Gem3_serial_tx_buf[0]=1;		// 20240724
	Gem3_serial_tx_buf[1]=0;
	Gem3_serial_tx_buf[2]=4;
	Gem3_serial_tx_buf[3]=0xec;
	Gem3_serial_tx_buf[4]=1;		
	Gem3_serial_tx_buf[5]=rs485_err_code;		
	Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
	gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);

	MainMode=V_error_mode;
	ClearActionMode();
}
else if(lwr_err_flag.byte&0x21){	// 0b11100000
	Speed.Set16=0;
	b_err_to_stop=1;
	b_chg_spi_led=1;
	//flash_line_led();

	cmd_switch=0;
	inc_stop();
	error_to_stop_inverter();

	if(b_rs485_time_err==1){
		F_Show7Seg(Char_E,2);
		F_Show7Seg(Char_1,1);	
		F_Show7Seg(Char_0,0);	
//		MainMode=V_error_mode;
		Gem3_serial_tx_buf[4]=0x0a;		
	}
	else if(b_inc_err==1){
		F_Show7Seg(Char_E,2);
		F_Show7Seg(Char_6,1);	
		F_Show7Seg(Char_SP,0);	
//		MainMode=V_error_mode;
		Gem3_serial_tx_buf[4]=0x06;		
	}

	Gem3_serial_tx_buf[0]=1;		// 20240724
	Gem3_serial_tx_buf[1]=0;
	Gem3_serial_tx_buf[2]=4;
	Gem3_serial_tx_buf[3]=0xec;
	Gem3_serial_tx_buf[5]=0;		
	Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
	gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);

	MainMode=V_error_mode;
	ClearActionMode();
}


}

