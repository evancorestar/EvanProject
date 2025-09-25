				//==================================================================================================================
// for test
//=================================================================================================================
#define O_debug_watch_ite_spd_hz	0
#define O_test_HR		0
#define O_heart_desh_test	0
#define O_485_test		0
#define O_no_inverter_test	0
#define O_clr_err		0
#define O_no_incline_test	0
#define O_clr_incline_err		0	//20181204
#define O_dont_beep		0
#define O_inc_home_test	0
#define O_sleep_test	0
#define O_no_inverter_sleep 1
#define O_no_sleep	0
#define O_LS1000_noINC	1
#define O_no_temperature	1
#define O_for_test_only		0
#define O_catch_spd_zero_bug	0

#define O_rs485_cmd_watch	0		//20161125
#define O_rs485_err_watch	0		//20161125
#define O_fact_inc_bug	0


#define O_spi_led					0
#define O_step_led					1
#define O_no_angle_rpm				1		// =1, no angle sensor for rpm => use Hz output for console rpm   
#define O_use_Hz_output_real_spd	0		// =1, use_Hz_output for real_speed to cal step distance
#define O_use_angle_rpm_real_spd	1		// =1, use angle sensor for real_speed to cal step distance
//==================================================================================================================
// for test
//=================================================================================================================

//==================================================================================================================
//	Version, 
//==================================================================================================================
#define O_CS56011	1
#define V_Machine_type	0x10

#define V_FW_data	0x00
#define V_FW_data1	0x05	// Vxx		01= test ver,   02 = LS1000(new)
#define V_FW_data2	0x04	// Axx		05 = 修正 bike simulation respond, 06= avg watt, 07= cmd 0xec err code, cmd 0x32 dist time, cut code 
							//	V03
							//	08 = 修正07 dist up的bug,  09 = cool down

							//	V04
							//	00 = EBR新增pause功能 20240814		
							//	01 = 當機台連接EBR APP時，若沒連接功率計或踏頻器時RPM及WATT不顯示虛擬功率。 20240819		
							//   02 = pause後，再繼續running時，發現distance的燈珠點亮不正確，修改這部分程式的問題。
							//   03 = 調整gem2的流程

							//	V05
							//	00 = GEM2 + EUP
							//	01 = GEM2 + EUP_check + demo
							//	02 = GEM3 + EUP_check + demo
							//	03 = 客戶改變speed table
							//	04 = 修改app設定total dist的code、dist設定為0時，代表無限里程。冷卻減速線性不分斷
#define V_HW_data1	0x02	// -xx		02= 202207 HW
//#define V_HW_data2	01

#define V_FW_date1	25
#define V_FW_date2	04
#define V_FW_date3	18

//==================================================================================================================
//	Version, 
//==================================================================================================================




//==================================================================================================================
//	Option, 
//==================================================================================================================
#define O_use_led_rgb	0

#define O_IEC60730	1

#define O_auto_SPI_GPE	1

//--- flash update result 20160723
#define O_show_update_result	1
//--- flash update result 20160723


#define V_eeprom_unit_byte		0x27	// 20190808
#define O_key_stop_bug			1	//20161123
#define O_incline_2				1
#define O_inc_ad_cut			1	// 因為貫性跟cmd傳送的時間，要提早停止揚升

#define O_LEDScan_Test			0	// 0
#define O_Key_Test				0	// 0
#define O_RobertDebug			0	

#define O_I2C_Ack				0	// 0: 1236 電源特殊
#define O_FC32					1	// 32768

#define O_SkipKeyBeep_3 		1		// Buzzer Noise - Skip 1Sec		//ev 20150128 corestar wp

#define O_TimerA				1	// 250mSec
#define O_TimerB				1	// 200uSec
#define O_200uSec				1	// 為了 Beep
#define O_EUP					0
#define O_Power					1	// Robert Modify 20150119	=> for heart rate board
#define O_SalutronHR_Ipulse		1	// 1=salutron,   0=corestar
#define O_salutron_HR_no_avg	1	//20161208	salutron的心跳，不做平均，直接顯示

#define O_Timming_10mSec		1	
#define O_Timming_10mSec_2		1	


#define O_DM_animate 			0		// =1 DM 需做動畫 
#define O_CSBT					0
#define O_show_heart_desh		1
#define O_show_scan_mode_str	1

//=== 20160715 warm up and cool down scan key can work =============
#define O_warm_scan_key			1
#define O_cool_scan_key			1
//=== 20160715 warm up and cool down scan key can work =============



//=== 20160812 incline option, home position, cs ad, delta ad =============
#define O_cs_front_inc_ad		1
#define O_cs_inc_ad				0
#define O_delta_inc_ad			1
#define O_delta_inc_ad_factory	1
#define O_home_inc				0
#define O_incline_ratio			1		//20161229
//=== 20160812 incline option, home position, cs ad, delta ad =============





//--- scan key problem 20160725	only for CS26002
#define O_scan_key_problem		1
//--- scan key problem 20160725	only for CS26002


//--- A_CKHW 用來判斷是手握還是無線的 pin，是否有被電路反相 20160914
#define O_A_CKHW_reverse		1
//--- A_CKHW 用來判斷是手握還是無線的 pin，是否有被電路反相 20160914

#define O_no_PG_sensor			0


#define O_uart_ble				0



#define O_max_level_80

#ifdef O_max_level_20
#define V_max_level				20
#define V_max_level_div			8
#define V_max_level_diff		1

#define V_def_start_angle_AD	445		// 0度時，預設的 angle AD
#define V_angle_min_gap			5		// 1度
#define V_angle_max_gap			10		// 1度
#define V_level_20_ttl_angle	160		// 16度
#endif

#ifdef O_max_level_80
#define V_max_level				80
#define V_max_level_div			2
#define V_max_level_diff		1

#define V_def_start_angle_AD	455		// 0度時，預設的 angle AD
#define V_angle_min_gap			8		// 1度
#define V_angle_max_gap			10		// 1度
#define V_level_20_ttl_angle	160		// 16度

#endif

#define V_inverter_hz_to_mile	124		// 77 = 0.77hz = 0.1 km
#define V_inverter_hz_to_km		77		// 77 = 0.77hz = 0.1 km
#define V_angle_rpm_to_km		V_inverter_hz_to_km		// 77 = 0.77hz = 0.1 km
#define V_cm_to_01mm			100
#define V_hour_to_min			60
#define V_min_to_sec			60
//#define V_cm_10sec_to_01mm_10ms	6000	// hour = 60 min = 6000 per 10msec
#define V_cm_to_1nm				10000

//==================================================================================================================
//	Option
//==================================================================================================================


//===============================================
//	typedef	unit
//===============================================
#define AllDisplayChange_ON() 				DisplayChangeFlags.byte=0xff	// 所有的數值皆要show, running mode 每秒更新一次
#define all_disp_chg_MW_on() 				DisplayChangeFlags.byte=0xff	// 所有的數值皆要show, running mode 每秒更新一次
#define AllDisplayChange_OFF() 				DisplayChangeFlags.byte=0x00	// 所有的數值皆不要show
#define all_disp_chg_MW_off() 				DisplayChangeFlags.byte=0x00	// 所有的數值皆不要show

#define AllDisplayChange_7Seg_ON() 			DisplayChangeFlags1.byte=0xff	// 所有的數值皆要show, running mode	每秒更新一次
#define all_disp_chg_7seg_on()	 			DisplayChangeFlags1.byte=0xff	// 所有的數值皆要show, running mode 每秒更新一次
#define AllDisplayChange_7Seg_OFF() 		DisplayChangeFlags1.byte=0x00	// 所有的數值皆不要show
#define all_disp_chg_7seg_off() 			DisplayChangeFlags1.byte=0x00	// 所有的數值皆不要show

#define clr_all_keypad_flag()				KeypadFlag.byte=0x00
#define clr_bMode_flag()					mode_flag.byte=0

