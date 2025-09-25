//========================================================
// for test
//=======================================================
uChar Test1,Test2,Test3,Test4,Test5,Test6,Test7,Test8,Test9,Test10;
uInt test16_10,test16_11,test16_12,test16_13,test16_14,test16_15,test16_16,test16_17,test16_18,test16_19,test16_20;

uChar RS485_test1;
uLong test32_1,test32_2,test32_3,test32_4,test32_5,test32_6,test32_7,test32_8,test32_9;
uLong test32_10,test32_11test32_12,test32_13,test32_14,test32_15,test32_16,test32_17,test32_18;

uInt test16_1,test16_2,test16_3,test16_4,test16_5,test16_6,test16_7,test16_8,test16_9;
uInt test216_1,test216_2,test216_3,test216_4;

uInt test16_21,test16_22,test16_23,test16_24,test16_25,test16_26,test16_27,test16_28,test16_29;


uChar Test_buf1[10];
uInt Test_buf1_cnt;

uInt Test16_buf_1[200];
uInt Test16_buf_2[200];
uInt Test16_buf_3[200];

uInt Test16_buf_1_cnt;


#if 1 //inc_home_test
uChar inc_home_test_level;


#endif

uInt catch_bug_timr;

BIT_CHAR catch_bug_Flags;


#define	b_ite_spd_zero		catch_bug_Flags.bit.b0	//
#define	b_485_spd_zero		catch_bug_Flags.bit.b1	//
#define	b_485_spd_stop		catch_bug_Flags.bit.b2	//
#define b_start_catch_bug	catch_bug_Flags.bit.b3

//========================================================
// for test
//=======================================================



//========================================================================================================================
//	GEM3
//========================================================================================================================
uInt aa16, aa162,aa163;
uInt aaDist;		//o_jg20_2

uChar aaStr,bbStr,ccStr;	//o_Gem3_Test

uChar gem3_notify_buff[10];

uChar uart_buf[2000];
uInt uart_buf_cnt;

char nameT[];
uChar t8Data = 0;
uLong t32Data = 0;

uChar i2;

BIT_CHAR FtmsFlags1,FtmsFlags2; 	//o_Gem3_Ftms

//-->Indoor  0A54		Rob  
//#define bIndoor_Spd2				FtmsFlags1.bit.b0 
#define bIndoor_AvgSpd2 	FtmsFlags1.bit.b1			//3// 1,2,3,5 是 FTMS 的 Byte Num, GEM 3 不一樣
#define bIndoor_Rpm2 		FtmsFlags1.bit.b2
#define bIndoor_AvgRpm2 	FtmsFlags1.bit.b3 

#define bIndoor_Dist3 		FtmsFlags1.bit.b4
#define bIndoor_ResL2 		FtmsFlags1.bit.b5 
#define bIndoor_Watt2 		FtmsFlags1.bit.b6 
#define bIndoor_AvgWatt2 	FtmsFlags1.bit.b7
//
#define bIndoor_Calo5 		FtmsFlags2.bit.b0 
#define bIndoor_HR1 		FtmsFlags2.bit.b1 
#define bIndoor_Mets1 		FtmsFlags2.bit.b2 
#define bIndoor_ElapTime2 	FtmsFlags2.bit.b3 
#define bIndoor_RemainTime2 FtmsFlags2.bit.b4 
	

#define device_max 5
#define ant_device_number_byte		4
#define ble_device_mac_byte		6
#define ble_device_name_byte	20
#define ble_device_name_cut_byte	7
#define ble_device_name_cut_least	35
#define ble_device_name_cut_first	21
#define ble_device_name_cut_shfit	2

uChar Gem3_ant_powerDev_ID[device_max][ant_device_number_byte];
uChar Gem3_ant_powerDev_ID_cnt;
uChar Gem3_ant_cadenceDev_ID[device_max][ant_device_number_byte];
uChar Gem3_ant_cadenceDev_ID_cnt;
uChar Gem3_ant_heartDev_ID[device_max][ant_device_number_byte];
uChar Gem3_ant_heartDev_ID_cnt;


uChar Gem3_ble_powerDev_ID[device_max][ble_device_mac_byte];		// [0][0]=GEM2 scan到的device、[1][0]=app要求disconnect的device、[3][0]=app要求connect的device
uChar Gem3_ble_powerDev_name[device_max][ble_device_name_byte];
uChar Gem3_ble_powerDev_name_len[device_max][1];
uChar Gem3_ble_powerDev_ID_cnt;
uChar Gem3_ble_cadenceDev_ID[device_max][ble_device_mac_byte];
uChar Gem3_ble_cadenceDev_name[device_max][ble_device_name_byte];
uChar Gem3_ble_cadenceDev_ID_cnt;
uChar Gem3_ble_heartDev_ID[device_max][ble_device_mac_byte];
uChar Gem3_ble_heartDev_name[device_max][ble_device_name_byte];
uChar Gem3_ble_heartDev_name_len[device_max][1];
uChar Gem3_ble_heartDev_ID_cnt;

uChar Gem3_device_type_to_app;	// 0x0a = ant,  0x0b = ble
	
uChar Gem3_serial_tx_buf[40];
uChar Gem3_sds_rx_len;
uChar Gem3_sds_rx_len0;

uChar Gem3_serial_temp_buf[30];
uChar Gem3_serial_rx_buf[2][30];
uChar Gem3_serial_rx0_buf[60];
uChar Gem3_serial_rx1_buf[60];
uChar Gem3_serial_rx_pkg_cnt;



uChar *p1,*p2,*p3,*p4,*p5,*ptemp;

struct{	

		uChar Hrs_10mSec;
		uChar Check;	 //For Set Para
		//------Gmy ----------------------------------------
		//uInt FMF32;	// _b13 indoor Bike Simulator
		uChar gymStatus;
		uint8_t gym_simu_grade[8];
		uChar gymName[10];
		uChar WorkoutData[50];
		
		//------ANT+  Ctl-----Use  MyZone.ID-----------------------------------
		//uChar antCfg_ID[3];
		//uInt AntID;
		//----------------------------------------------
		uChar bleCfg_DeviceName[10];
		uChar bleCfg_DeviceName_Len;
		//------ HRS ------Reciver----------------
		uChar DealyScanHrs;
		uChar HRSIdxN;	//==bleRec_idxN + antRec_idxN
		uChar HRSIdx;
		uChar HRS_Name_Show[_HRSDeviceNameLen+5];
		//------ BT ------Reciver
		uChar HRS_MAC_Show[6+1];
		uChar bleRec_idxN,bleRec_idx;
		uChar bleRec_sel,bleRec_sel_connt;	// bleRec_sel_connt 指定連線 的idx
		//uChar bleRec_Buff_Curr[6];
		uChar bleRec_Buff[_HRSDeviceNum+1][6];
		uChar bleRec_Name[_HRSDeviceNum][_HRSDeviceNameLen];
		//
		uChar bleRec_Buff_connected[4][6];
		
		//----------------------------------------------
		//----- ANT+  -----Reciver
		uChar antRec_idxN,antRec_idx;		// idx2 
		uChar antRec_sel,antRec_sel_connt;	// antRec_sel_connt 指定連線 的idx
		
		//uChar antRec_Buff_Curr[6];
		uChar antRec_Buff[_HRSDeviceNum][4];
		//uChar antRec_Name[_HRSDeviceNum][_HRSDeviceNameLen];


		uChar IdxW,IdxR,IdxBuff[10];
		}Gem3;



	struct{		
		uChar Ver[3];
		}Gem3Ver;
struct{		// for Programs

		uChar status;	//[Debug 時看 ]
		//uChar ok;
		//----- o_Gem3_Ck ----- 
		uChar antID,antSerialNum;		//[Debug] antID2 
		uChar bleName;	 
		uChar	FECEn;

		//----- o_Gem3_Chg ----- 
		//uChar gymType;	 
		//uChar gymFms;	 
		//uChar gymFms_Cnt;	 // Test 寫入讀出, 有沒有問題 

		//----- o_Gem3_Chg2 ----- 
		}_ck;


struct{ 
	uInt ID;
	
	uChar antCfg_ID[3];
	uChar Cnt;	// for Display Flash
 }MyZone;




BIT_CHAR Gem3Flag0;
BIT_CHAR Gem3Flag1;
BIT_CHAR Gem3Flag2;

//---------------------- Gem3Flag0  ------------------
//USER 要求 Scan HRS DEvice or Enter WarmUp Aauto SCan HRS
#define	bHRS_ble_StartDisconvery		Gem3Flag0.bit.b0
#define	bHRS_ble_StopDisconvery			Gem3Flag0.bit.b1
#define	bHRS_ble_ReConnect				Gem3Flag0.bit.b2	//斷線自動連線


#define	bHRS_ant_StartDisconvery		Gem3Flag1.bit.b0
#define	bHRS_ant_StopDisconvery			Gem3Flag1.bit.b1
#define	bHRS_ant_ReConnect				Gem3Flag1.bit.b2	//斷線自動連線



//#define	bSetMyZoneID						Gem3Flag2.bit.b0
//#define	bSetMyZoneID_Check					Gem3Flag2.bit.b1
//#define	bHRS_AskConnect					Gem3Flag2.bit.b2	
//#define	bHRS_AskConnect_Fail				Gem3Flag2.bit.b3	
#define	bHRS_Connect					Gem3Flag2.bit.b0
#define	bHRS_DisConnect					Gem3Flag2.bit.b1
#define	bHRS_DisConnect_NoSet			Gem3Flag2.bit.b2
#define bHRS_DoNot_Connect				Gem3Flag2.bit.b3		// 選不連, 就不要一直進來了		

#define	bGem3_PingErr					Gem3Flag2.bit.b7


BIT_CHAR app_status_Flag0;
BIT_CHAR app_status_Flag1;
BIT_CHAR app_status_Flag2;

#define	b_app_ctrl_grade		app_status_Flag0.bit.b0			// app control incline (目前不論是否有設為1，app都可控制揚升)
#define	b_app_en_adver			app_status_Flag0.bit.b1			// 機台 enable advertisement
#define	b_app_dis_adver			app_status_Flag0.bit.b2			// 機台 disable advertisement (running mode要disable)
#define	b_app_connected_app		app_status_Flag0.bit.b3			// 機台已與app相連
#define	b_app_send_wk_data		app_status_Flag0.bit.b4			// 機台send to app 目前的 workourt data
#define	b_app_send_mode_state	app_status_Flag0.bit.b5			// 機台send to app 目前機台的 mode
#define	b_app_connect_HR		app_status_Flag0.bit.b6			// app要求connect 某個 HR device
#define	b_app_connect_power		app_status_Flag0.bit.b7			// app要求connect 某個 power device

