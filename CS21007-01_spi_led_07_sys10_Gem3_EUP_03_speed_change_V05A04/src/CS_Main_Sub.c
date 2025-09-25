//===================================================================
//--- 目前不使用 -----------------------------------------------
//===================================================================

void F_normal_mode(void)
{




}


//===================================================================
void ClearActionMode(void) 
{
Action.Mode1=0;
Action.Mode2=0;
Action.Mode3=0;
Action.Mode4=0;
bModeFinal1Flag = 0; //有用到 " 只做一次 Flag "
bModeFinal2Flag = 0; //有用到 " 只做一次 Flag "
bPauseMode=0;

str_priority_flag.byte=0;

//Action.WaitTime1Sec=0;
//Action.WaitTime1Min=0;

}



void check_incline_zero(void)
{
	
Inc.Set8=0;
if(Inc.AD8>(inc_table_ad[Inc.Set8]+(inc_ad_diff_div2))){ //20161123
	bINCSetChange=1;	
	b_inc_waitZero=1;
	
}
if((Inc.AD8+(inc_ad_diff_div2))<inc_table_ad[Inc.Set8]){ //20161123
	bINCSetChange=1;	
	b_inc_waitZero=1;
}

}




void F_dist_down_event(void)
{
if(!b_dist_down_finish)
	return;

b_dist_down_finish=0;
b_dist_down=0;

Action.Mode1=Action_Mode1_Cool;		// 20240806

bBeep3=1;

clr_bMode_flag();

//F_SaveOdo(); // save 總距離及總時間 at eerom

}



void clear_ble_ftms_data(void)
{

Speed.AvgValue8Data=0;
Speed.AvgValue8Cnt=0;
avg_speed_1mm=0;
avg_rpm=0;
avg_rpm_sum=0;
avg_rpm_cnt=0;

avg_watt_sum=0;
avg_watt_cnt=0;	
avg_watts=0;

ble_TTsec=0;
Distance.meter_ftms=0;

real_rpm=real_speed_10m=0;	
watts=0;

}


//===============================================================================
//******evan*********************************************************************
// 回到 idle mode 或進入 idle mode 時，一些數值的初始設定
//===============================================================================	
void F_idle_mode_init(void)
{

	Speed.Set16=0;
	Speed.Set8=0;
	Inc.Set8_backup=0;

	
	bPauseMode=0;
	bWarmUp=0;
	bCoolDown=0;
	b_dist_down=0;			//20170804
	b_preCoolDown=0;
	select_flag.byte=0; 	//20161206
	b_show_back_to_speed=0;	// 20190808
	b_show_back_to_speed_from_workout=0;	// 20190808
	bTimeDownFlag=0;		// 20190808
	
	clr_bMode_flag();

//	ACCRate=ACCRate_Save;
//	DECRate=DECRate_Save;
//	b_rs485_set_acc_rate=1;
//	b_rs485_set_dec_rate=1;

	Action.Level=0;



	//--- Time 歸零 --------	
	Time.SetMinute=0;
	Time.Minute=Time.SetMinute;
	Time.Second=0;	
	Time.TotalSec=0;
	Time.TotalMin16=0;
	Action.SleepTime=0;
	bSetTime_ODD=0; 			// 20190808 time up bug ev 表示設定的倒數時間為偶數
	bSetTime_ODD_Xor=0;			// 20190808 time up bug
	//--- Time 歸零 --------	

	//---- inc ----------
	vertical_10cm=vertical=0;
	Distance.for1m=Distance.meter_temp=Distance.Temp=Distance.Value=0;
	TempDist16=0;


	//--- incline profile 難度歸零 -----
//	inc_profile_level=0;
	//--- incline profile 難度歸零 -----

//	el_bl_data_flag.byte=0;

	//--- 回到 idle mode -----
	MainMode=P_IdleMode;
	Action.Mode1=Action_Mode1_Idle;
	//--- 回到 idle mode -----
}