#define BitSet(A, B)		(A |= (B))
#define BitClr(A, B)		(A &= ~(B))


#define OFF		0
#define ON		1





typedef unsigned char uChar;
typedef unsigned short uInt;
typedef signed short Int16;
typedef unsigned long uLong;
typedef signed long Long;
//typedef uint16_t uInt;
//typedef uint32_t uLong;

typedef struct bits {
	uChar b0:1;
	uChar b1:1;
	uChar b2:1;
	uChar b3:1;
	uChar b4:1;
	uChar b5:1;
	uChar b6:1;
	uChar b7:1;
	} BITS;
typedef union bit_char {
	uChar byte;
	BITS bit;
	} BIT_CHAR;

#define _1byte	1
#define _2byte	2
#define _3byte	3
#define _4byte	4
#define _6byte	6

#define _reedStatus		0xF0

#define _b0	0x01
#define _b1	0x02
#define _b2	0x04
#define _b3	0x08

#define _b4	0x10
#define _b5	0x20
#define _b6	0x40
#define _b7	0x80

#define _b8 0x0100
#define _b9 0x0200
#define _b10 0x0400
#define _b11 0x0800
	
#define _b12 0x1000
#define _b13 0x2000
#define _b14 0x4000
#define _b15 0x8000

/* macro for input binary */
#define LongToBin(n) \
(\
((n >> 21) & 0x80) | \
((n >> 18) & 0x40) | \
((n >> 15) & 0x20) | \
((n >> 12) & 0x10) | \
((n >> 9) & 0x08) | \
((n >> 6) & 0x04) | \
((n >> 3) & 0x02) | \
((n ) & 0x01) \
)
#define Bin(n) LongToBin(0x##n##l)


#define _En				1
#define _Dis				0
#define _success

//===============================================
//	typedef unit
//===============================================

//===============================================
//	typedef other
//===============================================


#define Nop	        		__nop
//#define Nop()     		  __nop
//#define Nop()	        	__NOP()
#define system_dowm()	    __WFI()


#if 1
#define sei() __enable_irq()	// => enable 所有中斷
#define cli() __disable_irq()	// => disable 所有中斷
#else
#define cli() 		NVIC->ICER[0]=0xffffffff		//Interrupt disabled
#define sei()		Enable_INT()
#endif


//===============================================
//	typedef other
//===============================================


//=========================================================================================================================
//  pin define      
//=========================================================================================================================
#define PA_data		PA->PIN	/*  __I  uint32_t PIN;      Offset: 0x10/0x50/0x90/0xD0/0x110/0x150  Port A-F Pin Value  */
#define PB_data		PB->PIN	/*	n=0~15 for port A/B/C/D.*/
#define PC_data		PC->PIN	/*	n=0~14 for port E.		*/
#define PD_data		PD->PIN	/*	n=0~7 for port F.		*/
#define PE_data		PE->PIN
#define PF_data		PF->PIN


#define PA_data_set		PA->DOUT	/* __IO uint32_t DOUT;   Offset: 0x08/0x48/0x88/0xC8/0x108/0x148  Port A-F Data Output Value  */	
#define PB_data_set		PB->DOUT	/*	n=0~15 for port A/B/C/D.*/
#define PC_data_set		PC->DOUT	/*	n=0~14 for port E.		*/
#define PD_data_set		PD->DOUT	/*	n=0~7 for port F.		*/
#define PE_data_set		PE->DOUT
#define PF_data_set		PF->DOUT


#define A_7led_scan0		PB11
#define A_7led_scan1		PB12
#define A_7led_scan2		PB15

#define V_7led_on		1		// 
#define V_7led_off		0		// 



//------ system --------------------------
#define  Ain_SAFETY			PC1
#define V_safe_key_on		1		// 有插key => 電壓 0V  => 0 
#define V_safe_key_off		0		// 沒插key => 電壓 5V  => 1 


#define  A_ScanPin0		PF2

//------- beep ----------------------------------------
#define  A_BeepPin		PC5


#define  A_SW				PF0		// 打開下控

#define  A_wakeup_level		PC4		// 打開下控
#define  V_sleep_level		0
#define  V_normal_level		1


#define  A_wakeup_trigger	PC1		// 打開下控



//#define A_brake			PC6		// 
#define V_brake_on		0		// 有煞車 => 0 = 沒電時也有煞車
#define V_brake_off		1		// 無煞車 => 1 = 給電時也有煞車

#define A_eup_in		PC6		// 關閉系統供電
#define V_eup_on		1		// 進休眠  => 1
#define V_eup_off		0		// 無休眠  => 0

#define A_reset_gem3	PC0		// 關閉系統供電

#define  A_DIN_0		PC3
#define  A_DIN_1		PE11

#define  A_EUP_board	PE8	
#define  A_EUP_6T6B		PE10
#define  A_EUP_6T6A		PE9	


//----- RS485 ---------------------------------------
#define A_485_select_pin	PA1




//#define  A_led				PC9		// 關閉系統供電 (LED....)



//---- brake ----------------------------------------
//#define A_brake_pin			PD1





//---- EEPROM ---------------------------------------
#define ADir_SCL   		 	pd3_5
#define ADir_SDA   			pd3_7
#define A_SCL    			PE12
#define A_SDA   			PE13




#define  A_SCLK			PE13	//92
#define  A_CS 			PE12	//91
#define  A_SDO 			PE11	//94
#define  A_SDI 			PE10	//93



//=========================================================================================================================
//      pin define  
//=========================================================================================================================





//=====================================================================================================================
// EEROM Define (24C16) 
//=====================================================================================================================

#define	OdoSaveTime				1200		// 1200 秒, save 一次 ODOMeter, TimeMeter

#define	CheckEEROM1				0xAA	// EEPROM 好的壤的
#define	CheckEE1				0x02	// 那一支程式 CS26002-01	//CS26002-02
#define	CheckEE2				0x07	// 版本/A0x	// 20180830 20190910 20181204 20190822 20190925


// Word Data Addr

//#define	Adr_Check			0	// 測試是否已初始規劃完成
#define	Adr_OdoMeter			2	// 里程計,  : 2Byte(公尺) + 2 Lo Byte(0~9999公里) + 2 Hi byte (0萬~9999萬公里),  共 6 bytes
#define	Adr_OdoTime				10	// 時程計,  :  秒 1byte + 分 1byte + 時 2 Lo Byte + 2 Hi Byte,  共 6 bytes
#define	Adr_UNIT				20	// 單位選擇,
#define Adr_SetAGE				23	 
#define	Adr_SetWeight			24	// 14  Lo Byte ~ 15 Hi Byte	
#define	Adr_SetMinute			26	
#define	Adr_SetGender			27	
#define Adr_SetHeight			28 
//-------------------------------------------
//-------------------------------------------
#define Adr_ACCRate				30
#define Adr_DECRate				31
#define Adr_SpeedMax8_E			32
#define Adr_SpeedMin8_E			33
#define Adr_SpeedMax8_M			34
#define Adr_SpeedMin8_M			35

#define Adr_top_spd_min_E		36
#define Adr_top_spd_min_M		37

//#define Adr_SpeedTop8			38

#define Adr_Inc1_High_AD		40
#define Adr_Inc1_Low_AD			42

//-------------------------------------------
//-------------------------------------------
#if 1	//O_EE3Byte
#define	Adr_EEROMTest			250	// 測試 eerom 是否有良好
#define	Adr_Check1				251	// 測試是否已初始規劃完成
#define	Adr_Check2				252	// 測試是否已初始規劃完成
//#define Adr_Check3			253	// 測試是否已初始規劃完成
//#define Adr_Check4			254	// 測試是否已初始規劃完成
#endif

//=====================================================================================================================
// EEROM Define (24C16) 
//=====================================================================================================================