#define	b_app_scan_HR			app_status_Flag1.bit.b0			// app要求scan HR device
#define	b_app_scan_power		app_status_Flag1.bit.b1			// app要求scan power device
#define	b_app_stop_scan_HR		app_status_Flag1.bit.b2			// app要求stop scan HR device
#define	b_app_stop_scan_power	app_status_Flag1.bit.b3			// app要求stop scan power device
#define	b_app_disconnect_HR		app_status_Flag1.bit.b4			// app要求disconnect 某個 HR device
#define	b_app_disconnect_power	app_status_Flag1.bit.b5			// app要求disconnect 某個 power device
#define	b_app_send_mode_data	app_status_Flag1.bit.b6			// 機台send to app 目前的 mode 
#define	b_app_dsconnect_HR		app_status_Flag1.bit.b7			// app要求disconnect 某個 HR device
	
#define	b_app_belt_state		app_status_Flag2.bit.b0
#define	b_app_ebr_cmd			app_status_Flag2.bit.b1			// 與自己的 EBR app 相連接
#define	b_app_send_simu_grade	app_status_Flag2.bit.b2			// send FTMS simu grade data  20240807
#define	b_app_send_stop			app_status_Flag2.bit.b3			// 


BIT_CHAR rsp_app_Flag0;		// 沒有辦法立即回應時，每隔10ms，執行Gem3_sds_trans()，對app回應
BIT_CHAR rsp_app_Flag1;
#define	b_rsp_app_connected_HR			rsp_app_Flag0.bit.b0	// 回應app，連接上(或連不上)的device
#define	b_rsp_app_connected_power		rsp_app_Flag0.bit.b1	// 回應app，連接上(或連不上)的device
#define	b_rsp_app_disconnected_HR		rsp_app_Flag0.bit.b2	// 回應app，已斷線的device
#define	b_rsp_app_disconnected_power	rsp_app_Flag0.bit.b3	// 回應app，已斷線的device
#define	b_rsp_app_cover_ant_HR			rsp_app_Flag0.bit.b4	// 回應app，發現的device
#define	b_rsp_app_cover_ant_power		rsp_app_Flag0.bit.b5	// 回應app，發現的device
#define	b_rsp_app_cover_ble_HR			rsp_app_Flag0.bit.b6	// 回應app，發現的device
#define	b_rsp_app_cover_ble_power		rsp_app_Flag0.bit.b7	// 回應app，發現的device

#define	b_rsp_app_stop					rsp_app_Flag1.bit.b0	// 回應app，連接上(或連不上)的device


uChar app_belt_state_d0;
uChar app_belt_state_d1;
uChar app_delay_in_use_time;


#if 0
#define	b_rsp_app_connected_HR			rsp_app_Flag0.bit.b0
#define	b_rsp_app_connected_power		rsp_app_Flag0.bit.b1
#define	b_rsp_app_disconnected_HR		rsp_app_Flag0.bit.b2
#define	b_rsp_app_disconnected_power	rsp_app_Flag0.bit.b3
#define	b_rsp_app_odo					rsp_app_Flag1.bit.b4	// 回應app，機台的odo
#define	b_rsp_app_version				rsp_app_Flag1.bit.b5	// 回應app，機台的version
#endif

BIT_CHAR ant_status_Flag0;
BIT_CHAR ant_status_Flag1;

#define	b_ant_start_cover		ant_status_Flag0.bit.b0
#define	b_ant_stop_cover		ant_status_Flag0.bit.b1
#define	b_ant_connected			ant_status_Flag0.bit.b2
#define	b_ant_dis_connect		ant_status_Flag0.bit.b3
#define	b_ant_power_data		ant_status_Flag0.bit.b4
#define	b_ant_hr_data			ant_status_Flag0.bit.b5
#define	b_ant_cadence_data		ant_status_Flag0.bit.b6
#define	b_ant_speed_data		ant_status_Flag0.bit.b7

#define	b_ant_power_connected	ant_status_Flag1.bit.b0
#define	b_ant_hr_connected		ant_status_Flag1.bit.b1
#define	b_ant_p1_connect		ant_status_Flag1.bit.b2
#define	b_ant_p2_connect		ant_status_Flag1.bit.b3


BIT_CHAR ble_status_Flag0;
BIT_CHAR ble_status_Flag1;
BIT_CHAR ble_status_Flag2;

#define	b_ble_start_cover		ble_status_Flag0.bit.b0
#define	b_ble_stop_cover		ble_status_Flag0.bit.b1
#define	b_ble_connected			ble_status_Flag0.bit.b2
#define	b_ble_dis_connect		ble_status_Flag0.bit.b3
#define	b_ble_power_data		ble_status_Flag0.bit.b4
#define	b_ble_hr_data			ble_status_Flag0.bit.b5
//#define	b_ant_cadence_data		ble_status_Flag0.bit.b6
//#define	b_ant_speed_data		ble_status_Flag0.bit.b7

#define	b_ble_power_connected	ble_status_Flag1.bit.b0
#define	b_ble_hr_connected		ble_status_Flag1.bit.b1

#define	b_ble_p1_connect		ble_status_Flag2.bit.b0
#define	b_ble_p2_connect		ble_status_Flag2.bit.b1


uChar connect_HR_ant_or_ble;
uChar connect_power_ant_or_ble;

uChar disconnect_HR_ant_or_ble;
uChar disconnect_power_ant_or_ble;

uChar scan_ant_ble_device_time;
uChar chk_ant_ble_connect_time;
uChar chk_ant_ble_disconnect_time;


uLong gem3_watt;
uLong gem3_rpm;
uLong gem3_crank_revo;			// 20240708
uLong gem3_crank_revo_old;
uLong gem3_crank_time;			// 20240708
uLong gem3_crank_time_old;
uChar gem3_21007_crank_time;	// 20240708

uLong gem3_rpm2;
uLong gem3_rpm3;

uChar gem3_cmd_err_cnt;	// 連續10次cmd error，bGem3_PingErr=1;

uChar ctrl_gem3_flow;	// =0 power on, =1 init ping,	=2 ping ok
uChar init_gem3_flow;	// >10 gem3 error
uChar ping_gem3_cnt;	// >10 gem3 error
uChar ping_gem3_ok_cnt;	// >10 gem3 error

uChar idle_gem3_flow;	// >10 gem3 error
uChar gem3_flow_err_cnt;	// >10 gem3 error

uInt gem3_flow_cmd_delay;	// =0 power on, =1 init ping,	=2 ping ok

uChar gem3_enable_adver_delay;	
uChar gem3_wait_HR_connect_delay;	
uChar gem3_wait_power_connect_delay;	

uChar gem3_disconnect_HR_device_cnt;
uChar gem3_disconnect_power_device_cnt;


struct{				// 由 有,無線心跳計算得的值
	uChar Value;		// 實際的心跳值
	uChar Old;		// 上一次心跳輸出值
	uChar WaitTime;		// 主程式多久計算一次心跳值, 單位 100m sec
	uChar Test1Old,Test2Old;
	uChar Mode;
	#if O_22_Workout_ShowData	
	uChar HRAvg;
	unsigned long AvgData;
	unsigned int AvgCnt;
	uChar HRPeak;
	#endif
	
	}Heart;

struct{
	uInt Set8;		
	uInt Set8_old;		

	uChar ChangeWaitTime_lift;