void chk_back_to_idle(uInt idle_timr)
{
#if 0
if(back_to_idle_timr>=idle_timr){
	bBeepShortFlag=1;
	//Speed.Set8=0;
	//bSPDSetChange=1;
	F_idle_mode_init();	
	SetAllDisplayRam(0);		
}
else{
	if(!bRun_SegString){
		if(Action_Mode1_Pause==Action.Mode1){
			if(back_to_idle_timr!=back_to_idle_timr_bkup){
				back_to_idle_timr_bkup=back_to_idle_timr;
				idle_timr=idle_timr-back_to_idle_timr;

				_1BCDData=idle_timr/60;
				Display_W8_2(V_disp_warm_up_timr);		
				_1BCDData=idle_timr%60;
				Display_W8_2_s2(V_disp_warm_up_timr+2);		
				F_ShowIcon_Col2(ON);
			}
		}
	}
	else{
		//b_pause_start_500_time=1;
		if(Action_Mode1_Pause==Action.Mode1){	// 20190808 bug
			back_to_idle_timr=0;
			back_to_idle_timr_bkup=0xff;
		}
	}
}
#endif
}




void F_show_real_spd(void)
{

	if(b_disp_real_spd){
		if(real_speed>79){
			b_disp_real_spd=0;
			real_speed=80;
		}
		
		_2BCDData=real_speed;
		Display_7Seg8p_2s();
	}
}




void F_cal_real_spd(void)
{
	uInt spd_idx_temp;


	#if O_no_inverter_test
	real_speed=Speed.Set8;	// 英制
	#else

	spd_idx_temp=inverter_H_page/60;

	if(spd_idx_temp<=10){
		real_speed=spd_idx_temp;
	}
	else{
		if(inverter_H_page>T_spd16_km[spd_idx_temp]){
			while(1){
				if(inverter_H_page>T_spd16_km[spd_idx_temp]){
					spd_idx_temp++;
					if(spd_idx_temp>349){
						real_speed=350;
						break;
					}
				}
				else{
					real_speed=spd_idx_temp;
					break;
				}
			}
		}
		else{
			while(1){
				spd_idx_temp--;
				if(inverter_H_page>T_spd16_km[spd_idx_temp]){
					real_speed=spd_idx_temp;
					break;
				}
				else{
					if(spd_idx_temp<11){
						real_speed=10;
						break;
					}
				}

			}
		}
	}
	#endif

	real_speed_10m=real_speed;
	real_speed_10m*=10;
}




void F_DataProcess(void)
{
if(b250mSec_DataProcess)
{	
	b250mSec_DataProcess=0;
	Time.Temp++;

	if(Time.Temp>=4)		// 每秒計數一次
	{
		Time.Temp=0;
		Action.SleepTime=0;

		F_cal_real_spd();
		F_show_real_spd();
		Cal_watts();
		Cal_rpm();
		Cal_Time();			//時間上數或下數，下數到時，設bTimeDownFinalFlag=1;
		Cal_Distance();
		Cal_vertical();
		Cal_OdoMeter();
		Cal_OdoTime();

		if(b_app_connected_app){
			b_app_send_wk_data=1;
		}
		
		test32_6=30;
		
		//----- 計算 AVG SPEED ----------------------
		#if 1	// =1 單位跟 speed 一樣 (0.01km)，而不是 1mm
		Speed.AvgValue8Data+=real_speed_10m;
		Speed.AvgValue8Cnt++;
		avg_speed_1mm=(Speed.AvgValue8Data*2)/Speed.AvgValue8Cnt;		// *2*5000 = *10000 for GEM3 0.000001 km/h (avg speed)
		avg_speed_1mm*=5000;
		#else
//		Speed.AvgValue8Data+=Speed.Set8;
		Speed.AvgValue8Data+=real_speed;
		Speed.AvgValue8Cnt++;
		avg_speed_1mm=Speed.AvgValue8Data/Speed.AvgValue8Cnt;
		avg_speed_1mm*=100000;
		#endif
		
		if(b_ant_power_connected || b_ble_power_connected){
			avg_rpm_sum+=gem3_rpm;
			avg_watt_sum+=gem3_watt;

		}
		else{
			if(b_app_ebr_cmd){
				avg_rpm_sum=0;
				avg_watt_sum=0;
			}
			else{
				avg_rpm_sum+=real_rpm;
				avg_watt_sum+=watts;
			}
		}
		avg_rpm_cnt++;
		avg_rpm=avg_rpm_sum/avg_rpm_cnt;		

		avg_watts=avg_watt_sum/avg_rpm_cnt;


		//------ 計算 AVG INC -----------------------
		inc_avg_timer++;
		if(inc_avg_timer>4){
			inc_avg_timer=0;
			inc_avg_data+=Inc.Set8;
			inc_avg_cnt++;
		}
		
		MeterTime++;
//		if(MeterTime>=OdoSaveTime)	//
//			F_SaveOdo();

		Time.TotalSec++;
		if(Time.TotalSec>=60)
		{
			Time.TotalSec=0;
			Time.TotalMin16++;

			if(Time.TotalMin16>99)
				Time.TotalMin16=0;
		}

		#if 0	//O_GFit
		Time.TotalSec_Single_GFit++;
		#endif
	}
}
}