//=====================================================================================================================
// Default value of EEROM or FLASH Data   
//=====================================================================================================================
//------------ flash addr
#define V_spd_max_hz_flash_addr		0x21000
#define V_inc_max_AD_flash_addr		0x21800	// 每次都要 erase 0x800 byte，所以要間隔 0x800
#define V_inc_min_AD_flash_addr		0x21804	// 每次都要 write 32 bit = 4 byte，所以要間隔 0x04
#define V_inc2_max_AD_flash_addr	0x21808
#define V_inc2_min_AD_flash_addr	0x2180C

#define V_acc_rate_flash_addr	0x21000
#define V_dec_rate_flash_addr	0x21004
//#define V_acc_rate_km_flash_addr	0x31000
//#define V_dec_rate_km_flash_addr	0x31004
//#define V_acc_rate_mile_flash_addr	0x31008
//#define V_dec_rate_mile_flash_addr	0x3100C

#define V_unit_flash_addr			0x21800
#define V_ldrom_stop_addr			0x3e000


#define V_odo_time_addr			0x23000
//#define V_odo_distance_addr		0x3a800

#define V_def_spd_max_hz	22000
#define V_spd_max_max_hz	22000

#define V_def_inc_max_AD	800	//前揚升
#define V_def_inc_min_AD	200
#define V_def_inc2_max_AD	800	//後揚升
#define V_def_inc2_min_AD	200

//#define V_def_acc_rate_km	30
//#define V_def_dec_rate_km	30
//#define V_def_acc_rate_mile	19
//#define V_def_dec_rate_mile	19
#define V_def_acc_rate_km	720	//480
#define V_def_dec_rate_km	720	//480
#define V_def_acc_rate_mile	450	//304
#define V_def_dec_rate_mile	450	//304


//#define V_def_safe_acc_rate_km	30
//#define V_def_safe_dec_rate_km	30
#define V_def_safe_acc_rate_km	720	//480
#define V_def_safe_dec_rate_km	720	//480


#define V_def_unit_km	0	// 1 = mile,  0 = km
#define V_def_unit_mile	1	// 1 = mile,  0 = km
#define V_def_unit		V_def_unit_km	// 1 = mile,  0 = km




//=====================================================================================================================
// Default value of EEROM or FLASH Data   
//=====================================================================================================================




//==================================================================================================================
// data, time, dist, cal, inc, spd
//==================================================================================================================
#define V_acc_rate_km_max	9700
#define V_acc_rate_km_min	100
#define V_acc_rate_mile_max	6100
#define V_acc_rate_mile_min	65



//------------------- SaveFlag  ----------------------
#define SaveFlag_NO			0
#define SaveFlag_Age		1
#define SaveFlag_Weight		2
#define SaveFlag_THR		3
#define SaveFlag_Time		4
#define SaveFlag_SPDPF		5
#define SaveFlag_INCPF		6
#define SaveFlag_TopSpeed	7
#define SaveFlag_Name		8
#define SaveFlag_Height		9
#define SaveFlag_HRCEnPF	10
#define SaveFlag_Gender		11


//---------------------------- data Max, Min, Default ---------------------------------------
#define V_SpdMin_M		40	// 正轉最低速
#define V_SpdMax_M 		350	// 正轉可調最高速	Range 1
#define V_Spd_def_M		80	// 正轉最低速

#define V_acc_sec_max	4	// 正轉最低速
#define V_acc_sec_min	1	// 正轉最低速
#define V_acc_sec_def	2	// 正轉最低速
#define V_dec_sec_max	4	// 正轉最低速
#define V_dec_sec_min	1	// 正轉最低速
#define V_dec_sec_def	2	// 正轉最低速


// ----  Inc  ----
#define V_IncMax			26		// 0.0~15.0
#define V_IncMin			0		// 0.0~15.0

#define V_inc_level0_ad_gap	320		// 10*32 (32768/0124=32)
#define V_inc_total_ad_gap	V_inc_level0_ad_gap*2		// 10*32 (32768/0124=32)
#define V_force_inc_disable	0
#define V_force_inc_up		1
#define V_force_inc_down	2
#define V_force_inc_stop	3

#define V_inc_mode_dis		0
#define V_inc_mode_up		1
#define V_inc_mode_down		2
#define V_inc_mode_stop		3
#define V_inc_updown_delay		26	// 要切換 incline up / down relay時，需要 delay 一段時間
#define V_inc_updown_delay_div2	13	// 21090703

#define V_inc_AD_avg_amount	64
#define V_inc_deltaAD_up	1	// 上升時，提早 2 個 AD 值停止上升  6*32=192
#define V_inc_deltaAD_down	1	// 下降時，提早 2 個 AD 值停止下降  6*32=192
#define V_inc_deltaAD_move	2	//Inc.AD8 與 Inc.SetAD8 差多少以上才 move incline		 4*32=128

#define V_DeltaAD_ErrInc		4	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc_m3		5	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc_cal	8	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc_cal_m3	12	// 變動4個ad值就清除timr



#define V_inc2_AD_avg_amount	8
#define V_inc2_deltaAD_up	3	// 上升時，提早 1 個 AD 值停止上升  6*32=192
#define V_inc2_deltaAD_down	5	// 下降時，提早 3 個 AD 值停止下降  6*32=192
#define V_inc2_deltaAD_move	2	//Inc.AD8 與 Inc.SetAD8 差多少以上才 move incline		 4*32=128



//#define V_DeltaAD_ErrInc		3	// 變動4個ad值就清除timr
#define V_inc_ad_chk_diff		9	// 確認到達設定值的 ±上下範圍內
#define V_inc_ad_stop_diff		3	// 實際給的設定值，要提早關閉(停止)，因為揚升的慣性跟電路動作時間。
#define V_inc2_ad_chk_diff		9	// 確認到達設定值的 ±上下範圍內
#define V_inc2_ad_stop_diff		6	// 實際給的設定值，要提早關閉(停止)，因為揚升的慣性跟電路動作時間。
#define V_DeltaAD_ErrInc2		3	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc2_m3	4	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc2_cal		8	// 變動4個ad值就清除timr
#define V_DeltaAD_ErrInc2_cal_m3	12	// 變動4個ad值就清除timr

#define V_inc2_updown_delay		26	// 要切換 incline up / down relay時，需要 delay 一段時間
#define V_inc2_updown_delay_div2	13	// 21090703

#define V_inc2_mode_dis		0
#define V_inc2_mode_up		1
#define V_inc2_mode_down		2
#define V_inc2_mode_stop		3



#define V_inc_mov0_min_ad	100		//incline歸零時，需大於此值，incline才會歸零或從 incline 1 以上 降到 0	//20161013


//20161629 incline_ratio
#if O_incline_ratio
#define V_inc_org_lowest	2442	
#define V_inc_org_height	27116
#define	V_inc_org_diff		24674
#endif



// ---- Weight ----
#define V_WeightMax_E 		400		// 磅 - 英制
#define V_WeightDefault_E	150		// 磅 - 英制
#define V_WeightMin_E		40			// 磅 - 英制

#define V_WeightMax_M		180		// KG - 公制
#define V_WeightDefault_M	70			// KG - 公制
#define V_WeightMin_M		30			// KG - 公制

// ---- Height ----
#define V_HeightMax_E		90		// 吋- 英制
#define V_HeightDefault_E	67		// 吋- 英制
#define V_HeightMin_E		50		// 吋- 英制

#define V_HeightMax_M		230		// cm- 公制
#define V_HeightDefault_M	170		// cm- 公制
#define V_HeightMin_M		125		// cm- 公制

// ---- Age ----
#define V_AgeMax			99
#define V_AgeDefault		35
#define V_AgeMin			10

// ---- HR ----
#define V_Adj_HRMax			240 
#define V_Adj_HRMin			70 