	uChar up_down;			//0:disable, 1:up, 2:down, 3:stop
	uInt IncAD16;			// for Cmd "inc"		
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Ble;

char nameT[8]={"EBR1_   "};

//========================================================================================================================
//	GEM3
//========================================================================================================================






#if O_no_PG_sensor
uChar wait_15_secs;	//20160607 逢甲
#endif

//=========================================================================================================================
// str string, LED display
//=========================================================================================================================
BIT_CHAR str_flag1;
BIT_CHAR str_flag2;
BIT_CHAR str_priority_flag;
BIT_CHAR dot_str_flag1;
BIT_CHAR DisplayChangeFlags;
BIT_CHAR DisplayChangeFlags1;
BIT_CHAR DisplayChangeFlags2;
BIT_CHAR DisplayChangeFlags3;
BIT_CHAR DisplayChangeFlags4;
BIT_CHAR DisplayChangeFlags5;

BIT_CHAR flash_flag1;
#define ClearbTwinFlag() flash_flag1.byte=0

BIT_CHAR flash_flag2;

#define	bDotStringEndFlag			str_flag1.bit.b0		// "Dot 跳動字串" 已經顯示一次完畢
#define	bSegStringEndFlag			str_flag1.bit.b1		// "Seg 跳動字串" 已經顯示一次完畢
#define	DotStringAutoLoadFlag		str_flag1.bit.b2		// "跳動字串" 顯示完畢後, 會自動載入, 再顯示一次 
#define	bSegStringAutoLoadFlag		str_flag1.bit.b3		// "跳動字串" 顯示完畢後, 會自動載入, 再顯示一次 
#define	bRun_DotString				str_flag1.bit.b4		// 1 => 設定為加速
#define	bRun_SegString				str_flag1.bit.b5		// 1 => 固定米字型的資料
#define	SegStringErrorFlag			str_flag1.bit.b6		// 1 => 馬達已經起動
#define	bDotShiftingFlag			str_flag1.bit.b7

#define	bMW_ShowPoint				str_flag2.bit.b0
#define b_re_show_string			str_flag2.bit.b1		// =1 就算前次string num 跟現在的 string num 相同，還是更新 string
#define b_disp_sprint_spd_delay		str_flag2.bit.b2		//20171116 hiit bug =1 在hiit mode時，當MW顯示目前speed時，用來延遲一秒，才跳回顯示 sprint time or rest time

#define b_seg_string_running		str_priority_flag.bit.b0		// 當 string 與 MW 會在同一個 Action.Mode1 執行時，set = 1，使 MW 不顯示。
#define b_seg_string_running1		str_priority_flag.bit.b1		// 不顯示常規的 MW，即不執行 F_DisplayData_MiChar()
//下面說明如何使用 b_seg_string_running、b_seg_string_running1
//如果原本有顯示 b_seg_string_running1，則在清除 b_seg_string_running=0 時，改清除 b_seg_string_running1=0，
//也要 b_seg_string_running=1，此為避免 MW 在中間有一小段時間可顯示。
//讓 b_seg_string_running1 重新顯示的辦法為︰判斷 str_priority_flag.byte<2 時，會重新 set str_priority_flag.byte=0x02, 
//即 b_seg_string_running1=1 ，b_seg_string_running=0，因b_seg_string_running1優先於b_seg_string_running，
//故當設定要顯示b_seg_string_running1時，會同時清除 Ab_seg_string_running=0。


#if 0	//O_DM_animate	// DM 不用做動畫顯示，故不需把下一個要顯示的圖形先存在後面的 buf[]
#define	bNextString					dot_str_flag1.bit.b0		// 1 => 將 DM 的下一個畫面存到 buff
#endif


#if 0	// 我把 Select_DotPic()，拆成 disp_PF_table_selt() 與 disp_dot_table_selt()，故不需要 bSetProfile_PIC 了。
#define	bSetProfile_PIC				dot_str_flag1.bit.b1	// 1 => 表示將 DM圖形的 table，存到 Display.Profile[]，之後在另外存到 Display.Dot[]
															// 0 => 表示將 DM圖形的 table，直接存到 Display.Dot[]，因為該圖形與 profile 無關
#endif

//-------- MW data display ---------------------------------------------------------------------
#define	bMW1_ChangeFlag				DisplayChangeFlags.bit.b0
#define	bMW2_ChangeFlag				DisplayChangeFlags.bit.b1	//bCadence_CangeFlag
#define	bMW3_ChangeFlag				DisplayChangeFlags.bit.b2
#define	bMW4_ChangeFlag				DisplayChangeFlags.bit.b3	//bSegT_ChangeFlag
#define	bMW_warm_up_timr			DisplayChangeFlags.bit.b4	//bSegT_ChangeFlag

//------- 7seg data and lap circle display -------------------------------------------------------
#define	b_disp_real_spd		 		DisplayChangeFlags1.bit.b0	//要顯示或更新 display speed



#define	bProfileChange				DisplayChangeFlags3.bit.b0	// 1 => 更新 Incline DOT 
//#define	bProfileChange				DisplayChangeFlags3.bit.b0	// 1 => 更新 Incline DOT 
#define bBarIsUp					DisplayChangeFlags3.bit.b1
//#define b_real_Speed_ChangeFlag		DisplayChangeFlags3.bit.b2
//#define	b_MW_display_real_Speed		DisplayChangeFlags3.bit.b3

#define b_show_count_down_time		DisplayChangeFlags3.bit.b3		//有 time count down時，才要更新 MW2 的 time
#define	b_disp_keypad_top_spd		DisplayChangeFlags3.bit.b4		//=1 => 顯示完 keypad spd後，還要接著顯示 top spd


#define	b_real_rpm_ChangeFlag		DisplayChangeFlags4.bit.b0
#define	b_track_ChangeFlag			DisplayChangeFlags4.bit.b1
#define	bHRIcon						DisplayChangeFlags4.bit.b2
//#define	bRPM_ChangeFlag				DisplayChangeFlags4.bit.b2	
//#define	b_PG_Hz_ChangeFlag			DisplayChangeFlags4.bit.b3
	
#define	b_warm_scan_key				DisplayChangeFlags4.bit.b3	//20160715 warm scan key	
#define b_show_back_to_speed		DisplayChangeFlags4.bit.b5	// 20190808 進入 pause時 set=1，從workout 按start時，也 set=1，因為進入 workout沒有 set=1
#define b_show_back_to_speed_from_workout		DisplayChangeFlags4.bit.b6	// 20190808 從workout 按start，要多設此flag = 1


#define bTwinFlag					flash_flag1.bit.b0		// 每1 秒 閃爍一次
#define bTwinFlag2					flash_flag1.bit.b1		// 每1 秒 閃爍一次
#define bTwinFlag3					flash_flag1.bit.b2		// 每1 秒 閃爍一次
#define bTwinFlag4					flash_flag1.bit.b3		// 每1 秒 閃爍一次


#define	TimeDotFlag1				flash_flag2.bit.b0		// 1 => Time Segmnet's Dot 亮
#define bSkipFlash					flash_flag2.bit.b1
#define	bFlashFlags					flash_flag2.bit.b2
#define b_disp_hiit_sprint_rest_no	flash_flag2.bit.b3


uChar TwinTime;	

uChar seg_string_buf[10];	// 0xff=repeat from buf[0], 0xfe=stop, 
uChar seg_string_timr_buf[10];	// 0xff=repeat from buf[0], 0xfe=stop, 
uChar seg_string_buf_idx; 
uChar seg_string_buf_flash_idx; 
uChar seg_string_chg_timr; 
uChar seg_string_timr; 
uChar seg_string_num;
uChar seg_string_priority;	// =0, 可以顯示常規的MW, 使用方式︰故定顯示1小段時間的 =1 , 要顯示時間可長可短 =3
							// 當顯示1小段時間的時間到後，set seg_string_priority&=0xfe，之後
							// 若原本有顯示可長可短，即原本是3，但後來有顯示1小段時間，且顯示完後，seg_string_priority 會變成 =2，
							// 此時原本顯示可長可短會發現，Aseg_string_priority=2，而不是 =3, 
							// 則自動會在重新設定要顯示的可長可短的string, 並重新 set =3
			


uChar TestIndex;
uChar SegAddr;
uChar SegData[2];

uChar one_string_Num;

uChar hiit_dot_start_line;
uChar hiit_dot_flash_line;
uChar hiit_flash_sprint_no;
uChar hiit_flash_sprint_time;




const uChar* Taddr;
const uChar* Saddr;

struct{
	uChar Counter;		// 共有 21 組
	uInt SegStartAddr;
	uInt SegEndAddr;		// 終點位置
	uInt DotStartAddr;
	uInt DotEndAddr;		// 終點位置
	uChar DotStringWaitTime;		// Dot 跳動的時間
	uChar SegStringWaitTime;	// Seg 跳動的時間
//	uChar Seg1[V_SegLine];	//ev 120先不要改，不然要調整 LEW_new1.c 裡面的F_LCDScan() 
//	uChar Seg2[V_SegLine];	//ev 120先不要改，不然要調整 LEW_new1.c 裡面的F_LCDScan() 
	uChar _7Seg[6];		//spd=1,3,5;	inc=0,2,4;
	uChar _7Seg2[6];

	uInt _7Seg16[3];		// 3位數，每1位數的data為16bit
	