void F_321go_load(void)
{
	
Speed.Set8=V_Spd_def_M;			// 不可調
bSPDSetChange=1;		

if(Inc.Set8_backup){			// 20240814
	Inc.Set8=Inc.Set8_backup;
	Inc.Set8_backup=0;
	bINCSetChange=1;		
//	inc_7Seg_timr=30;
//	Display_incline();
}
else{
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();
}

if(b_enable_spi_led){
	b_enable_spi_led=1;
	SPI_Init();
	NVIC_EnableIRQ(SPI0_IRQn);
	NVIC_EnableIRQ(SPI2_IRQn);
}

clr_bMode_flag();

#if 1	// =1 to show real spd when start,  =0 show set spd when start
b_disp_real_spd=1;
F_show_real_spd();
#else
Display_speed();		
#endif

b_chg_spi_led=1;

if(bWarmUp){
	Action.Mode1=Action_Mode1_Warm;
}
else{
	Action.Mode1=Action_Mode1_Play;
}


#if 0	// O_GFit	// added by Vic.
if(GFit_set_state!=E_GFit_state_use)
	GFit_set_state=E_GFit_state_use;
#endif

#if 0	// O_GS_mode_new
if(bGradeGSMode){
	if(!b_inc_err){ 	
		if(Inc.Set8){
			if(Inc.AD8>(inc1_table_ad[Inc.Set8]+(inc1_ad_diff_div2)) || inc1_table_ad[Inc.Set8]>(Inc.AD8+(V_inc_mov0_min_ad))){ //20161123
				bINCSetChange=1;
			}
		}
		else{
			if(Inc.AD8>(inc1_table_ad[0]+(inc1_ad_diff_div2))){ 	// || inc1_table_ad[0]>(Inc.AD8+(V_inc_mov0_min_ad))){	//20161123
				bINCSetChange=1;
				//Inc.Set8=0;
			}
		}
	}

	if(!b_inc2_err){		
		if(Inc2.Set8){
			if(Inc2.AD8>(inc2_table_ad[Inc2.Set8]+(inc2_ad_diff_div2)) || inc2_table_ad[Inc2.Set8]>(Inc2.AD8+(V_inc2_mov0_min_ad))){	
				bINC2SetChange=1;
			}
		}
		else{
			if(Inc2.AD8>(inc2_table_ad[0]+(inc2_ad_diff_div2))){	// || inc2_table_ad[0]>(Inc2.AD8+(V_inc2_mov0_min_ad))){	
				bINC2SetChange=1;
				//Inc2.Set8=0;
			}
		}
	}
}
#endif
}