// ---- THR ----
#define V_Adj_maxTHR		200		 
#define V_Adj_minTHR		70



//---- HIIT ----------------
#define V_hiit_interval_cnt_deft	10
#define V_hiit_sprint_time_deft		30
#define V_rest_sprint_time_deft		30
#define V_hiit_sprint_spd_deft_E	60
#define V_hiit_rest_spd_deft_E		30
#define V_hiit_sprint_spd_deft_M	96
#define V_hiit_rest_spd_deft_M		48
#define V_hiit_interval_cntMax 		15 
#define V_hiit_interval_cntMin 		3



//---- Time ----------------
#if 0	//O_time_debug
#define V_WarmUpTime				1		
#define V_WarmUpTime_2				1		
#define V_UpLineTime				20	//20
#else
#define V_WarmUpTime				3		
#define V_WarmUpTime_FTest1			3		
#define V_WarmUpTime_FTest2			2		
#define V_cool_down_Time			3		
#define V_cool_down_Time_FTest1		3		
#define V_cool_down_Time_FTest2		1
#define V_UpLineTime				60	//ev test
#endif

#define V_DM_inc_time				3	//按 inc key時，DM顯示 inc profile 3sec



#define V_set_time_min				10	// 20190816
#define V_no_body_time				23  // 20190816

//==================================================================================================================
// data, time, dist, cal
//==================================================================================================================




//======================================================================================================================
// action mode
//========================================================================================================================
#define Action_Mode1_Idle 		00		// 表目前位於該 program 的起始狀態，即該program 的 idle mode
#define Action_Mode1_Setting	01		// 表目前位於該 program 的 setting mode
#define Action_Mode1_run_init	02
#define Action_Mode1_Play		03		// 表目前位於該 program 的 runnung mode
#define Action_Mode1_Workout	04		// 表目前位於該 program 的 run out mode
#define Action_Mode1_Warm		05		// 表目前位於該 program 的 warm up mode
#define Action_Mode1_Cool		06		// 表目前位於該 program 的 cool down mode
#define Action_Mode1_Pause		07		// 表目前位於該 program 的 Pause mode
#define Action_Mode1_wait2idle	10		// 表目前位於該 program 的 Pause mode





#define	P_IdleMode		0
#define	P1_Mode			1	// Manual
#define	P2_Mode			2	// Hill
#define	P3_Mode			3	// Fat Burn
#define	P4_Mode			4	// Cardio
#define	P5_Mode			5	// Interval
#define	P_5K			6	// Hill
#define	P_THR1			7	// Hill
#define	P_hiit			8	// Hill
#define	P_FTest			9	// Hill


#define	V_power_on_mode		0x00
#define	V_init_mode			0x00
#define	V_idle_mode			0x01
#define	V_P1_Mode			0x02	// Manual
#define	V_running_mode		0x02
#define	V_pause_mode		0x03
#define	V_GS_mode			0x04

#define	V_safety_mode		0x20
#define	V_error_mode		0x30

#define	V_app_start			0x50		// app 開始執行時，會先送一次 MainMode = app_start，襄 lwr 知道
#define	V_console_reset		0x51		
#define	V_console_eup		0x52
#define	V_console_err		0x55
#define	V_eng_mode			0x70
#define	V_factory_mode		0x90
#define	V_corestar_mode		0xB0
#define	V_product_test_Mode	0xC0


#define	kMainModePowerOn	0x00
#define	kMainModeIdle		0x01
#define	kMainModeRun		0x02
#define	kMainModePause		0x03
#define	kMainModeGsMode		0x04
#define	kMainModeEng		0x70
#define	kMainModeFactory	0x90
#define	kMainModeCoreStar	0xB0
#define	kMainModeTest		0xC0


//======================================================================================================================
// action mode
//========================================================================================================================

//======================================================================================================================
// engineer mode
//========================================================================================================================
#define Eng_Start				0
#define Eng_MainManu			Eng1_key_test
#define Eng1_start_item			Eng1_key_test
#define Eng1_end_item			Eng1_service
#define Eng1_key_test			10
#define Eng1_display_test		11
//#define Eng1_backlight_test		12
#define Eng1_sleep_set			12
#define Eng1_odo_clr			13
#define Eng1_unit				14
#define Eng1_speak				15
#define Eng1_inc_return			16
#define Eng1_service			17

#define Eng1_service_inc		0x20
#define Eng1_service_motor		0x21
#define Eng1_service_lvl2_start		Eng1_service_inc
#define Eng1_service_lvl2_end		Eng1_service_motor



#define action_mode2_0		0
#define action_mode2_1		1
#define action_mode2_2		2
#define action_mode2_3		3
#define action_mode2_4		4
#define action_mode2_5		5

//======================================================================================================================
// engineer mode
//========================================================================================================================



//===================================================================================================================
// system
//===================================================================================================================
#define V_500ms			5
#define V_1Sec			10
#define V_2Sec			20

//------------ usb update firmware 20160723
#define V_data_flash_addr		0x3f000
#define V_data_flash_status_addr		0x3f020
#define V_update_success			0x30
#define V_update_fail				0x20
#define V_update_result_clear		0x00
//------------ usb update firmware 20160723





//------------ usb bootload_ver 20170629
#define V_bootload_ver_addr		0x3f800
//------------ usb bootload_ver 20170629

//===================================================================================================================
// system
//===================================================================================================================


//===========================================================================================================
//	RS485 to inverter
//===========================================================================================================

// 隆興 ES600
// BOX 操作看 page 49, 53, 55, 50, 58, 77(通訊設定), 78(通訊設定), 79, 80, 
// RS485 cmd 看 page 53, 55, 83(重要addr = 2000H), 86, 87, 
// ERR code page 88


#define V_motor_brake_on 	0		 // 有煞車 = 煞車片不供電
#define V_motor_brake_off 	1		 // 無煞車 = 煞車片供電，放開煞車片

#define V_motor_brake_rpm_min 	2		 // 無煞車 = 煞車片供電，放開煞車片


#define V_inc_cal_en 	0x80 // 開始校正
#define V_inc_cal_stop	0	  // 停止校正



#if	0	//O_LSE


	#if 1		// =1 for calibrate LS1K inverter 
#define set_calibrate_reg_addr		0x000c
#define read_calibrate_reg_1_addr	0x000c
#define read_calibrate_reg_2_addr	0x212e

#define k_calibrate_start_1			2
#define k_calibrate_finish			0
#define k_calibrate_start_2			3
	#endif


//#define rpm_cmd_addr 0x1018		// 在 delta = 頻率命令，其值為小數點兩位
#define rpm_cmd_addr 0x1045		// 在 delta = 頻率命令，其值為小數點兩位


#define start_stop_dir_cmd_addr 0x2000 // 1:stop , 2:start , 3:dir
#define reset_err_addr 0x2000  //reset_err : 0x2002H, bit1

#define read_real_rpm_addr 0x2114	// PG Motor    feedback speed (RPM) 
//#define read_real_rpm_addr 0x2115	// PG Motor    feedback speed (RPM) 

#define set_max_rpm_addr 0x10fc		// 在 delta = 設定最高操作頻率	// 01 03 100a 0001

#define read_err_addr 0x2100   // bit7~0=error code; bit15~8=warn code
//#define read_err_addr 0x006e   // bit7~0=error code; bit15~8=warn code

#define read_status_addr 0x2101   // 運轉狀態

#define read_set_freq_addr 0x2102  // H page 應該就是 motor output freq  (Output frequency by Hz)
//#define read_set_freq_addr 0x0077  // H page 應該就是 motor output freq  (Output frequency by Hz)
#define read_H_page_addr 0x2103  // H page 應該就是 motor output freq  (Output frequency by Hz)
//#define read_H_page_addr 0x0078  // H page 應該就是 motor output freq  (Output frequency by Hz)

#define read_amp_addr 0x2105  // 01 06 pr1-12 0001