	uChar Lap[4];
	uChar HR[3];
	uChar Lap_HR[8];
//	uChar Dot[V_DMRam];
//	uChar Profile[V_DMRam];		// Speed Profile 暫存
//	uChar Profile2[V_DMRam];		// Incline Profile 暫存
	uChar BLE;
	uChar select_LED;	//20160617 select_LED
	//uChar LED[8];
	uChar PicIndex;
	uChar LCDAddress;
}Display;


uChar SegAddr;

uChar summary_auto_scan_timr;
//=========================================================================================================================
// str string, LED display
//=========================================================================================================================




//========================================================================================================================
//	factory, engineer
//========================================================================================================================
BIT_CHAR factory_flag;
BIT_CHAR engineer_flag;

#define	bUNIT_BK					engineer_flag.bit.b0	//只用在 engineer，在 factory mode，一定要重新存 spd 到 EEPROM

uChar Range,Range2;
uChar acc_temp,dec_temp;
uChar spd_M_max;
uChar spd_E_max;
uChar spd_M_min;
uChar spd_E_min;
uChar eeprom_err_cnt;

uChar spd_DM_dot_level[9];	//20181204

uChar err_string_Num;
uChar eng_mode_250ms;		//for delta inc move in eng mode
//========================================================================================================================
//	factory, engineer
//========================================================================================================================


//========================================================================================================================
//	system, 
//========================================================================================================================
BIT_CHAR StatusFlags;

BIT_CHAR system_flag1;
BIT_CHAR system_flag2;
BIT_CHAR system_flag3;

BIT_CHAR lwr_err_flag;
BIT_CHAR err_flag;



//---------------------- StatusFlags ----------------------
#define	bUNIT						StatusFlags.bit.b0	// 1 => 英制
#define	bSleepEn					StatusFlags.bit.b1	// 1 => Sleep
#define	bPauseEn					StatusFlags.bit.b2	// 1 => Pause
#define	bResetODO					StatusFlags.bit.b3	// 1 => ODO Reset
#define	bChildLock					StatusFlags.bit.b4	// 1 => Lock KeyBoard
#define	bBeepEn						StatusFlags.bit.b5	// 1 => Beep Enable
#define	bGradeGSMode				StatusFlags.bit.b6	// 1 => Pause 時, 揚升不歸零 (bGradeGSMode=1 => incline_return_off)
#define	bACCRate_Lock				StatusFlags.bit.b7	


#define	b250mSec_RTC				system_flag1.bit.b0		// 1 => 250m sec 
#define	b250mSec_DataProcess		system_flag1.bit.b1		// 1 => 250m sec 
#define	bXor						system_flag1.bit.b2		// 1 => 已到達指定的位置
#define	bxor0						system_flag1.bit.b3
#define	bxor1						system_flag1.bit.b4
#define bDiv2Flag					system_flag1.bit.b5		// 除 2 
#define	b1SecFlag					system_flag1.bit.b6
#define	b10mSec_KeyScan				system_flag1.bit.b7

#define	b10mSec_0					system_flag2.bit.b0 
#define	b10mSec						system_flag2.bit.b1
#define	b10mSec_eng_mode			system_flag2.bit.b2		// 1 => 100m sec (running 計算data用)
//#define	b100mSec_ErrINC				system_flag2.bit.b3	
#define	b_proc_cal_inc				system_flag2.bit.b3
#define b_show_lwr_err				system_flag2.bit.b4		

#define b_get_app_start				system_flag2.bit.b5		

#define	bPowerON					system_flag2.bit.b6		// =0 for PowerOn all led light
//#define	b_dis_ite_ctrl			system_flag2.bit.b7		// 從 safe key 或 error 態狀回復時，先disable ite ctrl spd, incline
#define	b_proc_cal_inc2				system_flag2.bit.b7		// 校正後揚升

#define	b_proc_cal_inverter			system_flag3.bit.b0



#define	bAckErr_24C02				err_flag.bit.b0		// 1 => 
#define bEEPROMErrorFlag			err_flag.bit.b1
#define b_err_to_maintenance		err_flag.bit.b2		// 
#define b_err_to_stop				err_flag.bit.b3		// 
#define b_clr_err					err_flag.bit.b4		// 
#define b_temperature_hi			err_flag.bit.b5		// 
#define b_show_485_err				err_flag.bit.b6		// 


#define	b_inc_err					lwr_err_flag.bit.b0
#define	b_inc2_err					lwr_err_flag.bit.b1		// 1 => 
#define b_uart_err					lwr_err_flag.bit.b2
#define b_rpm_err					lwr_err_flag.bit.b3
#define b_sensor_err				lwr_err_flag.bit.b4
#define b_rs485_time_err			lwr_err_flag.bit.b5		// ite 從rs485_err_code 已經可以判斷，不需放在 lwr_err_code.byte
#define b_safty_off					lwr_err_flag.bit.b6
#define b_mcu_err					lwr_err_flag.bit.b7		// 


uChar flash_unit_data;

uInt safty_timer;
uChar system_err_code;

uChar _100us;
uChar _100us2;

uChar _2msec;
uChar _2msec2;
uChar _6msec;

uChar _10msec;
uChar _250msec;
uChar _250msec2;


uInt temperature_cnt;
//------------------ incline cal state --------------------------------
uChar cal_inc_state;		//cal_state	for incline caliration  or  LS1K inverter calibration
							// = 0 => 未開始校正或停止校正
							// = 1 => 開始校正前揚升max
							// = 2 => 開始校正前揚升min
							// = 3 => 開始校正後揚升max
							// = 4 => 開始校正後揚升max
							// = 0x20 => 校正結束
							// = 0x21 => 校正結束，前校正異常
							// = 0x22 => 校正結束，後校正異常
							// = 0x23 => 校正結束，前後校正異常
							// = 0x31 => 開始校正 inverter
							// = 0x40 => inverter 校正成功
							// = 0x41 => inverter 校正失敗
//------------------ incline cal state --------------------------------


//------------ usb update firmware 20160723
unsigned long update_result;
unsigned long update_ver;
//------------ usb update firmware 20160723


//========================================================================================================================
//	system
//========================================================================================================================



//========================================================================================================================
//	EEPROM , FLASH DATA
//========================================================================================================================

uInt spd_max_Hz;
uInt spd_acc_rate,spd_dec_rate;
uInt unit;
uInt inc_max_AD,inc_min_AD;		// 預設值用樣品機的AD值
uInt dec_max_AD,dec_min_AD;		// 預設值用樣品機的AD值


//------------ usb update firmware 
//unsigned long update_result;
//unsigned long update_ver;
//------------ usb update firmware 


//========================================================================================================================
//	EEPROM , FLASH DATA
//========================================================================================================================



//========================================================================================================================
//	key
//========================================================================================================================
struct{				// Key相關RAM
	uChar ScanLine;										
	uInt KeyBuffer;										
	uInt PORTDBuffer[V_ScanLineMax];
	uInt TempPortD;
	uInt TempPortD0,TempPortD1,TempPortD2,TempPortD3,TempPortD4,TempPortD5;
	uInt XorPortD;										
	uChar MultiKeyCode;								
	uChar MultiKeyTime;								
	uInt BackUpPortD;
	//uChar NCount;							
	uChar NBuf[5];
	uChar NValByte1,NValByte2;
	uInt NValWord;
	uInt BufData;

}Key;

uChar start_key_cnt;
uChar start_key_time;
uChar spd_inc_key_delay;
uChar inc_key_check;		// for hold spd key, then push inc key, action inc key once, =0 no push, =1 push inc up, =2 push inc down



#if O_key_stop_bug		//20161123
uChar	key_delay;
#endif
//========================================================================================================================
//	key
//========================================================================================================================




//===================================================================================================================
// beep
//====================================================================================================================
BIT_CHAR beep_flag1;
BIT_CHAR beep_flag2;

#define	bBeepShortFlag				beep_flag1.bit.b0		// 1 => 短聲 輸出	 60m sec
#define	bBeepLongFlag				beep_flag1.bit.b1		// 1 => 長音輸出   1 sec  
#define	bBeep2						beep_flag1.bit.b2		
#define	bBeep3						beep_flag1.bit.b3		
#define	bBeep5						beep_flag1.bit.b4	
#define	bBeepActive					beep_flag1.bit.b5	// 1: Play Beep / 0: Normal
#define	bBeepPulse					beep_flag1.bit.b6	// 1: Beep Pulse Hi  / 0:Beep Pulse l
#define	bBeepActive2				beep_flag1.bit.b7	// 1: Play Beep / 0: Normal

#define	bBeepShortFlag2				beep_flag2.bit.b0		

uChar BeepTime,BeepCnt2;
uChar Beep_delay_cnt;

uChar Beep_3sec_cnt;

//===================================================================================================================
// beep
//====================================================================================================================



//===========================================================================================================
// user data and FTest score
//===========================================================================================================
BIT_CHAR select_flag;
BIT_CHAR ftest_flag;

#define b_female			select_flag.bit.b0
#define b_CTT_predic		select_flag.bit.b1
#define b_show_total_time	select_flag.bit.b2


#define b_ctt_test_early_end	ftest_flag.bit.b0
#define b_show_ctt_level		ftest_flag.bit.b1
#define b_ftest_1sec			ftest_flag.bit.b2	// 每秒執行一次 LevelChange_for_ftest(),原本是放在F_DataProcess()內，我把它放到
												// action.mode1 下面，用來判斷換行，跟是否完成 Ftest 測試。
#define b_ftest_success			ftest_flag.bit.b3	//=1 表示Ftest有測試完成。 =0 表示沒有測試完成，例如按了 stop key
#define b_ctt_err				ftest_flag.bit.b4


uInt set_data_temp16;
uChar set_data_temp8;

uChar show_set_data_selt;

uInt max_data_temp,min_data_temp,default_data_temp;


uInt MeterTime;	



//---- avg data ---------------------------------

uChar inc_avg;
uChar inc_avg_timer;
uLong inc_avg_cnt;
uLong inc_avg_data;


//===========================================================================================================
// user data and FTest score
//===========================================================================================================


//=================================================================================================================
// other function
//=================================================================================================================



//=================================================================================================================
// other function
//=================================================================================================================


//=================================================================================================================
// main register
//=================================================================================================================
BIT_CHAR mode_flag;
BIT_CHAR main_flag1;
BIT_CHAR main_flag2;


#define	bModeFinal1Flag			mode_flag.bit.b0		// 1 => 已執行
#define	bModeFinal2Flag			mode_flag.bit.b1		// 同上


#define	bSleepMode				main_flag1.bit.b0	
#define	bPauseMode				main_flag1.bit.b1
#define	bWarmUp					main_flag1.bit.b2			// =1時，要做 warm up
#define	bCoolDown				main_flag1.bit.b3		// =1時，要做 cool down
#define b_dist_down				main_flag1.bit.b4
#define b_dist_down_finish		main_flag1.bit.b5
#define bTimeDownFlag			main_flag1.bit.b6	//=1, time count down
#define	bTimeDownFinalFlag		main_flag1.bit.b7	//=1, 表示 time 倒數結束

#define bLevelChange_ForTime	main_flag2.bit.b0	//=1 表示要換行
#define	bLevelChange_ForTrack	main_flag2.bit.b1	//=1 表示要換操場的跑點
#define	b_preCoolDown			main_flag2.bit.b2		// =1時，當 program end時，要做 cool down
#define	b_program_stop			main_flag2.bit.b3		
#define b_key_stop_to_workout	main_flag2.bit.b4	//=1，表示program 結束，就按stop，用來處理顯示不同字串

uChar set_table_select;
uChar set_table_select_idx;
uChar set_table_select_idx_old;
uChar set_select;

uChar FTest_cnt;
uChar THR_cnt;
//uChar CTT_cnt;
uChar action_setting1;
uChar MainMode;	
uChar SaveFlag;	

uChar warm_play_cool_timr;	//20160719 用來告知，workout時，剩餘的時間要不要加上 play、cool 未執行的時間。warm play cool remain time
							//warm_play_cool_timr=1 表示還要加上cool time 3分鐘。 warm_play_cool_timr=2，表示還要加上play time、cool time。

struct{		// for Programs
	uChar Speed[V_DM_max_Line];
	uChar Incline[V_DM_max_Line];
	//=========================================================
	uChar Incline_WC[4];	// Warm Up Cool Down 行程紀綠	
							//ev err原本只需[3] 因為有可能不小心會寫過頭，會影響到下個變數 Mode1，
							//故多加1個距陣，變成Incline_WC[4];
							//ev cool err
	//=========================================================
										
	uChar Mode1;
	uChar Mode2;
	uChar Mode3;
	uChar Mode4;
	uChar Mode5;
	uChar ModeTime;		//bUNIT -- , 時間計數, 單位 100m sec
	uChar _10mSec;			// 時間計數, 單位 10m sec
	uInt ChangeTime,ChangeTime2;		// 換階的時間, 單位 sec, 跟 time.second 一起處理
	uInt ChangeTimeCounter;	// 用於下數, 每秒減一, 減至0, 再代入上值
	uChar SpeedOld;			// 校正時, 用來比對速度是否有變化
//	uChar WaitTime1Sec;		
//	uChar WaitTime1Min;		
	uChar Level;			// 目前在哪一個階段 0 ~ 19
	uChar Track_Level;			// 目前在哪一個階段 0 ~ 35 - P1_Mode
	//uChar Counter;			// 一般計數用
	uInt SleepTime;		
	uInt TrackNum;	
	uChar hiit_line_cnt;
}Action;


struct{				// Select 相關RAM
	uChar Profile;		 			//Dot_SPD, Dot_INC, Dot_Track,
	uChar Profile_backup_symm;		 			//Dot_SPD, Dot_INC, Dot_Track,

	uChar Profile_BackUp;
	uChar Profile_ScanIndex;
	uChar SegData; 
	uChar SegData_BackUp; 

	uChar Seg_ScanIndex; 
	
	uChar Dot_Sec;
	uChar Seg_Sec;