//=======================================================================
// 所有 DATA 已在 key_start_to_run() 處理，這裡只處理 disp run init 顯示的部份
//=======================================================================
void display_run_init(void)
{

if(!bModeFinal1Flag){
	bModeFinal1Flag=1;
	F_Clear7Seg_all();

	
	if(b_app_connected_app==0){
		b_app_dis_adver=1;
	}

	//b_app_send_mode_state=1;
	//Gem3.gymStatus=_gymStatus_InUse;
	
}

if(Action.ModeTime==0){
	Action.ModeTime=10;
	switch(Action.Mode2){	//Show : 321 GO
		case 0: F_Show7Seg(3,1);
				Action.Mode2++;
				app_belt_state_d0=1;
				app_belt_state_d1=3;
				b_app_belt_state=1;
				bBeepShortFlag=1; 					
				break;									
				
		case 1: F_Show7Seg(2,1);
				Action.Mode2++;
				//app_belt_state_d0=1;
				app_belt_state_d1=2;
				b_app_belt_state=1;
				bBeepShortFlag=1; 	
				break;
				
		case 2: F_Show7Seg(1,1);
				Action.Mode2++;
				//app_belt_state_d0=1;
				app_belt_state_d1=1;
				b_app_belt_state=1;
				bBeepShortFlag=1;
				break;
				
		case 3: Action.Mode2=0;
				bBeepShortFlag=1;
				//app_belt_state_d0=1;
				app_belt_state_d1=4;
				b_app_belt_state=1;
				app_delay_in_use_time=45;

				if(b_dist_down){
					if(Gem3.gymStatus=_gymStatus_Pause){
						Nop();
					}
					else{
						if(Distance.elapsed_dist==0){	// 20240724
							dist_spi_led_cnt=V_spi_led_number;
						}
					}
					dist_spi_led_cnt_old=0xff;
				}
				F_321go_load(); 				
				break;

	}
}
}



//========================================================================================
// 做 data init 與設定部分 flag， display init 的部份在 Action_Mode1_run_init 處理
//=======================================================================================
void key_start_to_run(void)
{
	
if(!bHasKey)	
	return;

#if O_no_inverter_test
b_spd_waitZero=0;
//b_inc_waitZero=0;
#endif

if(b_spd_waitZero)		// 停下來後才能再按 Spdup / Spddown / REVWalk 作設定
	return;

if(!b_inc_err){		//20181204 inc_err_dont_stop
	if(b_inc_waitZero)
		return;
}

if(Key.KeyBuffer==K_START)
{
	bHasKey=0;	
	bBeepShortFlag=1;	
	start_key_cnt++;
	if(start_key_cnt<3){
		if(1==start_key_cnt){
			start_key_time=30;
		}
		return;
	}
	
	bModeFinal1Flag=0;

	if(Action.Mode1==Action_Mode1_Pause){
		if(bWarmUp){
			bTimeDownFlag=1;	//下數			
		}
	}
	else if(Action.Mode1==Action_Mode1_Workout){	//如果是workout後直接run，則不用進入 warmup


	}
	else{
		if(MainMode==P_IdleMode){
			Time.SetMinute=0;	
			MainMode=P1_Mode;
			bHoldKey=0;				// 20240516
		}	
	}
	
	Action.Mode1=Action_Mode1_run_init; 
}
}



void key_stop_direct_idle(void)
{
if(bHasKey && Key.KeyBuffer==K_START)
{		
	bHasKey=0;
	bBeepShortFlag=1;
	bHoldKey=0;				// 20240516

	F_SaveOdo();
	
	F_idle_mode_init();	
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();
//	b_app_send_wk_data=1;
	b_chg_spi_led=1;
	b_disp_real_spd=0;

	#if 1	// =1 direct set = 0
	Display_speed();	
	real_speed=0;
	#else
	F_cal_real_spd();
	F_show_real_spd();
	Cal_watts();
	Cal_rpm();
	#endif

	//if(b_app_connected_app==0){
	//	test16_20++;
	//	b_app_en_adver=1;
	//}
	b_app_send_mode_state=1;
	Gem3.gymStatus=_gymStatus_Finish;
	app_delay_in_use_time=40;	
}				
}