#define set_U_page_addr 0x0500  // 01 06 pr1-12 0001


#define set_acc_rate_addr 0x105f  // 01 06 pr1-11 0001
#define set_dec_rate_addr 0x1060  // 01 06 pr1-12 0001
#define para_set_spd_acc_addr 0x105f  //  (spd acc per 0.1sec)	// 20201021
#define para_set_spd_dec_addr 0x1060  //  (spd dec per 0.1sec)



//#define brake_cmd2_addr 0x00de
#define inc_set_addr 0x2051
#define inc_set_addr2 0x2052
#define inc_feedback_addr 0x0215
#define inc_up_down_addr 0x2050

#define no_body_sense_addr 0x0120   // 20190816




#define rs485_stop 0x01
#define rs485_run 0x02
#define run_rev 0x10
#define run_forward 0x20
#define brake_on 13
#define brake_off 30

#define U_page_show_Hz		12
#define U_page_show_rpm		13
#define set_max_Hz	 18500  // 24k
//#define motor_2000h_init 0b0100000000010001 //stop + forward + 上表控制速度
//#define motor_2000h_init 0x4011 //stop + forward + 上表控制速度
#define motor_2000h_init 0x0001 //stop + forward + 上表控制速度	//20170510
//#define motor_2000h_stop_forward 0b0100000000010001 //stop + forward + 上表控制速度
//#define motor_2000h_stop_forward 0x0001 //stop + forward + 上表控制速度
#define motor_2000h_stop_forward 0x0001 //stop + backward + 上表控制速度
//#define motor_2000h_run_forward 0b0100000000010010 //stop + forward + 上表控制速度
#define motor_2000h_run_forward 0x0012 //stop + forward + 上表控制速度
#define motor_2000h_run_backward 0x0022 //stop + backward + 上表控制速度

#define V_reset_rs485_err 0x0040 //stop + forward + 上表控制速度	20230626



//------ PG encode ------------------
#define PG_feedback_comp_addr 	0x021f   // bit7~0=error code; bit15~8=warn code
#define V_PG_feedback_comp 	0x01   // bit7~0=error code; bit15~8=warn code
#define V_PG_feedback_no_comp 0x02   // bit7~0=error code; bit15~8=warn code

//20170504
#define PG_fault_treat_addr 0x0226
#define V_PG_fault_ramp_stop 0x01   // bit7~0=error code; bit15~8=warn code
#define V_PG_fault_coast_stop 0x02   // bit7~0=error code; bit15~8=warn code

#define PG_feedback_freq_addr 0x0227
#define V_PG_feedbback_freq_5Hz 500   // bit7~0=error code; bit15~8=warn code

#define PG_fault_time_addr 0x0225
#define V_PG_fault_time_7s 70   // bit7~0=error code; bit15~8=warn code

//20170504


//------ EUP ------------------
#define eup_wake_pin_addr 		0x0512   //=1(WakeUp by SafeKey pin)
#define enter_eup_addr			0x2055   //=1 enter sleep mode
#define V_no_body_sense			7   // 20190816


//#define V_acc_rate_min	50
//#define V_acc_rate_max	10000

#define V_inc_force_disable	0
#define V_inc_force_up		1
#define V_inc_force_down	2
#define V_inc_force_stop	3

#define V_inc_mode_dis		0
#define V_inc_mode_up		1
#define V_inc_mode_down		2
#define V_inc_mode_stop		3

#define V_motor_brake_on 	0		 // 有煞車 = 煞車片不供電
#define V_motor_brake_off 	1		 // 無煞車 = 煞車片供電，放開煞車片


/*  // delta & liteon 沒用到
#define rs485_stop 0x01
#define rs485_run 0x02
#define run_rev 0x10
#define run_forward 0x20
#define brake_on 13
#define brake_off 30
*/




enum{
	E_485_motor_stop=1
	,E_485_motor_forward
	,E_485_inc_up_down
	,E_485_inc_feedback
	,E_485_inc_set_AD
	,E_485_read_err=6
	,E_485_H_page		// read motor freq output
	,E_485_reset_err
	,E_485_set_motor_rpm
	,E_485_read_set_motor_rpm=10
	,E_485_read_amp
	,E_485_ESP
	,E_485_inc_stop			// for delta, E_485_inc_stop = direct crtl incline (0:disable, 1:up, 2:down, 3:stop) 
	,E_485_cal_inc
	,E_485_get_inc_max=15
	,E_485_get_inc_min
	,E_485_set_spd_acc		// 20201021
	,E_485_set_spd_dec
	,E_485_motor_backward
	,E_485_get_spd_acc=20		// 20  20201021
	,E_485_get_spd_dec	
	,E_485_read_real_rpm
	,E_485_set_brake	
	,E_485_set_eup
	,E_485_set_max_Hz=25
	,E_485_set_motor_cmd_init
	,E_485_set_U_page_func
	,E_485_set_eup_wake_pin	
	,E_485_no_body_sense 
	,E_485_read_2250H_status
	,E_485_set_calibrate_reg
	,E_485_read_calibrate_reg_1
	,E_485_read_calibrate_reg_2
	,E_485_set_motor_rpm_6
};


#define V_rs485_init_err	0x05
#define V_rs485_init_ok		0x01
#define V_rs485_init_finish	0x01
#define V_rs485_initing		0x00


#define V_motor_run_forward		0		// for console uart, not for inverter
#define V_motor_run_backward	1		// for console uart, not for inverter


#endif




#if 1	// O_rm6t6
#define V_RM_ctrl_req	0xf6
#define V_RM_ctrl_ans	0xf1
#define V_RM_ctrl_ack	0xf2
#define V_RM_ctrl_nak	0xf3
#define V_RM_ctrl_end	0xf4
#define V_RM_ctrl_split	0xf7

#define V_RM_ins_read_err	0x1a



#define reset_err_addr 0xA0  //reset_err : bit3 set 1
#define read_control_addr 0x20  //reset_err : bit3 set 1

#define rpm_cmd_addr 0x90		// 在 rm = 頻率命令，其值為小數點兩位
#define start_stop_dir_cmd_addr 0xA0 // bit0: 1run or 0stop;  bit1: 0 forward, 1 backward; bit2:外部故障; bit3: err reset
#define read_amp_addr 0x13  // unit 0.01A
#define read_err_addr 0x1a   // 0 no err ; 1~91 err
#define read_H_page_addr 0x11  //  (Output frequency by Hz)
#define read_inc_cal_addr 0x28   // 0 no err ; 1~91 err
#define inc_set_addr 0x98  // for liteon to set position value
#define inc_feedback_addr 0x19 // for rm to read inc position
#define inc_up_down_addr 0xa9	// for liteon 0:disable;  1:up;  2:down;  3:stop
#define inc_cal_addr 0xa8	// for liteon 0:disable;  1:up;  2:down;  3:stop

#define read_set_freq_addr 0x10  //  (Output frequency by Hz)
#define read_real_rpm_addr 0x1b


#define set_brake_addr 0xd0  //  (Output frequency by Hz)

#if 0	// =1 (philips CT,  =0 M2 test only
#define read_inc_max_addr 0x59  //  (Output frequency by Hz)
#define read_inc_min_addr 0x5a  //  (Output frequency by Hz)
#else
#define read_inc_max_addr 0x40b1  //  (Output frequency by Hz)
#define read_inc_min_addr 0x40b2  //  (Output frequency by Hz)
#endif

#define para_set_spd_acc_addr 0x4203  //  (spd acc per 0.1sec)	// 20201021
#define para_set_spd_dec_addr 0x4204  //  (spd dec per 0.1sec)

#define para_read_4100_addr 0x4100  //  主頻率來源
#define para_set_4100_addr 0x4100  //  主頻率來源

