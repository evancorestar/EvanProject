#define V_PauseTime		1	// 5分鐘




//---- Mi_char --------------------------------------------------------
// 0Bggfedcba,    0B Pnmlkjh               ;	o_ccc_KeilC
#define Mi_char_0_1	0x3f
#define Mi_char_0_2	0x00
#define Mi_char_1_1	0x06
#define Mi_char_1_2	0x00
#define Mi_char_2_1	0xdb
#define Mi_char_2_2	0x00
#define Mi_char_3_1	0xcf
#define Mi_char_3_2	0x00
#define Mi_char_4_1	0xe6
#define Mi_char_4_2	0x00
#define Mi_char_5_1	0xed
#define Mi_char_5_2	0x00
#define Mi_char_6_1	0xfd
#define Mi_char_6_2	0x00
#define Mi_char_7_1	0x07
#define Mi_char_7_2	0x00
#define Mi_char_8_1	0xff
#define Mi_char_8_2	0x00
#define Mi_char_9_1	0xef
#define Mi_char_9_2	0x00

#define Mi_char_sp_1	0x00
#define Mi_char_sp_2	0x00
#define Mi_char_A_1	0XF7
#define Mi_char_A_2	0x00
#define Mi_char_B_1	0x8f
#define Mi_char_B_2	0x12
#define Mi_char_C_1	0X39
#define Mi_char_C_2	0x00
#define Mi_char_D_1	0X0F
#define Mi_char_D_2	0X12
#define Mi_char_E_1	0XF9
#define Mi_char_E_2	0x00
#define Mi_char_F_1	0XF1
#define Mi_char_F_2	0x00
#define Mi_char_G_1	0XBD
#define Mi_char_G_2	0x00
#define Mi_char_H_1	0XF6
#define Mi_char_H_2	0x00
#define Mi_char_I_1	0X09
#define Mi_char_I_2	0X12
#define Mi_char_J_1	0X11
#define Mi_char_J_2	0X22
#define Mi_char_K_1	0X70
#define Mi_char_K_2	0X0C

#define Mi_char_L_1	0X38
#define Mi_char_L_2	0x00
#define Mi_char_M_1	0X36
#define Mi_char_M_2	0X05
#define Mi_char_N_1	0X36
#define Mi_char_N_2	0X09
#define Mi_char_O_1	0X3F
#define Mi_char_O_2	0x00
#define Mi_char_P_1	0XF3
#define Mi_char_P_2	0x00
#define Mi_char_Q_1	0X3F
#define Mi_char_Q_2	0x80
#define Mi_char_R_1	0XF3
#define Mi_char_R_2	0x08
#define Mi_char_S_1	0XED
#define Mi_char_S_2	0x00
#define Mi_char_T_1	0X01
#define Mi_char_T_2	0X12

#define Mi_char_U_1	0X3E
#define Mi_char_U_2	0x00
#define Mi_char_V_1	0X30
#define Mi_char_V_2	0X24
#define Mi_char_W_1	0X36
#define Mi_char_W_2	0X28
#define Mi_char_X_1	0x00
#define Mi_char_X_2	0X2D
#define Mi_char_Y_1	0x00
#define Mi_char_Y_2	0X15
#define Mi_char_Z_1	0X09
#define Mi_char_Z_2	0X24

#define Mi_char_minus_1	0XC0
#define Mi_char_minus_2	0x00
#define Mi_char_slash_1	0x00
#define Mi_char_slash_2	0X24
#define Mi_char_backslash_1	0x00
#define Mi_char_backslash_2	0X09
#define Mi_char_dot_1	0x00
#define Mi_char_dot_2	0X40
#define Mi_char_greater_1	0x00
#define Mi_char_greater_2	0X0C
#define Mi_char_less_1	0x00
#define Mi_char_less_2	0X21
//1-----	T_SegCharString Index ------
//設定 字串
#if O_MutiStr	//定義要放在這厘
//------------------------------------
//
//------------------------------------
#define MutiStr_Pause			0
//#define MutiStr__		1
#define MutiStr_SelProg			2
#define MutiStr_EnterProg1	3
#define MutiStr_EnterProg2	4

#define MutiStr_SetAGE			5
#define MutiStr_SetWeight		6
#define MutiStr_SetTime		7
#define MutiStr_SetMaxL		8
#define MutiStr_SetTarHR		9

#define MutiStr_SetTarWatt 	10
#define MutiStr_NumOfInterval	11
#define MutiStr_SetSprintLevel	12
#define MutiStr_SetRestLevel 	13
//#define MutiStr_IntervalTimes 	14
#define MutiStr_SetSprintTime 	14
#define MutiStr_SetRestTime 	15

#define MutiStr_HR1 					16
#define MutiStr_HR2 					17
#define MutiStr_NoHR_Detected 			18
#define MutiStr_ReEnterTHR 					19

#define MutiStr_HRTooHigh_ProgEnd 	20
#define MutiStr_Begin_Pedaling 			21
#define MutiStr_NoRPM_ProgEnd 			22
#define MutiStr_THR_Reach 					23
#define MutiStr_YMCA 							24

#define MutiStr_SetGender 					25
//#define MutiStr_SetGender2 					26
#define MutiStr_Invalid_NoHR 				27
#define MutiStr_Invalid_HROutRange 	28
#define MutiStr_Invalid_RPMOutRange 29

#define MutiStr_Engineer 			30
#define MutiStr_ODOReset 		31
#define MutiStr_ProgEnd			32		// 按2 下 Stop 
#define MutiStr_ProgComplete	33		// 時間跑完
#define MutiStr_WarmUp 			34