void app_stop_direct_idle(void)
{
	bBeepShortFlag=1;
	bHoldKey=0;				// 20240516

	b_dist_down=0;			// 20240830
	dist_spi_led_cnt=0;
	dist_line_led();		// 20240830

	F_SaveOdo();
	
	F_idle_mode_init();	
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();
//	b_app_send_wk_data=1;
	b_chg_spi_led=1;
	b_disp_real_spd=0;

	#if 1	// =1 direct set = 0
	Display_speed();	
	real_speed=0;
	#else
	F_cal_real_spd();
	F_show_real_spd();
	Cal_watts();
	Cal_rpm();
	#endif

	//if(b_app_connected_app==0){
	//	test16_20++;
	//	b_app_en_adver=1;
	//}
	b_app_send_mode_state=1;
	Gem3.gymStatus=_gymStatus_Finish;
	app_delay_in_use_time=40;	
}


void key_stop_to_pause(void)
{
if(bHasKey && Key.KeyBuffer==K_START)
{		
	bHasKey=0;
	bBeepShortFlag=1;
	bHoldKey=0;				// 20240516

	F_SaveOdo();
	
	clr_bMode_flag();
	Inc.Set8_backup=Inc.Set8;
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();

	#if 1	// =1 direct set = 0
	Speed.Set16=0;
	Speed.Set8=0;
	Display_speed();	
	real_speed=0;
	real_speed_10m=0;
	b_app_send_wk_data=1;
	b_chg_spi_led=1;
	b_disp_real_spd=0;
	#else
	F_cal_real_spd();
	F_show_real_spd();
	Cal_watts();
	Cal_rpm();
	#endif

	Action.Mode1=Action_Mode1_Pause;

	b_app_send_mode_state=1;
	Gem3.gymStatus=_gymStatus_Pause;
}				
}


//============================================================

//============================================================
void Key_UpDn_SPD(void) 		// 按 K_UP / K_DOWN
{
if(!bHasKey)		
	return;

#if O_no_inverter_test
b_spd_waitZero=0;
b_inc_waitZero=0;
#endif

if(b_disp_real_spd)
	return;

if(b_spd_waitZero)		// 停下來後才能再按 Spdup / Spddown / REVWalk 作設定
	return;

switch(MainMode)
{
	case P1_Mode:
		if(Key.KeyBuffer==K_SPDUp){
			bHasKey=0;

			//if(Speed.Set8>Speed.Max8){	
			if(Speed.Set8<V_SpdMax_M){	
				bBeepShortFlag=1;
				Speed.Set8++;	
				bSPDSetChange=1;		// 變改傳給下控或變頻器的 speed 設定值
				//b_disp_spd_chg=1;
				Display_speed();		
				b_chg_spi_led=1;
				//b_disp_real_spd=0;
				
			}
		}
		else if(Key.KeyBuffer==K_SPDDown){
			bHasKey=0;

			//if(Speed.Set8>Speed.Min8){	
			if(Speed.Set8>V_SpdMin_M){		// philips true spd min
				bBeepShortFlag=1;
				Speed.Set8--;		
				bSPDSetChange=1;
				//b_disp_spd_chg=1;
				Display_speed();	
				b_chg_spi_led=1;
				//b_disp_real_spd=0;
			}
		}		
		break;

}
}





//============================================================