#define para_read_4004_addr 0x4004  //  AC電壓
#define para_read_40C0_addr 0x40C0  //  VR Upper Band	設 10
#define para_read_40C1_addr 0x40C1  //  VR Upper 提早停止	設 8
#define para_read_40C2_addr 0x40C2  //  VR Lower 提早停止 設 8

#define para_read_6002_addr 0x6002  //  VR Upper Band	設 10

#define V_inc_cal_en 	0x80 // 開始校正
#define V_inc_cal_stop	0	  // 停止校正



#define V_reset_rs485_err 0x08	 //error reset，已包含stop
#define V_motor_stop 	0x0		 // 
#define V_motor_forward 	0x80 // 
#define V_motor_backward 	0x40 // 
#define V_inverter_ESP 	0x20	 // 


#define V_inc_force_disable	0
#define V_inc_force_up		0x81
#define V_inc_force_down	0x40
#define V_inc_force_stop	0

#define V_motor_brake_on 	0		 // 有煞車 = 煞車片不供電
#define V_motor_brake_off 	1		 // 無煞車 = 煞車片供電，放開煞車片


enum{
	E_485_write_2byte=1
	,E_485_write_1byte
	,E_485_read_2byte
	,E_485_read_1byte
	,E_485_inc_updown_1byte
	,E_485_read_para
	,E_485_write_para	// 20201021
	,E_485_write_1byte_return	
};



enum{
	E_485_motor_stop=1
	,E_485_motor_forward
	,E_485_inc_up_down
	,E_485_inc_feedback
	,E_485_inc_set_AD
	,E_485_read_err=6
	,E_485_H_page		// read motor freq output
	,E_485_reset_err
	,E_485_set_motor_rpm
	,E_485_read_set_motor_rpm=10
	,E_485_read_amp
	,E_485_ESP
	,E_485_inc_stop
	,E_485_cal_inc
	,E_485_get_inc_max=15
	,E_485_get_inc_min
	,E_485_set_spd_acc		// 20201021
	,E_485_set_spd_dec
	,E_485_motor_backward
	,E_485_get_spd_acc		// 20  20201021
	,E_485_get_spd_dec	
	,E_485_read_real_rpm
	,E_485_read_control	
	,E_485_set_para
	,E_485_cal_inc_state
};

#endif


#define set_U_page_addr 0x0500  // 01 06 pr1-12 0001


#define V_rs485_init_err	0x05
#define V_rs485_init_ok		0x01
#define V_rs485_init_finish	0x01
#define V_rs485_initing		0x00


/*  // delta & liteon 沒用到
#define rs485_stop 0x01
#define rs485_run 0x02
#define run_rev 0x10
#define run_forward 0x20
#define brake_on 13
#define brake_off 30
*/



#define V_acc_rate_min	5
#define V_acc_rate_max	1000



#define V_motor_run_forward		0
#define V_motor_run_backward	1
//===========================================================================================================
//	RS485 to inverter
//===========================================================================================================



//========================================================================================================================
// uart
//=======================================================================================================================
#define V_RxBuf0 50
#define V_RxBuf2 50


//========================================================================================================================
// uart
//=======================================================================================================================



//=====================================================================================================================
//	EEPROM
//=====================================================================================================================

#define	OdoSaveTime							1200		// 1200 秒, save 一次 ODOMeter, TimeMeter
//=====================================================================================================================
//	EEPROM
//=====================================================================================================================






//========================================================================================================================
// LED and str string
//========================================================================================================================
#define V_7SegChar_clr_all 0x7C70
#define V_7SegChar_or_dot	0x8000
#define V_7SegChar_clr_dot	0x7FFF

#define V_100_addr		2
#define V_10_addr		1
#define V_1_addr		0

//----------------- 7Seg  -----------------------
//
//-----------------------------------------------

#define Char_0			0
#define Char_1			1
#define Char_2			2
#define Char_3			3
#define Char_4			4
#define Char_5			5
#define Char_6			6
#define Char_7			7
#define Char_8			8
#define Char_9			9
#define Char_A			10
#define Char_b			11
#define Char_C			12
#define Char_d			13
#define Char_E			14
#define Char_F			15
#define Char_all		16
#define Char_dot		17
#define Char_Minus		18
#define Char_Desh		19
#define Char_H			20
#define Char_L			21
#define Char_P			22
#define Char_U			23
//#define Char_t			24
//#define Char_r			25
#define Char_SP			24








//------- DM -------------------------------------------------------------------------------------------
#define Color_0			0	//速度
#define	Color_1			1	//揚升
#define	Color_Non		0xff



#define Dot___NON				0xff
#define Dot_SPD					0
#define Dot_INC					1
#define Dot_Tract				2
#define Dot_Scan				3
#define Dot___					Dot_Scan
#define Dot_symm				20

#define Dot_Scan_S				0
#define Dot_ScanSPD				0
#define Dot_ScanINC				1
#define Dot_ScanTrack			2
#define Dot_Scan__				Dot_ScanTrack

#define Dot_SPD_Temp			10	
#define Dot_INC_Temp			11	


//*****************************************************************************
// 1~10		: Profile
// 11~14  	: HR pic
// 15~16 	: 心電圖
// 17		 	: 版本	
#define 	Pic_HR11		11
#define 	Pic_HR12		12
#define 	Pic_HR21		13
#define 	Pic_HR22		14
#define 	Pic_NoHR1		15
#define 	Pic_NoHR2		16
//#define 	Pic_Pulse		17
#define 	Pic_Mile		18
#define 	Pic_KM			19
#define 	Pic_LAP			20
#define 	Pic_Version		21

#define 	Pic_3			22
#define 	Pic_2			23
#define 	Pic_1			24
#define 	Pic_GO			25
#define 	Pic_5KM			26


//---- MW -------------------------------------------------------------

#define SegData_S 				0		// For Noraml
#define SegData_S2 				0		// For  Symmetry

#define V_SegData_MW1			0		//watts, time elapsed, calories, distance 
#define V_SegData_MW2			1		//mets, time remaining, calories/hr, pace
#define V_SegData_MW3			2		//segment time
#define V_SegData_MW4			3		//vertical
#define V_SegData_Scan			4
#define V_SegData___			5

#define V_ScanTime_SegData		4		// 4sec


//------------------------------------------

#define SegData_TopSpeed_Temp		10	// 等別的選項
#define SegData_THR_Temp			11	// 等別的選項
#define SegData_manual_speed		12	// 等別的選項
#define SegData_ShowString			20

#define V_SegData_warm_up_timr		30	// 等別的選項



//------------------------------------------
#define SegData2_MW2_Cadence 	1
#define SegData2_MW1_Pace		0
#define SegData2_MW3_Steps		2
#define SegData2___				2


#define PointBit_MiChar			_b6
#define PointBit_7Seg			_b7
//------ Segment Scan Line --------
#define SegLED_HRbar1			1			// b0~7 		SCL 32
#define SegLED_HRbar2			2			// b8			SCL 33
#define SegLED_BLE				0			// b13~14	SCL 33
#define SegLED_lap1				3			// b0~7 		SCL 32
#define SegLED_lap2				4			// b8			SCL 33



#define LED_Track			BIT0
#define LED_SPD				BIT1
#define LED_INC				BIT2
#define LED_all				BIT0+BIT1+BIT2
#define LED_HeartIcon1		0x1E
#define LED_MW1				BIT6
#define LED_MW3				BIT5

#if 0
#define V_TrackNum			12
#define V_Track_timr_E1		208333
#define V_Track_timr_E2		208337
#define V_Track_timr_M1		333333
#define V_Track_timr_M2		333337
#else
#define V_TrackNum			28
#define V_Track_timr_E1		89285
#define V_Track_timr_E2		89305
#define V_Track_timr_M1		142857
#define V_Track_timr_M2		142861
#endif