	uChar Dot_ScanFlashTime; 
}Select;

//=================================================================================================================
// main register
//=================================================================================================================



//====================================================================================================================
// incline
//================================================================================================================
BIT_CHAR incline_flag;
BIT_CHAR incline_flag1;
BIT_CHAR incline_flag2;

//#define	b_inc_waitZero		incline_flag.bit.b0
//#define bINCSetChange		incline_flag.bit.b1		//要有變化才偵測
//#define	b_ask_inc_stop		incline_flag.bit.b2
//#define	b_inc_power_on_init	incline_flag.bit.b3
//#define	b_inc_err			incline_flag.bit.b4
//#define	b_inc_stop			incline_flag.bit.b5
//#define b_inc_home_ad		incline_flag.bit.b6		//inc home ad
//#define b_inc_level1_err_chk	incline_flag.bit.b7		//inc home ad

#define b_inc_time_minus		incline_flag1.bit.b0		//inc home ad
#define b_get_inc_ad			incline_flag1.bit.b1		//inc home ad

#define b_reset_inc_table		incline_flag1.bit.b2		//inc home ad

#define b_chk_inc_ad_to_set 	incline_flag1.bit.b3	// 看 invertor incline ad 是否有到定位
#define b_chk_inc_ad_chg 		incline_flag1.bit.b4	// =1 要確認揚升AD是否有持續動變  b_chk_inc_ad_chg=1 => INC_state=0x05   b_chk_inc_ad_chg=0 => 0x01
#define b_set_rs485_inc_flag 	incline_flag1.bit.b5

#define	b_inc_stop_en		incline_flag1.bit.b6	// 0x10 V_u3_ITE_set_spd_inc


#define b_inc_stop 				incline_flag2.bit.b2
#define	b_inc_waitZero			incline_flag2.bit.b3
#define bINCSetChange			incline_flag2.bit.b4		//要有變化才偵測
#define	b_chg_inc_mode			incline_flag2.bit.b5
#define	b_inc_power_on_init		incline_flag2.bit.b6
#define b_inc2_stop				incline_flag2.bit.b7


uInt inc_ad_reg_1[9];
uInt inc_ad_sum1;
uChar inc_ad_reg_cnt;


uInt inc_timr;
uInt inc_timr_up_temp;
uInt inc_timr_down_temp;

uInt inc_timr_old;
uInt inc_timr_target;
uChar inc_max;

uInt inc_chg_UpDown_timr;

uChar inc_7Seg_timr;

uChar inc_state;
uInt inc_highest_ad;
uInt inc_lowest_ad;
uInt inc_ad_stop_diff;		// PS. inc1_ad_diff_div2 > = inc1_ad_stop_diff
uInt inc_ad_diff_div2;		// PS. inc1_ad_diff_div2 > = inc1_ad_stop_diff
uInt inc_ad_chg_timr;
uInt inc_err_cnt;		//
uInt inc_table_ad[V_IncMax+1];


#if 1	// corestar incline 1
uInt inc1_ad_reg_1[V_inc_AD_avg_amount+1];
uLong inc1_ad_sum1;
//uChar inc1_ad_reg_cnt;


#endif



//uChar inc_dot_line[10];		//因 incline max 改成可調，故顯示到那個 dot 需跟著 incline max 做變動。
uInt IadBuf[16];		// O_AD

struct{
	uInt Set8;		
	uInt Set8_backup;		// 20240814
	uInt Set8_old;		

	uChar ChangeWaitTime_lift;

	uChar up_down;			//0:disable, 1:up, 2:down, 3:stop
	uInt SetAD8;			// for Cmd "inc"		
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Inc;




#if O_incline_2		// 20181207
BIT_CHAR incline2_flag;
BIT_CHAR incline2_flag2;

#define b_chk_inc2_ad_to_set 	incline2_flag.bit.b0	// =1 set incline ad to RS485，等incline到定位後，才 set = 0
#define b_chk_inc2_ad_chg 		incline2_flag.bit.b1	// =1 incline is moving，此時會持續check incline是否有在變化，等incline到定位後，才 set = 0
#define	b_inc2_waitZero			incline2_flag.bit.b3
#define bINC2SetChange			incline2_flag.bit.b4		//要有變化才偵測
#define	b_chg_inc2_mode			incline2_flag.bit.b5
#define	b_inc2_power_on_init	incline2_flag.bit.b6
#define bDecline				incline2_flag.bit.b7

//#define b_chk_inc2_ad_chg 		incline2_flag2.bit.b0	// =1 incline is moving，此時會持續check incline是否有在變化，等incline到定位後，才 set = 0


uChar inc2_ad_delay;


uInt inc2_chg_UpDown_timr;

uInt inc2_highest_ad;
uInt inc2_lowest_ad;
uInt inc2_ad_stop_diff;
uInt inc2_ad_diff_div2;
uInt inc2_ad_chg_timr;
//uInt inc2_table_ad[V_Inc2Max+1];
uInt inc2_err_cnt;	// 20190707
uChar inc2_state;




struct{

	//--------- UpDn Pin ---------------------
	uChar Set8;		
	uChar Set8_old;		
	//uChar ErrorTime;
	//uChar ChangeWaitTime;
	//uChar ChangeWaitTime_lift;
	//uChar Level8;				//目前揚升所到的 段數 

	//--------- En Pin---------------------
	uChar ChangeWaitTime_lift;

	uChar up_down;			//0:disable, 1:up, 2:down, 3:stop
	uInt SetAD8;			// for Cmd "inc"		
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Inc2;


#endif

//====================================================================================================================
// incline
//================================================================================================================


//=========================================================================================================================
// rpm
//=========================================================================================================================
uChar chg_spd_run_way;

uChar chg_spd_run_way;

//uChar rpm;
uInt real_speed;			// = 0.1km 	
uInt real_speed_10m;			// = 0.01km 
uLong avg_speed_1mm;			// = 0.000001km 

uLong real_dist_mm;			// = 1mm 

uInt avg_watts;		// unit 0.1
uInt watts;			
uLong avg_watt_sum;		// unit 1
uLong avg_watt_cnt;		// unit 1

uInt real_rpm;		// unit 0.1
uInt avg_rpm;		// unit 0.1
uLong avg_rpm_sum;		// unit 0.1
uLong avg_rpm_cnt;		// unit 0.1

	
uInt t_reed_switch_rpm[5];
uChar t_reed_switch_rpm_cnt;
uInt reed_switch_rpm_total;
uInt reed_switch_rpm;
uInt reed_switch_rpm_display;

uChar reed_switch_rpm_i;
uInt reed_switch_1ms_cnt;
uChar reed_switch_hi_low_cnt_for_cal;
uChar reed_switch_hi_low_cnt_for_cal_old;
uChar reed_switch_hi_low_cnt;
uInt reed_switch_cnt_for_cal;
uInt reed_switch_cnt_for_cal_old;
uInt tatal_angle_gap;
uInt reed_switch_true_speed16;
uChar reed_switch_distance_cnt;

uInt reed_switch_cnt_for_spd_delay;
//uInt W_reed_switch_cnt_for_spd_delay[100];
//uInt W_reed_switch_cnt_for_spd_delay_cnt;
uChar reed_switch_hi_low_for_spd_delay;

BIT_CHAR reed_switch_capture_flags;
BIT_CHAR spd_flag;

#define b_reed_switch_low	reed_switch_capture_flags.bit.b0
#define b_reed_switch_rise	reed_switch_capture_flags.bit.b1
#define b_reed_switch_start_debounce reed_switch_capture_flags.bit.b2
#define b_reed_switch_rpm_ok	reed_switch_capture_flags.bit.b3
#define b_reed_switch_rpm_10s_err	reed_switch_capture_flags.bit.b4
#define b_reed_switch_first_signal	reed_switch_capture_flags.bit.b7


#define	SpeedCalFlag		spd_flag.bit.b0		// 1 => 要求主程式計算 speed
#define	SpeedFirstFlag		spd_flag.bit.b1		// 1 => 已經完成第一個訊號
#define	SpeedStatusFlag		spd_flag.bit.b2		// 偵測訊號用
#if 1	//O_Watt_6
#define	bSpeedCalFlag_R		spd_flag.bit.b3		// 1 => RealTime 計算 rpm
#endif
#define	b_sleep_io_high		spd_flag.bit.b4		// 1 => RealTime 計算 rpm

#if 0	// O_WattControl
#define	bSpeedCalFlag_1			spd_flag.bit.b4		// 1 => 要求主程式計算 speed
#endif	
//=========================================================================================================================
// rpm
//=========================================================================================================================


//=================================================================================================================
// speed,  
//==================================================================================================================

BIT_CHAR speed_flag;
BIT_CHAR speed_flag2;

#define b_rs485_stop		speed_flag.bit.b0	// =1 表示invertor已收到 stop command，變頻器 Hz 停止輸出。
#define b_brake_on 			speed_flag.bit.b1	// =1 表示有煞車、或 invertor已收到煞車cmd
#define	b_spd_waitZero		speed_flag.bit.b2	// =1 speed 反轉前，若此時速度不為 0, 則等待速度為 0
#define	b_show_set_point	speed_flag.bit.b3	//
#define	bSPDSetChange		speed_flag.bit.b4	// for SpeedProcess() 變改傳給下控或變頻器的 speed 設定值
#define	bREVWalk			speed_flag.bit.b5	
#define	b_rs485_rpm_minus	speed_flag.bit.b6	
#define	b_set_motor_0Hz		speed_flag.bit.b7	// for SpeedProcess() 變改傳給下控或變頻器的 speed 設定值

#define	b_set_spd_old_zero		speed_flag2.bit.b0	// send rs485 spd=0, and Speed.Set16_old =0,  but not set Speed.Set16=0
#define	b_reverse_dont_stop		speed_flag2.bit.b1	// 20230815

//uChar ACCRate,DECRate;
//uChar ACCRate_temp,DECRate_temp;
//uChar ACCRate_Save,DECRate_Save;

uChar SpeedOrderOut;		// 2 秒內, 要輸出幾個 counter
uInt SpeedOrderCounter;	// 計算總共輸出多少個 counter
uChar SpeedMinOrder;		// 最小速度的 counter, 除工程式, 其餘不得少於這個值
uChar TestSpeedCounter;
uChar TopSpd8;
uChar top_spd_min;		// for P2~P5 top spd 的最小值，若 = 30，則 top spd 最小值不可低於 30,即 3.0 mile(km)
uChar top_spd_max;
uInt top_spd16_tmp;		// for P2~P5 keypad set spd

uInt real_rpm_raw;					// 變頻器讀到的RPM
uLong real_rpm_raw_to_console;		// 變頻器讀到的RPM 轉成實際的rpm 傳給 console
uLong real_rpm_raw_to_console_sum;	//real_speed_temp => 單位 0.01mile/60min	;	0.01km/60min	註 0.01km / 1*10^6 = 0.00000001km = 0.00001m = 0.001cm = 0.01mm
uInt real_rpm_raw_to_console_buf[17];		// 變頻器讀到的RPM 轉成實際的rpm 傳給 console
uChar real_rpm_raw_to_console_buf_cnt;		// 變頻器讀到的RPM 轉成實際的rpm 傳給 console
uLong real_speed_temp;	//real_speed_temp => 單位 0.01mile/60min	;	0.01km/60min	註 0.01km / 1*10^6 = 0.00000001km = 0.00001m = 0.001cm = 0.01mm
						//	將除數移到等號右邊(即0.01mm) => 10m = 1000000*1(0.01mm)
uInt spd_cool_time;	// speed 每 6sec 降 5%

struct{
	uInt  Set16;	
	uInt  Set16_old;	
	uInt  Max16;	
	uInt  Max8,Min8;		//正轉	
	uInt Top8;
	uInt Top8_for_warm;
	uInt Set8;			// 設定正向速度
	uInt Set8_old;			// 設定正向速度
	uInt Value8;		// 實際速度
	uInt Value8_complement;		// 實際速度
	uInt Value8_metric;		// 實際速度
	uChar DetectorWait;	//  A_SpeedInPin 訊號輸入間隔時間
	uInt IntTime;		// 中斷內, 偵測多少時間(單位 1m sec)
	uInt Counter;		// 中斷內, 偵測幾個 speed 的訊號
	uInt CalTime;		// 主程式計算 speeding, 同 IntTime
	uInt CalCounter;	// 主程式計算 Speeding, 同 Counter
	uInt RPM;			// = real_rpm_raw 轉速 -- 橋接板讀到的 reed switch or hall sensor rpm