//============================================================
void Key_UpDn_INC(void) 		// 按 K_UP / K_DOWN
{

if(b_inc_waitZero)		
	return;	//O_Test 暫寺拿掉 , 等真的降為 0.0階時, 需清除

//if(b_app_ctrl_grade)
//	return;

//--- 20181207
#if 0	//O_incline_2
if(b_inc_err==1){
	return;
}

#else
if(b_inc_err==1){
	if(Key.KeyBuffer==K_INCUp || Key.KeyBuffer==K_INCDown)
		bHasKey=0;
	return;
}
#endif

if(!bHasKey){
	if(inc_key_check){			// 20240521 => hold spd key 的同時，判斷要不要執行 incline key
		switch(MainMode)
		{
			case P1_Mode:	
				if(inc_key_check==1){
					inc_key_check=0;
					
					if(Inc.Set8<V_IncMax){
						bBeepShortFlag2=1;
						Inc.Set8++; 
						bINCSetChange=1;
						inc_7Seg_timr=30;
						Display_incline();
					}
				}
				else if (inc_key_check==2){
					inc_key_check=0;
		
					if(Inc.Set8>0){
						bBeepShortFlag2=1;
						Inc.Set8--; 	
						bINCSetChange=1;
						inc_7Seg_timr=30;
						Display_incline();
					}
				}		
				break;
		}
	}
}
else{
	switch(MainMode)
	{
		case P1_Mode:		// 20181207
			if(Key.KeyBuffer==K_INCUp){
				bHasKey=0;
				
				if(Inc.Set8<V_IncMax){
					bBeepShortFlag=1;
					Inc.Set8++; 
					bINCSetChange=1;
					inc_7Seg_timr=30;
					Display_incline();
				}
			}
			else if (Key.KeyBuffer==K_INCDown){
				bHasKey=0;

				if(Inc.Set8>0){
					bBeepShortFlag=1;
					Inc.Set8--; 	
					bINCSetChange=1;
					inc_7Seg_timr=30;
					Display_incline();
				}
			}		
			break;
	}
}
}




void Key_Alarm(void) 		// 按 K_UP / K_DOWN
{
if(!bHasKey)		
	return;

if(Key.KeyBuffer==K_Alarm){
	bHasKey=0;
	
	if(0==Beep_3sec_cnt){
		Beep_3sec_cnt=12;
	}
}



}



void check_cool_speed(void)
{
uInt s_i;

if(Speed.Set8>80){
	if(spd_cool_time==0){
		
		s_i=Speed.Set8%10;
		if(s_i){
			Speed.Set8-=s_i;
			if(s_i>6)
				spd_cool_time=30;
			else if(s_i<3){
				spd_cool_time=10;
			}
			else
				spd_cool_time=20;
		}
		else{
			Speed.Set8-=10;
			if(Speed.Set8==80)
				spd_cool_time=301;		// 3 sec 
			else
				spd_cool_time=30;		// 3 sec 
		}

		bSPDSetChange=1;		// 變改傳給下控或變頻器的 speed 設定值
		Display_speed();		
		b_chg_spi_led=1;

		
		F_cal_real_spd();
		Cal_rpm();
		Cal_watts();

		if(b_app_connected_app){
			b_app_send_wk_data=1;
		}
	}
}
else{
	if(spd_cool_time==1){
		Action.Mode1=Action_Mode1_Workout;					
		clr_bMode_flag();
		bBeep3=1;
	}
	else if(spd_cool_time==0){
		spd_cool_time=301;
	}
}

}