#define V_7SegRam			6		// Ram 佔 16 個
#define V_LapRam			4		// Ram 佔 16 個
#define V_HRRam				3		// Ram 佔 16 個
#define V_Lap_HRRam			8		// Ram 佔 16 個
#define V_MiCharRam			18
#define V_DMRam				30
#define V_DMLine			24   	//DM圖形只有24行，故每次Action.Speed(inc)只能轉換24行buf到 Display.Profile[]
#define V_DM_max_Line		35   	//interval max=15 => 30-1+6 = V_DMLine = 35 => HIIT profile 最多35行
#define V_SegLine			36

#define V_Dot_H 			10
#define V_Dot_W 			24



//---- 7seg sft-------------------------------------------------------------

//#define _7seg_time 		0
#define _7seg2_lap 			3
#define _7seg_inc			0
//#define _7seg_dist		7
#define _7seg2_heart		0
#define _7seg_spd			3




//========================================================================================================================
// LED and str string
//========================================================================================================================



//==================================================================================================================
//	 Key Define  
//==================================================================================================================
 /*
 		編排值-實體值 (陣列位置) b0~b6		xxxxxxx
	  8-21 (3.0)		7-22(3.1) DM		14-24 (3.3)
	  9-14 (2.0)									15-17 (2.3)
	10-15 (2.1)									16-25 (3.4)
	11-23 (3.2)									17-18 (2.4)
	12-16 (2.2)									18-19 (2.5)
										

	0-0		2-1		3-3		4-7			6-8
	(0.0)		(0.1)		(0.3)		(1.0)			(1.1)
	mw		up			enter    down		fan(SetPara)	
			
					1-2			5-4
					(1.4)			(2.4)
					start			stop
 */
#define V_ScanLineMax 		1
#define V_HoldKeyTime 		100	// 1 Sec for Inc_dec
#define V_ResetTime 		200	// 2 Sec for Reset
#define V_IncDecTime		10


//#define V_ttl_key_amount		28	//總共有28個key
#define V_ttl_key_amount		9	//總共有33個key		20161103
#define V_key_test_check_sum	0xffffffff	//總共有28個key = 28個 bit ;  0x03ffffff = 26個 bit = 總共有26個key
#define V_key_test_check_sum1	0x01	//總共有28個key = 28個 bit ;  0x03ffffff = 26個 bit = 總共有26個key


 //-----------------------
//#define	K_0					0		//0.4 = 4 = manual mode
#define	K_START				1		//0.0 = 0 = symm mode
#define	K_SPDUp				2		//1.0 = 8 = FIT-TEST 
#define	K_SPDDown			3		//2.0 = 16 = HR 
#define	K_Alarm				4		//0.2 = 2 = interval mode	 
#define	K_INCUp				5		//1.2 = 10 = user mode	 
#define	K_INCDown			6		//2.2 = 18 = 5K
#define	K_Pause				7		//0.3 = 3 = hill program 
#define	K_CoolDown			8		//1.3 = 11 = plateau	 
#define	K_Reverse			9		//2.3 = 19 = cardio

   
#define	V_no_key_data	0x01ff		// 0b0000000111111100


#define BIT_deck_up 		BIT0		// 0.0
#define BIT_deck_down 		BIT0		// 2.0
 //==== 20141208 deck ==================================================


#define BIT_SpdUp 		BIT1		
#define Key_port_spd_up	Key.TempPortD0	 
#define BIT_SpdDown		BIT2		
#define Key_port_spd_down	Key.TempPortD0	

#define BIT_IncUp 		BIT4		
#define Key_port_inc_up	Key.TempPortD0	
#define BIT_IncDown 	BIT5		
#define Key_port_inc_down	Key.TempPortD0	

#define BIT_Alarm 	BIT3		
#define Key_port_enter	Key.TempPort0	
#define BIT_Start 	BIT0		
#define Key_port_start	Key.TempPortD0	
#define BIT_Stop	BIT0		
#define Key_port_stop	Key.TempPortD0	
#define BIT_Reset 	BIT_Stop
#define Key_port_reset	Key_port_stop	

#define BIT_Pause 	BIT6		
#define Key_port_enter	Key.TempPort0
#define BIT_CoolDown 	BIT7		
#define Key_port_enter	Key.TempPort0


//==================================================================================================================
//	 Key Define  
//==================================================================================================================



//==================================================================================================================
// uart3
//==================================================================================================================

#if 1	// O_uart3
#define V_RxBuf3_max		250

#if 1	// =1 like M2 EMS 20220315
#define V_u3_cmd_len_other	3		// cmd 'start' + 'len' + 'end' => len other = 3
#define V_u3_cmd_len_min	2		// cmd len min = 2
#else
#define V_u3_cmd_len_min	3		// len + end => 2+1 = 3
#endif

#define V_u3_cmd_start		'['
#define V_u3_cmd_end		']'

#define V_u3_cmd_connect	1
#define V_u3_cmd_reset		2

#define V_ur_cmd_connect_chk		0x51
#define V_ur_cmd_reset_chk			0x52


#define V_ur_ITE_ask				0xB0
//#define V_ur_reask_init				0x80
//#define V_ur_reask_rpm_inc_err		0x03
//#define V_ur_reask_rpm_amp_err		0x70
//#define V_ur_reask_cal_inc_err		0x90

#define V_ur_ITE_rd_set_spd_inc		0xB1
#define V_ur_ITE_rd_now_spd_inc		0xB2
#define V_ur_ITE_set_unit			0xB3
#define V_ur_lwr_send_sym			0xB4

#define V_ur_ITE_set_spd_inc		0xB5
#define V_ur_ITE_set_acc_rate		0xB6
#define V_ur_ITE_set_MainMode		0xB7
#define V_ur_ITE_stop_spd_inc		0xB8

#define V_ur_lwr_send_inc_sensor_AD	0xB9
#define V_ur_ITE_ctrl_brake			0xBA
#define V_ur_ITE_ctrl_inc_cal		0xBB

#define V_ur_ITE_set_flash_acc_rate	0xBC
#define V_ur_ITE_rd_inc_cal_data	0xBD

#define V_ur_ITE_ctrl_timeout		0xBE
#define V_ur_ITE_clr_error			0xBF


//#define V_ur_ITE_set_spd_max_hz		0xC3

#define V_ur_ITE_rd_FW_HW			0x99
//#define V_ur_ITE_rd_FW_date			0xF1
//#define V_ur_ITE_en_EUP				0xF2

#define V_ur_ITE_en_reset			0xFA
#define V_ur_ITE_ldrom_stop			0xFB


#define V_ur_ITE_timeout_chk_data		0xA5
#define V_ur_ITE_incTTL_cal_chk_data	0xA5
#define V_ur_ITE_inc_cal_chk_data		0xA6		// 單獨做前揚升校正
#define V_ur_ITE_inc2_cal_chk_data		0xA7		// 單獨做後揚升校正

#define V_ur_ITE_cal_inverter		0xB1		// 單獨做後揚升校正

#define V_ur_ITE_inc_stop_chk_data	0xA5
#define V_ur_ITE_inc_normal_chk_data	0
#define V_ur_ITE_brake_on_chk_data	0xA5
#define V_ur_ITE_brake_off_chk_data	0
#define V_ur_ITE_reset_chk_data		0xA5

#define V_ur_ITE_chk_data			0xA5
#define V_ur_ITE_unit_km			0x00
#define V_ur_ITE_unit_mile			0x01

#define V_inc_state_unknow			0x00	// out
#define V_inc_state_stop			0x01	// out
#define V_inc_state_moving			0x05	// out
#define V_inc_state_moving_up		0x05	// out
#define V_inc_state_moving_down		0x07	// out

#define V_inc2_state_unknow			0x00	// out
#define V_inc2_state_stop			0x01	// out
#define V_inc2_state_moving			0x05	// out
#define V_inc2_state_moving_up		0x05	// out
#define V_inc2_state_moving_down	0x07	// out

