
void f_cal_speed(void)	// 目前用不到
{
	
if(SpeedCalFlag)		// 中斷偵測到訊號, 並送到主程式計算之
{
	SpeedCalFlag = 0;
	// 2秒內	
//	Speed.RPM=Speed.CalCounter*60060/Speed.CalTime;		// 單磁石
	Speed.RPM=Speed.CalCounter*30030/Speed.CalTime;	// 雙磁石
	if(Speed.RPM>10000)			// Max 1000
		Speed.RPM=10000;

	Speed.RPM>>=2;		// 齒輪比 1:4，故實際 RPM = RPM / 4 => RPM max = 250。
}

}






//============================================================
// 先暫停 12mile = 148Hz => Speed.Set16=14800, 0.1mile = 123
//============================================================
void SpeedProcess(void)
{
//uLong speed_add_temp;
//uLong speed_temp,speed_temp1,speed_set8_metric;

if(!bSPDSetChange)
	return;


bSPDSetChange=0;
//b_reach_speed=0;

if(Speed.Set8==0)
	speed_PG_err_timr=0;

if(Speed.Set8==0){
	Speed.Set16=0;
}
else{	
	//--- 35k ----
	if(bUNIT){
		Speed.Set16=T_spd16_km[Speed.Set8];		
	}
	else{
		Speed.Set16=T_spd16_km[Speed.Set8];	
	}
	//--- 35k ----
}
}





void inc_stop(void)
{
	if(b_ur_ITE_test_mode)
		return;
	
	b_rs485_inc_feedback=1;
	b_rs485_inc_stop=1;
}
//------ for eng_mode   ----------------





void Incline_process_enable(void)
{
if(b_inc_err)
	return;

if(!bINCSetChange)	// 有改變 INC.Set 才能進來
	return;

bINCSetChange=0;

Inc.SetAD8=inc_table_ad[Inc.Set8];
//b_rs485_inc_feedback=1;	// 先讀一次目前的 AD值，判斷要不要設定 target AD = Inc.Set8 到 invertor
b_rs485_set_inc=1;
b_chk_inc_ad_to_set=1;
b_chk_inc_ad_chg=1;

inc_state=V_inc_state_moving;
inc_ad_chg_timr=0;
Inc.Set8_old=Inc.Set8;	//20161123 inc bug

}




void inc_err_detect(void)
{
if(MainMode!=V_eng_mode){
	if(b_inc_err)
		return;
}


#if O_clr_incline_err	// 20190116
Inc.AD8_Old=Inc.AD8;
bINCSetChange=0;	
b_inc_waitZero=0;

	#if 1	// 0 => factory test for no incline,  1 for play mode when no incline test
	inc_ad_chg_timr=0;
	b_chk_inc_ad_chg=0;
	return;
	#endif
#endif


if(!b_chk_inc_ad_chg)
	return;

inc_ad_chg_timr++;
b_rs485_inc_feedback=1;		
if((Inc.AD8>=Inc.AD8_Old+V_DeltaAD_ErrInc) || (Inc.AD8_Old>=Inc.AD8+V_DeltaAD_ErrInc)){	//變動4個ad值就清除timr
	Inc.AD8_Old=Inc.AD8;
	inc_ad_chg_timr=0;
}


if(V_product_test_Mode==MainMode)
	return;

if(V_factory_mode==MainMode)		// 校正時不用在這邊處理 incline error
	return;


if(MainMode>=P_IdleMode && MainMode<=P5_Mode){
	if(inc_ad_chg_timr>11){
		inc_err_cnt++;
		if(inc_err_cnt>4){		// 20240724
			b_inc_err=1;
		}
		bINCSetChange=0;	
		b_inc_waitZero=0;
		b_chk_inc_ad_chg=0;
		inc_stop();
		inc_state=V_inc_state_stop;
	}
}
else{
	if(MainMode!=V_factory_mode){
		if(inc_ad_chg_timr>11){
			if(inc_ad_chg_timr>10)
				inc_ad_chg_timr=10;
			inc_stop();

			bINCSetChange=0;	
			b_inc_waitZero=0;
			b_chk_inc_ad_chg=0;		
			inc_state=V_inc_state_stop;
		}
	}
}
}