void F_manual_mode(void)
{
switch(Action.Mode1)
{
	case Action_Mode1_Idle: 	
		if(!bModeFinal1Flag)	
		{
			bModeFinal1Flag=1;	

		}		
		//key_selt_program(); 		
		key_start_to_run(); 		//time start from 20:00
		//key_to_setting_mode();		//enter(set) key in to setting mode
		//key_stop_setting_to_idle();
		chk_back_to_idle(60);
		break;	

	case Action_Mode1_Setting:
		//F_all_setting_Mode();//enter(set)、up、down、start key in
		//key_stop_setting_back();		
		chk_back_to_idle(60);
		//key_start_to_run();
		break;

	case Action_Mode1_run_init:		
		display_run_init();
		//F_DisplayData_7Seg();	//於7段顯示 time, dist, speed... 的字
		break;

	case Action_Mode1_Play:	

		if(app_delay_in_use_time==20){
			app_delay_in_use_time=0;
			b_app_send_mode_state=1;
			Gem3.gymStatus=_gymStatus_InUse;
		}
		Key_UpDn_SPD();
		Key_UpDn_INC(); 
		Key_Alarm();
		
		F_DataProcess();
		F_dist_down_event();	
		//F_TimeUpDownEvent();	

		if(bPauseEn){				//20161116
			key_stop_to_pause();
		}
		else{	
			key_stop_direct_idle();
		}
		break;


	case Action_Mode1_Workout:
		if(!bModeFinal1Flag)	
		{
			bModeFinal1Flag=1;	
			bHoldKey=0; 			// 20240516
			
			F_SaveOdo();
			
			F_idle_mode_init(); 
			Inc.Set8=0; 
			Inc.Set8_old=0;
			check_incline_zero();
//			b_app_send_wk_data=1;
			b_chg_spi_led=1;
			b_disp_real_spd=0;
			
			#if 1	// =1 direct set = 0
			Display_speed();	
			real_speed=0;
			//real_rpm=real_speed_10m=0;		// 當 Gem3.gymStatus=idle 時，才清為0
			//watts=0;
			#else
			F_cal_real_spd();
			F_show_real_spd();
			Cal_watts();
			Cal_rpm();
			#endif
			
			//if(b_app_connected_app==0){
			//	b_app_en_adver=1;
			//}
			b_app_send_mode_state=1;
			Gem3.gymStatus=_gymStatus_Finish;
			app_delay_in_use_time=40;	
		}				
		break;

	case Action_Mode1_Cool:
		if(!bModeFinal1Flag)	
		{
			bModeFinal1Flag=1;	
			spd_cool_time=0;

			b_app_belt_state=1;
			app_belt_state_d0=2;	// cool down
			app_belt_state_d1=0;

			#if 1				// 20250219 改回進cool down，揚升就歸零
			Inc.Set8=0; 
			Inc.Set8_old=0;
			check_incline_zero();
			#endif		
		}
		//Display_speed();	
		check_cool_speed();
		//F_cal_real_spd();
		//Cal_rpm();
		//Cal_watts();

		key_stop_direct_idle();

		break;
		
	case Action_Mode1_Pause:
		if(!bModeFinal1Flag)	
		{
			bModeFinal1Flag=1;	
			
		}

		if(!bPauseEn){
			key_stop_direct_idle();
		}
		else if(b_app_send_stop){
			b_app_send_stop=0;
//			b_rsp_app_stop=1;
			app_stop_direct_idle();
		}
		else{
			if(bHasKey){		
				if(Key.KeyBuffer==K_START){
					key_start_to_run();
				}
			}
		}
		break;			
}
}





void F_idle_mode(void)
{
switch(Action.Mode1)
{
	case Action_Mode1_Idle:		
//		F_check_speed_value();
//-------- 做 IdleMode 於 idle 時的畫面處理 --------------------
		if(!bModeFinal1Flag)	
		{
			bModeFinal1Flag=1;	
			Display_speed();

			Ble.IncAD16=0;
			if(b_app_connected_app==1){
				set_gym_simu_garde_data();
				b_app_send_simu_grade=1;
			}
		}

		if(app_delay_in_use_time==20){
			app_delay_in_use_time=0;
			b_app_send_mode_state=1;
			Gem3.gymStatus=_gymStatus_Idle;
			clear_ble_ftms_data();
			if(b_app_connected_app==0){
				test16_20++;
				b_app_en_adver=1;
			}
		}
		else{
			if(bHasKey){		
				if(Key.KeyBuffer==K_START){
					key_start_to_run();
				}
			}
		}

}
}