#define V_m452_initing			0x00	// out
#define V_m452_init_ok			0x01	// out
#define V_m452_init_error		0x05	// out

#endif

#define k_cal_inc_finish		0x20
#define k_cal_inc_err1_finish	0x21
#define k_cal_inc_err2_finish	0x22
#define k_cal_inc_err3_finish	0x23


#if 1	// =1 for calibrate LS1K inverter
#define k_cal_inverter_running	0x31
#define k_cal_inverter_finish	0x40
#define k_cal_inverter_error	0x41
#endif
//==================================================================================================================
// uart3
//==================================================================================================================



//=========================================================================================================================
//    6 axial,  ADXL345  
//=========================================================================================================================

#define	SlaveAddress   0xA6	  //定義器件在IIC總線中的從地址,根據ALT  ADDRESS地址引腳不同修改

//#define axial_buf_max	51
//#define axial_buf_max	31
#define axial_x100_buf_max			101
#define axial_x100_buf_max_1		100
#define axial_x100_avg_buf_max		101
#define axial_x100_avg_buf_max_1	100
//#define axial_buf_max	201

#define axial_zero2_buf_max	100
#define axial_zero2_avg_buf_max	4000
#define watch_distribution_max 40
#define axial_recal_cnt_max	1500

#define axial_step_buf_max		101
#define axial_step_buf_max_1	100	// = axial_step_buf_max-1

#if 0	//G250
#define axial_step_threshold	200	// = 
#define axial_step_buf_diff_min	88	// 
#else
//#define axial_step_threshold	50	// = 
//#define axial_step_buf_diff_min	22	// 
#define axial_step_threshold		50	
#define axial_step_buf_diff_y1_min	30	  
#define axial_step_buf_diff_x1_min	20	 
#endif

#define V_chk_step_R	2	// 1 = 判斷右腳
#define V_chk_step_L	1	// 0 = 判斷左腳
//#define V_first_step_R	1	// 0 = 先判斷左腳    1 = 先判斷右腳
//#define V_first_step_L	0	// 0 = 先判斷左腳    1 = 先判斷右腳

#define V_first_step_L_R	0	// 0 = 先判斷左腳    1 = 先判斷右腳

#define V_power_on_step_sensor_delay	40
#define V_6axial_zero_ttl_cnt			40
#define V_6axial_lpf_beta				0.0025
#define V_6axial_lpf2_beta				0.004
#define V_6axial_lpf_gain				1000
#define V_6axial_Gy1_tempa_gain			0.0024

//=========================================================================================================================
//    6 axial,  ADXL345  
//=========================================================================================================================




//=========================================================================================================================
//   GEM3 
//=========================================================================================================================

#define _ECER_success		1
#define _ECER_not_support	2
#define _ECER_not_permit	5

#define o_Uart1 		1
//-----------------BT -----------------------------------
#define 	_BT_ID_HRS				0x180D
#define 	_BT_ID_DeviceInfo	0x180A
#define 	_BT_ID_Battery			0x180F
#define 	_BT_ID_FTMS 				0x1826
#define 	_BT_ID_Speed_Cadence	0x1816
#define 	_BT_ID_Power			0x1818


//-----------------ANT+-----------------------------------

#define 	_ANT_ID_HRS 				0x0078	// 120
#define 	_ANT_ID_FEC 			0x0011	// 17
#define 	_ANT_ID_BikePower	0x000B// 11
#define 	_ANT_ID_BikeSpeed	0x007B	// 123
#define 	_ANT_ID_BikeCadence 	0x007A	// 122
#define 	_ANT_ID_BikeSpeed_Cadence	0x0079	// 121

#define 	_ANT_Connect_Far_0				0	//不 Care 遠 近 
#define 	_ANT_Connect_Far_1				1	//最 近 
#define 	_ANT_Connect_Far_10 		10	//最 遠 

#define 	_ANT_ID16bit			0	// for : Set Device Number
#define 	_ANT_ID20bit			1

#define 	_StartCheck 		1
#define 	__ck_Start					0x01					//_StartCheck
#define 	__ck_ok 					0x55	
//-----------------Cmmon -----------------------------------
#define 	_TOut_Conct 	10	// 10 秒
#define 	_TOut_Srch		16	// 20 秒
//#define	_TOut_ScanHRS		7	// 20 秒	用 _TOut_Srch 的 Flag 判斷

#define 	_HRSDeviceNum	5	
#define 	_HRS_MacNum 	6	
#define 	_HRSDeviceNameLen		15


//----------------- -----------------------------------
	#define o_Gem3_Test			1
		#if o_Gem3_Test
		#define o_Gem3_Test_BT_SetDeviceName		1		//idx 22 23
		#define o_Gem3_Test_BT_Reciver		1					//idx 11  19 20 21
		#define o_Gem3_Test_ANT_Reciver		1					//idx 10  16 17 18

		#define o_GymConnect_Test							1
		#define o_Ant_Configuration_Test				1
		#endif


//---------------------------------------------
//-------------- Ck Cmd ------------------------ 
#define _ck_antID				2		// 1~999
#define _ck_bleName			3		// BIKE-1~1000
#define _ck_FECEn				4
//#define _ck_antSerialNum	5





//#define _ck_gymType			10		// 2 : Bike
//#define _ck_gymStatus		11		// 2 : Bike


//---------------------------------------------
//-------------- Chg Cmd -----------------------
#define _chg_gymWoutData		0x80			//o_Gem3_Ftms
#define _chg_gymState				0x81	
#define _chg_gymType				0x82				// 2 : Bike
#define _chg_gymFMF					0x83
#define _chg_gymIncRang			0x84
#define _chg_gymResRang			0x85
#define _chg_antSerialNum		0x86

//---------------------------------------------
//-------------- TYPE --------------------------
	#define _Type_Treadmill			0x01			
	#define _Type_Bike					0x02		
	#define _Type_Stepper			0x03		
	#define _Type_Stair					0x04		
	#define _Type_EL						0x05	
	#define _Type_Rower				0x08	

	#define _FMF_IndoorSimu		_b13
	#define _FMF_IndoorBikeSimulator		_b13
	#define _FMF_SpeedCtrl			_b0
	#define _FMF_InclineCtrl		_b1
	#define _FMF_ResistSCtrl		_b2

	//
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


//=========================================================================================================================
//   GEM3 
//=========================================================================================================================




#if O_IEC60730
#define RAM_LENGTH		0x00008000
//#define ROM_LENGTH		0x0002ffff
#define ROM_LENGTH		0x0001a000
#define FAIL			0
#define PASS			1

#define MARCHC_PASS 1
#define MARCHC_FAIL 0

#define MARCHX_PASS 1
#define MARCHX_FAIL 0


#define IEC_chk_ram_addr1	(SRAM_BASE + 0x2AAA)
#define IEC_chk_ram_addr2	(SRAM_BASE + 0x5555)	

#define IEC_chk_ram1  0x20002aaa	//   IEC_chk_ram_addr1	//  (volatile uLong) *IEC_chk_ram_addr1
#define IEC_chk_ram2  0x20005555	//   IEC_chk_ram_addr2  // (volatile uLong) *  IEC_chk_ram_addr2


typedef struct
{

    __IO uint32_t ram;           /* Offset: 0x04  WWDT Control Register                                              */

} iec_chk1_addr;

typedef struct
{

    __IO uint32_t ram;           /* Offset: 0x04  WWDT Control Register                                              */

} iec_chk2_addr;


#define iec_chk_ram1_BASE            (0x20000000UL + 0x02aaa)
#define iec_chk_ram2_BASE            (0x20000000UL + 0x05555)

#define iec_chk1                 ((iec_chk1_addr *)  iec_chk_ram1_BASE)
#define iec_chk2                 ((iec_chk2_addr *)  iec_chk_ram2_BASE)

#endif