	uChar _30NoRPM;
	uInt AvgRPM;
	uInt AvgRPMCnt;
	unsigned long AvgRPMData;
	uInt AvgValue;		
	unsigned long AvgValue8Data;
	uInt AvgValue8;
	uLong AvgValue8Cnt;

	uChar back_to_x;		// 20190808
}Speed;




//=================================================================================================================
// speed,  
//==================================================================================================================



//================================================================================================================
// time, distance, calories
//================================================================================================================
BIT_CHAR time_flag;

#define	bSetTime_ODD 		time_flag.bit.b0	//ev = 1時，表示設定的倒數時間為奇數
#define	bSetTime_ODD_Xor 	time_flag.bit.b1	// =1, hiit program 是在 sprint line,  =0, hiit program 是在 rest line
//ev 當偶數行時 set bSetTime_ODD_Xor = 1 ，則 ChangeTime = Action.ChangeTime2 = Action.ChangeTime+1



struct{
	//uLong hr_hi;		// 總時間 計數 小時
	uLong hour;		// 總時間 計數 小時
	uLong Minute;	// 總時間 計數 分
	uLong Second;	
}OdoTime;

struct{
	//uInt km_hi;		//	單位 km or mile
	uLong km;		//	單位 km or mile
	uLong meter;		//	單位 meter or 0.001mile
}OdoMeter;	
uLong OdometerTemp;	// 計算1秒距離, 單位0.5 cm


struct{
	uChar Second;	//剩下時間
	uChar Minute;	//剩下時間
	uChar passSecond;	//經過時間
	uChar passMinute;	//經過時間
	uChar Hour;
	uChar SetMinute;	// 在課程內, 所設定的時間
	uChar SetSecond;	// 在課程內, 所設定的時間
	uChar Temp; 	// 計數 1 秒, 則統計一次 資料(time, calories, distance)
	uChar PicChange;	// 100 msec ++
	uChar ttt1;//,ttt2;

	uChar TotalMin16;	
	uChar TotalSec; 
	uChar set5k_minute;
}Time;
uChar cool_down_time;
uChar warm_up_time;


struct{
	uLong elapsed_dist;			// 設定的dist，如 5K, 2mile 等，5K = 500。
	uLong total_dist;			// 設定的dist，如 5K, 2mile 等，5K = 500。
	uLong total_temp;			// 設定的dist，如 5K, 2mile 等，5K = 500。
	uLong Set16;			// 設定的dist，如 5K, 2mile 等，5K = 500。
	uLong Value;			// 實際顯示在 7 Segment 的dist值, 單位 10M,  目前暫停為 0~9999，即 99.99km，99999會有小數點的問題 brian
	uLong Temp;			// 由計算所得, 再進位到 value, 單位 0.5 cm 
	uLong LevelTime;	// for 跑操場，看目前應該是在操場的第幾格, 單位 (0.01km ;  0.01mile)
	uLong for1m;	// for 每 10meter + 1，用來計算累計高度