//------------------------------------
//
//------------------------------------
// 0
#define Str__ 						0
#define Str_Pause1 			1
#define Str_Pause2 			2
#define Str_Pause3 			3
#define Str_ProgComplete 	4
#define Str_ProgEnd 			5
#define Str_Summary 		6

//#define Str_SelProg1 			7
//#define Str_SelProg2 			8
#define Str_Sel_A_Prog 		7
#define Str_OrStartToBegin 	8

#define Str_PressEnterOr 	9	// EnterProg1
// 10
#define Str_StartKeyToBegin 	10	// EnterProg2
#define Str_OrEnterToModify 11	// EnterProg3
//#define Str_OrStartToBegin 	40	// EnterProg4

#define Str_USE__Key 		12
#define Str_PressEnter 		13	// Press Enter
#define Str_SetTime 			14
#define Str_SetAGE 			15
#define Str_SetWeight 		16
#define Str_SetMaxL 			17
#define Str_SetTarHR			18
#define Str_SetTarWatt 		19
//20
#define Str_Time 				20
#define Str_AGE 					21
#define Str_Weight 				22
#define Str_MaxL 				23
#define Str_TarHR				24
#define Str_TarWatt 			25
//------------------------------------
#if O_HIIT
#define Str_NumOfInterval 	26
#define Str_SprintLevel__ 		27
#define Str_RestLevel__ 		28
#define Str_IntervalTimes 		29
//30
#define Str_Sprint__Rest__ 	30
#define Str_TotalTime__ 		31
#define Str_SprintIN_Time 				32
#define Str_RestIN_Time 		33
#define Str_RestNO_IN__ 			34
#define Str_SprintNO_IN__ 	35		
#define Str_SprintNO_Time 	36		
#define Str_WarmUp 				37
#define Str_CoolDown 			38
#define Str_WarmUpLevel__ 	39
#define Str_CoolDown_IN 		40
//40
//#define Str_SprintLevel__ 		40
#define Str_SelfAdjLevel 		41
#define Str_GreatJob 				42
#endif
#define Str_HR1			 			43
#define Str_HR2 						44
#define Str_PressHRForMore 45
#define Str_NoHR_Detected 	46
#define Str_HoldSensors 		47
#define Str_NoHR_ProgEnd 	48
#define Str_HRTooHigh 			49
//50
#define Str_EnterNewTHR 		50

//#define Str_ProgEnd			 	51
#define Str_RestNO_Time 		51			//#if O_HIIT
#define Str_Begin_Pedaling 	52

#define Str_Reduce_PedalSpeed	53
#define Str_NoRPM_ProgEnd 		54
#define Str_THR_Reach 					55
//------------------------------------

#if 1//O_FTest_1_Show
#define Str_YMCA_Protocol 		56
#define Str_EnterKeyToBegin 			57
#define Str_Gender 					58
//#define Str_Gender_FeMale 		59
#define Str_FTest_MainTain50RPM	59
//60
#define Str_FTest_WorkKgm		60
#define Str_FTest_WorkWatt		61
#define Str_FTest_HRTGT			62
#define Str_FTest_Time				63

#define Str_FTest_RPMTatget	64
#define Str_FTest_YourScore		65
#define Str_FTest_InvalidTest	66	
#define Str_FTest_NoHR 			67
#define Str_FTest_HROutRange 	68
#define Str_FTest_RPMOutRange 69
//#else
// 70
#define Str_NoHR						70
#endif
#define Str_LevelMaxL 				71
#define Str_RampLevel 				72
#define Str_Level_MAX__			73
//#define Str__							74
//#define Str__							75
//#define Str__							76
//#define Str__							77
//#define Str__							78
//#define Str__							79
//80
#define Str_M_PressAllKey 		80		//xx
#define Str_M_Pass 					81
#define Str_M_Engineer 				82
#define Str_M_KeyTest 			83
#define Str_M_DisplayTest		84
#define Str_M_BackLightTest 	85
#define Str_M_Sleep_ON 			86
#define Str_M_Sleep_OFF 			87
#define Str_M_ODOMeter 			88
#define Str_M_ODOMeter__HRS 	89
//90
#define Str_M_EnterReset 			90
#define Str_M_ENGLISH 			91
#define Str_M_METRIC 				92
#define Str_M_Speaker_ON 		93
#define Str_M_Speaker_OFF 		94

#define Str_M_Bike 					95
#define Str_M_Elliptical 				96
#define Str_M_BrakeTest 			97
#define Str_M_PWMOut__ 		98
#define Str_M_SensorTest 		99
//100
#define Str_M_Reed__RPM__ 	100


//110
#define Str__ShowTime 				110
#define Str__ShowVer 				111

#define Str_RampError 				112
#define Str_Err_EEPROM 			113
#define Str_ConsoleReset			114
		#if O_MutiStr_ShowProgName
#define Str_ProgName1			115
#define Str_ProgName2			116
#define Str_ProgName3			117
#define Str_ProgName4			118
#define Str_ProgName5			119
#define Str_ProgName6			120
#define Str_ProgName7			121
#define Str_ProgName8			122
#define Str_ProgName9			123
#define Str_ProgName10		124
 		#endif
	#if 0//O_FusionMode
#define Str_NumOfInterval	125
//#define Str_IntervalTime		126
#define Str_RecoveryTime		126
//#define Str_Recovery			127
	#endif

#define Str_xx		255

//------------------------------------
//
//------------------------------------

#endif //O_MutiStr