	uLong meter_temp;	// added by Vic.
	uLong meter_ftms;	// added by Vic.
}Distance;
uLong TempDist16;


uLong dist_seg_for_led_cnt;
uLong dist_seg_for_led_cnt_org;
uLong dist_seg_for_led_cnt_elapsed;

uChar dist_spi_led_cnt;
uChar dist_spi_led_cnt_old;
uChar dist_spi_led_cnt_delay;		// 20240830


uLong vertical;
uLong vertical_10cm;
uInt ble_TTsec;
uInt ble_distance;

//================================================================================================================
// time, distance, calories
//================================================================================================================




//==================================================================================================================
// RS485
//==================================================================================================================
BIT_CHAR rs485_flag;
BIT_CHAR rs485_flag2;
BIT_CHAR rs485_flag3;
BIT_CHAR rs485_flag4;
BIT_CHAR rs485_flag5;

BIT_CHAR rs485_1set_flag;
BIT_CHAR rs485_1set_flag2;


BIT_CHAR rs485_rm_status;


#define b_write_to_RS485 rs485_flag.bit.b0
#define b_Tx_trans_delay rs485_flag.bit.b2
//#define b_inc1_2_detect_option rs485_flag.bit.b3	//=0 表示dectect inc1 , =1 dectect inc2。
//#define b_rs485_inc_stop rs485_flag.bit.b3
//#define b_RS485_2_err rs485_flag.bit.b5
///#define b_rs485_set_esp rs485_flag.bit.b5

#define b_rs485_acc_rate rs485_flag.bit.b4
#define b_rs485_dec_rate rs485_flag.bit.b5

#define b_chk_respond rs485_flag.bit.b6
#define b_RxIdxW_add rs485_flag.bit.b7

#define b_RxId_start_add rs485_flag2.bit.b0
#define b_rs485_init rs485_flag2.bit.b1
#define b_rs485_err rs485_flag2.bit.b2
#define b_rs485_err_stop rs485_flag2.bit.b3
#define b_rs485_get_amps rs485_flag2.bit.b4
//#define b_rs485_get_rpm rs485_flag2.bit.b5
#define b_already_read_rpm rs485_flag2.bit.b6
#define b_reset_inverter rs485_flag2.bit.b7	// 重誤恢復後 reset inverter

#if 0	//O_incline_2
//#define b_clr_safty_key_err2	rs485_flag2.bit.b7
//#define b_rs485_addr2	rs485_flag2.bit.b6
#endif

//#define b_rs485_inc_feedback rs485_flag3.bit.b0	//=1 表示要讀AD值。
//#define b_rs485_set_inc rs485_flag3.bit.b1		//=1 set incline ad value to RS485，若是要強制 incline up, down，則set flag =0
//#define b_rs485_inc_up_down rs485_flag3.bit.b2	//=1 表示要設定方向。
//#define b_set_acc_rate rs485_flag3.bit.b3
//#define b_set_dec_rate rs485_flag3.bit.b4
#define b_rs485_sleep 			rs485_flag3.bit.b5		//=1 表示要傳sleep command給變頻器
#define b_rs485_start_trans		 rs485_flag3.bit.b6		//=1 表示要傳sleep command給變頻器



#if O_incline_2
#define b_rs485_inc2_feedback rs485_flag4.bit.b0	//=1 表示要讀AD值。
#define b_rs485_set_inc2 rs485_flag4.bit.b1			//=1 set incline ad value to RS485，若是要強制 incline up, down，則set flag =0
#define b_rs485_inc2_up_down rs485_flag4.bit.b2		//=1 表示要設定方向。

//#define b_RS485_err2 	rs485_flag4.bit.b3
//#define b_rs485_addr2	rs485_flag4.bit.b4
//#define b_chk_respond2	rs485_flag4.bit.b5
//#define b_RS485_init2 	rs485_flag4.bit.b6
//#define b_RS485_err_stop2 rs485_flag4.bit.b7

//uChar RS485_no_resp_timer2;
//uChar chk_respond_cmd2;
//uInt RS485_err_code2;
#endif


// 20201021
#define b_rs485_motor_backward	rs485_flag5.bit.b4		// =1 表示馬達要反轉


#define b_rs485_inc_feedback	rs485_1set_flag.bit.b0	//=1 表示要讀AD值。
#define b_rs485_inc_stop 		rs485_1set_flag.bit.b1
#define b_rs485_set_inc 		rs485_1set_flag.bit.b2		//=1 set incline ad value to RS485，若是要強制 incline up, down，則set flag =0/#define b_rs485_motor_backward	RS485_flag5.bit.b4
#define b_clr_safty_key_err		rs485_1set_flag.bit.b3		//  = reset inverter
#define b_rs485_set_esp 		rs485_1set_flag.bit.b4
#define b_rs485_read_cal_state 	rs485_1set_flag.bit.b4


#define b_rs485_set_acc_rate 	rs485_1set_flag2.bit.b0		//=1 set incline ad value to RS485，若是要強制 incline up, down，則set flag =0
#define b_rs485_set_dec_rate	rs485_1set_flag2.bit.b1
#define b_rs485_cal_inc			rs485_1set_flag2.bit.b2		//=1 set incline ad value to RS485，若是要強制 incline up, down，則set flag =0
#define b_rs485_get_inc_max 	rs485_1set_flag2.bit.b3	//=1 表示要設定方向。
#define b_rs485_get_inc_min 	rs485_1set_flag2.bit.b4	//=1 表示要設定方向。
#define b_rs485_ctrl_brake 		rs485_1set_flag2.bit.b5	// 跑帶反轉
#define b_rs485_inc_up_down		rs485_1set_flag2.bit.b7	//=1 表示要設定方向。


#define b_rs485_RM_if		rs485_rm_status.bit.b2		//=1 表示要設定方向。
#define b_rs485_RM_ready 	rs485_rm_status.bit.b3
#define b_rs485_RM_stall	rs485_rm_status.bit.b4
#define b_rs485_RM_fwd		rs485_rm_status.bit.b5
#define b_rs485_RM_run 		rs485_rm_status.bit.b6
#define b_rs485_RM_esp		rs485_rm_status.bit.b7


uChar rs485_cal_inc_ctrl;

uChar rs485_brake_level;		// =1 brake on, =0 brake off
uInt rs485_acc_rate;
uInt rs485_dec_rate;
uInt rs485_motor_state;

//---- safe step -------------
uInt rs485_acc_rate_backup;		// 從safe step mode回到 idle時，acc rate 要回到正常值		
uInt rs485_dec_rate_backup;		// 從safe step mode回到 idle時，dec rate 要回到正常值		
//---- safe step -------------

uInt rs485_control_state;

uChar rs485_inc_cal_state;				// 0=正在init。 1=init_ok。 2=init_error

uChar rs485_init_state;				// 0=正在init。 1=init_ok。 2=init_error
uInt rs485_err_code;
uInt rs485_err_code_temp;

uInt motor_2000H_cmd;

uChar rs485_cmd_format;	// 1= write 2bytes, 2= write 1byte, 3= read 2bytes, 4= read 1bytes
uChar rs485_cmd_format_err;

uChar rs485_inc_up_dowm_respond;
uChar rs485_chgable_para_cmd;	// 1= write 2bytes, 2= write 1byte, 3= read 2bytes, 4= read 1bytes

uChar rs485_no_resp_timer;
uChar chk_respond_cmd; // 1:stop , 2:start , 3:dir rev , 4:PG頻率 , 5:RPM(set speed) , 6:brake off , 7:brake on , 8:dir fwd
						// 9:real rpm , 10:set control from corestar , 11:set rpm max , 12:set rpm=0 , 12:set rpm=0 
uChar Tx_trans_delay;
uChar speed_PG_err_timr;
uChar PG_err_H_page_timr;
uInt inverter_amp;
uInt inverter_H_page;
uInt inverter_set_Hz;
uInt inverter_inc_value;

//uInt RS485_err_code_cnt;

uChar motor_run_step;
uChar motor_stop_step;
uChar motor_state;		// =0 power on / set Hz =0 ;  set Hz >0 ;


// RM6T6
uInt rs485_err_37_timr;		// 0x25 = ESP (safety key) 緊急停止
//uInt rs485_err_33_timr;
uInt rs485_err_35_timr;		// 0x23 = 低電壓警告
uInt rs485_err_01_timr;		// 0x1 = 低電源警告


// delta
uInt rs485_err_14_timr;		// for delta inverter =>  14 = 低電源警告
uInt rs485_err_33_timr;		// for delta inverter =>  33 = 低電壓警告 => 可忽略
uInt rs485_err_21_timr;		// for delta inverter =>  21 = safety key


uChar cmd_switch;
						
//=== RTU mode =====================================================
uChar no_rx_485_timr_cnt;
uInt rx_crc;
uInt rx_buf_crc_16;
//=== RTU mode =====================================================

uChar PAFERS[V_RxBuf0];

uChar TxBuf0[V_RxBuf0+1];
uChar TxBuf0_split[V_RxBuf0+1];
uChar i0;
uChar i0_split;
uChar Ridx;
uChar Ridx2;

struct{
 		uChar RxIdxW;		//每讀到1個BYT，Rx Buffer index 一直往移，直到最後時，在從頭開始。
        uChar RxIdxR;		//讀完一個完整的 DATA (即有結束符號 ']') 後，才對 RxIdxR 這個index做變動，跳到下一個 '[' 的位置。
        uChar RxBuf[V_RxBuf0];
        uChar ErrCode;
}Uart0;



#if 1		// =1 for calibrate LS1K inverter 
uChar cali_inverter_step;
uChar set_inverter_000Ch;

uInt cali_inverter_timer;

uInt inverter_000Ch_data;
uInt inverter_212Eh_data;
#endif


//==================================================================================================================
// RS485
//==================================================================================================================

//========================================================================================================================
// uart
//========================================================================================================================
BIT_CHAR UARTFlag1;

#define	bValueFlag			UARTFlag1.bit.b0
#define	bRx_ProcessFlag		UARTFlag1.bit.b1
#define	bTx_ProcessFlag		UARTFlag1.bit.b2
#define	bRxParaErr			UARTFlag1.bit.b3	// 接收到的參數 "數目"不對


uChar Uart0_RxBuf_sig[V_RxBuf0+1];

uChar ValueBuf[24],ValueIndex_Isr,ValueIndex;

/*
struct{
 		uChar RxIdxW;		//每讀到1個BYT，Rx Buffer index 一直往移，直到最後時，在從頭開始。
        uChar RxIdxR;		//讀完一個完整的 DATA (即有結束符號 ']') 後，才對 RxIdxR 這個index做變動，跳到下一個 '[' 的位置。
        uChar RxBuf[V_RxBuf0];
        uChar ErrCode;
}Uart2;
*/
//========================================================================================================================
// uart
//========================================================================================================================


//=================================================================================================================
// key
//==================================================================================================================
BIT_CHAR KeyFlag1;
BIT_CHAR KeyFlag2;
BIT_CHAR KeypadFlag;

#define	bHasKey				KeyFlag1.bit.b0	//
#define	bReset				KeyFlag1.bit.b1	//
#define	bHoldKey			KeyFlag1.bit.b2	//
#define	bFirstHold			KeyFlag1.bit.b3	//
#define	bDebounceFlag		KeyFlag1.bit.b4	//
#define	bKeyBuffer_OrSum	KeyFlag1.bit.b5
#define	bMultiKey_Entry		KeyFlag1.bit.b7	//



#define	b_set_fract_spd		KeypadFlag.bit.b0	//=1 =>一開始設定spd時(或按了point key)，up down key是設定(並顯示)小數位
											//=0 =>在設定spd時，按了num key, 則 up down key是設定個位，不顯示小數位，直到之後按了 point key
#define	b_set_fract_num_spd	KeypadFlag.bit.b1	// =1 才顯示小數位
#define	b_keaypad_spd		KeypadFlag.bit.b2	// =1 在 play mode 按下 keypad 調整 spd，且還未按 enter 確認
#define	b_already_chk_spd	KeypadFlag.bit.b3	// for top spd,  =1 表示已確認過 top spd，此時若再按 enter 確認，則不用在確認1次，直接 set Speed.Set8
											//				 若有按下任何 keypad 或 up, dowm key，則 b_already_chk_spd=0;


#define bMultiKey_cal		KeyFlag2.bit.b0	// 處理 spd+ + start
#define bMultiKey_start		KeyFlag2.bit.b1	// 處理 spd- + start
#define bMultiKey_start1		KeyFlag2.bit.b2	// 處理 spd+ + stop


uChar num_point_key;	// 按下num_point_key=1 => 有按下num key;   num_point_key=2 => 有按下point key,之後在按 num key,一樣 num_point_key=2;    按下 clear key, num_point_key=0;
uChar ContinuousTime;	// 按鍵的連續時間計數, 單位 10m sec
uChar R_HoldTime_Unit;
uChar clr_key_cnt;		// =0 =>表示沒還按過num key， =1 =>表示按過num key，且按過clr key，清除到最後一位，此時在按clr key不會有動作
						// =2 =>表示按了1次num key    =2 =>按了2次num key

uChar keaypad_set_spd_timr;

uLong key_test_check_sum;	//key_test_check_sum=0x0fffffff 時，表示全部key都按了 (28個key = 0x0fffffff;  26個key = 0x03ffffff)
uLong key_test_counter;		//用來紀錄按了那一個key，之後 || 到key_test_check_sum

uLong key_test_check_sum1;	//key_test_check_sum=0x0fffffff 時，表示全部key都按了 (28個key = 0x0fffffff;  26個key = 0x03ffffff)
uLong key_test_counter1;		//用來紀錄按了那一個key，之後 || 到key_test_check_sum


#if O_key_stop_bug		//20161123
uChar	key_delay;
#endif


//=================================================================================================================
// key
//==================================================================================================================



//===================================================================================================================
// accumulate
//===================================================================================================================

uChar _Single,_10,_100,_1000,_10000;	// 計算 bcd 用
uChar _1BCDData;
uInt  _2BCDData;

//===================================================================================================================
// accumulate
//===================================================================================================================




//===================================================================================================================
// sym, step
//===================================================================================================================
//===================================================================================================================
// sym, step
//===================================================================================================================



//====================================================================================================================
// test mode, product test
//====================================================================================================================
BIT_CHAR system_test_flag1;

#define	b_not_turn_SW		system_test_flag1.bit.b0

//====================================================================================================================
// test mode, product test
//====================================================================================================================



//==================================================================================================================
// BLE, BT
//==================================================================================================================

//---------------  R_UARTFlag2 --------------------------
#define bRx_BufCarry				UARTFlag_BLE.bit.b5	//O_Uart0_S1
#if O_BT_IO_Test
#define A_OnLine					UARTFlag_BLE.bit.b6	
#endif
#define	bBTConnect					UARTFlag_BLE.bit.b7


//==================================================================================================================
// BLE, BT
//==================================================================================================================




//==================================================================================================================
// uart3
//==================================================================================================================

uChar reciprocal_reset;	//倒數計時
uInt ur_ITE_timeout;

uChar csafe_show_word;
//uChar RxBuf3_RxIdxW;

uChar Rx3_idx;
uChar Tx3_idx;

uChar TxBuf3[30],TxWaitRxCnt3;

//uChar RxBuf3[30];
uInt u3_rx_gap_timr;
uInt u3_rx_gap_timr_old;
uInt u3_rx_buf_cnt;
uChar u3_cmd_len_return;

uChar uart3_rx_cmd;
uChar uart3_tx_cmd;
uChar u3_packet_buf[20];

struct{
	uChar RxIdxW;		//每讀到1個BYT，Rx Buffer index 一直往移，直到最後時，在從頭開始。
	uChar RxIdxR;		//讀完一個完整的 DATA (即有結束符號 ']') 後，才對 RxIdxR 這個index做變動，跳到下一個 '[' 的位置。
	uChar RxBuf[V_RxBuf3_max+1];
	uChar ErrCode;
}Uart3;

BIT_CHAR u3_rspFlags;
BIT_CHAR u3_rspFlags2;
BIT_CHAR u3_rspFlags3;
BIT_CHAR u3_rspFlags4;
BIT_CHAR ITE_Flags;

#define	b_ur_ITE_set_spd_inc		u3_rspFlags.bit.b0	//
#define	b_ur_ITE_set_acc_rate		u3_rspFlags.bit.b1	//
#define	b_ur_ITE_set_MainMode		u3_rspFlags.bit.b2	//
#define	b_ur_ITE_en_EUP				u3_rspFlags.bit.b3	//
#define	b_ur_ITE_en_reset			u3_rspFlags.bit.b4	//
#define	b_ur_ITE_stop_spd_inc		u3_rspFlags.bit.b5	//

#define	b_ur_ITE_ask				u3_rspFlags2.bit.b0	//
#define	b_ur_ITE_rd_set_spd_inc		u3_rspFlags2.bit.b1	//
#define	b_ur_ITE_rd_now_spd_inc		u3_rspFlags2.bit.b2	//
#define	b_ur_lwr_send_sym			u3_rspFlags2.bit.b3	//
#define	b_ur_ITE_rd_inc_cal_data	u3_rspFlags2.bit.b4	//
#define	b_ur_ITE_rd_FW_HW			u3_rspFlags2.bit.b5	//
#define	b_ur_ITE_rd_FW_date			u3_rspFlags2.bit.b6	//
#define	b_ur_lwr_send_inc_sensor_AD	u3_rspFlags2.bit.b7 //

#define	b_ur_ITE_set_flash_acc_rate	u3_rspFlags3.bit.b0	//
#define	b_ur_ITE_ctrl_brake			u3_rspFlags3.bit.b1	//
#define b_ur_ITE_ldrom_stop			u3_rspFlags3.bit.b2 //
#define	b_ur_ITE_ctrl_timeout		u3_rspFlags3.bit.b3	//
#define	b_ur_ITE_clr_error			u3_rspFlags3.bit.b4	//
#define	b_ur_ITE_ctrl_inc_cal		u3_rspFlags3.bit.b5	//
#define	b_ur_ITE_set_spd_max_hz		u3_rspFlags3.bit.b6	//
#define	b_ur_ITE_set_unit			u3_rspFlags3.bit.b7	//

#define	b_ur_ITE_set_safe_step		u3_rspFlags4.bit.b0	//

#define	b_ur_ITE_dis_timeout		ITE_Flags.bit.b0	//
#define	b_ur_enter_eup				ITE_Flags.bit.b1	//
#define	b_ur_ITE_test_mode			ITE_Flags.bit.b2	//



/*
#define	b_ur_rsp_connect			u3_rspFlags.bit.b0	// 1 => 英制
#define	b_ur_rsp_reset				u3_rspFlags.bit.b1	// 1 => Sleep
#define	b_rsp_res_ad				u3_rspFlags.bit.b2	// 1 => Pause
#define	b_rsp_set_res_min			u3_rspFlags.bit.b3	// 1 => ODO Reset
#define	b_rsp_set_res_max			u3_rspFlags.bit.b4	// 1 => Lock KeyBoard
#define	b_rsp_set_res_zero			u3_rspFlags.bit.b5	// 1 => Beep Enable
#define	b_rsp_sw_ver				u3_rspFlags.bit.b6	// 1 => Pause 時, 揚升不歸零 (bGradeGSMode=1 => incline_return_off)
#define	b_rsp_rpm_watt				u3_rspFlags.bit.b7	// 1 => 英制
*/




uInt ur_ITE_spd_max_hz;
uInt ur_ITE_flash_acc_rate;
uInt ur_ITE_flash_dec_rate;
uInt ur_ITE_inc2_AD;
uInt ur_ITE_inc_AD;

uInt ur_ITE_inc2_AD_old;
uInt ur_ITE_inc_AD_old;

uInt ur_ITE_spd_hz;
uInt ur_ITE_spd_hz_old;
uChar ur_ITE_spd_mode;
uChar ur_ITE_inc_mode;
uChar ur_ITE_inc2_mode;
uChar ur_ITE_MainMode;

uChar ur_ITE_ctrl_brake;
uInt ur_ITE_acc_rate;
uInt ur_ITE_dec_rate;
uChar ur_ITE_clr_err1;
uChar ur_ITE_clr_err2;
uChar ur_ITE_en_reset;
uChar ur_ITE_en_EUP;
uChar ur_ITE_unit;
uChar ur_ITE_ldrom_stop;
uChar ur_ITE_ctrl_timeout;
uChar ur_ITE_ctrl_test;
uChar ur_ITE_ctrl_inc_cal;



//==================================================================================================================
// uart3
//==================================================================================================================



//=========================================================================================================================
// 6 axial,   ADXL345
//=========================================================================================================================
//=========================================================================================================================
// 6 axial,   ADXL345
//=========================================================================================================================




//=========================================================================================================================
// auto SPI
//=========================================================================================================================

BIT_CHAR spi_led_flag1;

//#define V_use_57_line_led
#define V_use_29_line_led
//#define V_use_5_line_led


//#define V_line_led_ttl_spd
//#define V_line_led_09_spd


#ifdef V_use_57_line_led
	#define V_spi_data_cnt	 171	// =58*3
	#define V_spi_led_cnt	 (171/3)	// =58*3
	#define V_spi_led_div	 6			// for 58 led
	#define V_spi_led_number 57
#endif

#ifdef V_use_29_line_led
	#define V_spi_data_cnt	 87	// =29*3
	#define V_spi_led_cnt	 (87/3)	// =58*3
	#define V_spi_led_div	 12			// for 29 led
	#define V_spi_led_number 29
#endif

#ifdef V_use_5_line_led
	#define V_spi_data_cnt	 15	// =5*3
	#define V_spi_led_cnt	 (15/3)	// =58*3
	#define V_spi_led_div	 12			// for 29 led
#endif


#define V_spi_init_data_cnt	 	V_spi_data_cnt // init 要傳送幾個 byte
#define V_spi_normal_data_cnt	4	// 平時(routine)要傳送幾個 byte


#define V_spi_read_gdata_x0	 0xa2ff
#define V_spi_read_gdata_x1	 0xa3ff
#define V_spi_read_gdata_y0	 0xa4ff
#define V_spi_read_gdata_y1	 0xa5ff
#define V_spi_read_Temp0	 0xa0ff
#define V_spi_read_Temp1	 0xa1ff



#define	b_chg_spi_led		spi_led_flag1.bit.b0		// "Dot 跳動字串" 已經顯示一次完畢
#define	b_enable_spi_led	spi_led_flag1.bit.b1		// "Dot 跳動字串" 已經顯示一次完畢


uint32_t spi_tx_data[V_spi_data_cnt];
uint32_t spi2_tx_data[V_spi_data_cnt];

//uint32_t spi_tx_data_grb[3];

//uint32_t spi2_tx_data_grb[3];



uint32_t spi_rx_data[V_spi_data_cnt];
volatile uint16_t spi_tx_data_cnt;
volatile uint16_t spi2_tx_data_cnt;
volatile uint16_t spi2_tx_data_cnt2;
volatile uint16_t spi_rx_data_cnt;
uInt	spi_tx_data_cnt_max;

uChar spi_led_state;
uChar spi_led_test_state;
uChar spi_led_test_state2;

//=========================================================================================================================
// auto SPI
//=========================================================================================================================




//=============================================================
// IEC60335
//=============================================================
#if O_IEC60730
//uChar IEC_ram_start1[256];
//uChar IEC_ram_start2[16]={0xff,0xfe,0xfd,0xfc,0xfb,0xfa,0xf9,0xf8,0xf7,0xf6,0xf5,0xf4,0xf3,0xf2,0xf1,0xf0};


BIT_CHAR IEC60335_err_flags;

#define b_IEC_timeA_B_err		IEC60335_err_flags.bit.b0		//20180201
#define b_IEC_ram_err		IEC60335_err_flags.bit.b1		//20180201
#define b_IEC_rom_err		IEC60335_err_flags.bit.b2		//20180201
#define b_IEC_IO_err		IEC60335_err_flags.bit.b3		//20180201
#define b_IEC_int_clk_err		IEC60335_err_flags.bit.b4		//20180201
#define b_IEC_spd_table_err		IEC60335_err_flags.bit.b5		//20180201
#define b_IEC_WDT_err		IEC60335_err_flags.bit.b6		//20180201
#define b_IEC_CPU_err		IEC60335_err_flags.bit.b7		//20180201



BIT_CHAR IEC_chk_flags;

#define b_chk_time1_start_count		IEC_chk_flags.bit.b0		//20180201
//#define b_chk_timeA_cycle			IEC_chk_flags.bit.b1		//20180201
#define b_chk_clk_start_count		IEC_chk_flags.bit.b2		//20180201
#define b_chk_clk_cycle				IEC_chk_flags.bit.b3		//20180201
//#define b_IEC_runtime_test			IEC_chk_flags.bit.b4		//20180201
#define b_IEC_runtime_test_systick	IEC_chk_flags.bit.b4
#define b_IEC_ram_runtime_test		IEC_chk_flags.bit.b5	//20180201
#define b_IEC_rom_runtime_test		IEC_chk_flags.bit.b6		//20180201
#define b_IEC_pc_runtime_test		IEC_chk_flags.bit.b7		//20180201

uChar IEC_chk_ram_8b;
uInt IEC_chk_ram_16b;
uLong IEC_chk_ram_32b;

uInt IEC60335_chk_clk_cnt;
uInt C60335_chk_clk_cnt_buf[50];
uChar IEC60335_chk_clk_cnt_buf_idx;

uChar CPUTestPass;

uChar CRCTable[256];
volatile uChar KNOWN_CRC;	//加volatile也沒用

volatile uLong u32Time1Cnt;

volatile uLong u32SysTickCnt;
volatile uLong u32Timer0Cnt;
uLong u32TimerRatio;
uLong u32TimeDevation;

uLong volatile RAMStartAddr;
uLong volatile RAMEndAddr;
uLong volatile RAM_cnt;
uChar volatile RAM_march_C_X_cnt;
uLong volatile RAMCurrentAddr;

uLong volatile safety_test2_RAM_start_addr;
uLong volatile safety_test2_RAM_end_addr;

uLong i_Flash_Test;
uChar CRC_s_Flash_Test;
uChar *cPtr_Flash_Test;
uLong StartAddr_Flash_Test;
uLong volatile RAMTestPass;


uChar IEC_chk_IO_erp_cnt;
uChar IEC_chk_IO_sw_cnt;

uLong IEC_test_ram1;
uLong IEC_test_ram2;

#endif




//=========================================================================================================================
// debug watch reg
//=========================================================================================================================
#if O_debug_watch_ite_spd_hz
uInt ur_ITE_spd_hz_buf[20];
uChar ur_ITE_spd_hz_buf_cnt;
#endif

//=========================================================================================================================
// debug watch reg
//=========================================================================================================================

