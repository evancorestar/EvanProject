void F_2mSecProcess(void);
void F_SystemInit(void);
void Sub_Init_Sys(void);
void Sub_Init_IO(void);
void Sub_Init_TimerA(void);
void Sub_Init_TimerB(void);
void Sub_Init_TimerC_PWM(void);
void Sub_Init_UART0(void);
void Sub_Init_UART1(void);
void F_PowerOnString(void);
void A_SWCTRL(uChar onoff);
void Force_IdleMode(void);
void F_CheckSleep(void);
void test(void);

void F_BeepPulse(void);
void F_BeepProcess(void);
void F_KeyboardScan(void);
uChar GetASCII (uChar data);
void read_UID(void);

//======================================================================================================================
// main sub
//======================================================================================================================
void F_idle_mode(void);
void F_manual_mode(void);
void F_SafetyMode(void);
void F_ErrorMode(void);


void F_5K_mode(void);
void F_FTest_mode(void);
void F_THR_mode(void);
void F_hiit_mode(void);
void F_program_mode(void);
void F_all_setting_Mode(void);

void key_selt_program(void);
void key_start_to_run(void);
void key_start_to_QK_run(void);		
void key_to_setting_mode(void);
void data_init(void);
void DoSetting(void);
void Reset(void);
void ev_Enable_INT(void);
void F_normal_mode(void);

//======================================================================================================================
// main sub
//======================================================================================================================


//======================================================================================================================
// display
//======================================================================================================================
void flash_7Seg(uChar Saddr);

void Display_7Seg8(void);
void Display_7Seg8_2s(void);
void Display_7Seg8_2digital(void);
void Display_speed(void);
void Display_incline(void);




void Set7SegRam(uChar data);


void F_Check7Seg(uChar Tdata,uChar Taddr);
void F_Show7Seg(uChar Tdata,uChar Taddr);
void F_Clear7Seg(uChar Taddr);
void Display_7Seg8p(uChar sft);
void F_Check7Seg2(uChar Tdata,uChar Taddr);
void F_Show7Seg2(uChar Tdata,uChar Taddr);
void F_Clear7Seg2(uChar Taddr);
void Display_7Seg2_8(uChar sft);



void F_ClearMiChar(uChar Taddr);
void F_ShowMiChar(uChar Tdata,uChar Taddr);
void F_CheckMiChar(uChar Tdata,uChar Taddr);
void Display_W16(uChar sft);
//void Display_DotLED(void);		//商用的沒有這個 LED
void Display_W8(uChar sft);
void Display_W8_s2(uChar sft);
void Display_W8_2(uChar sft);
void Display_W16_3(uChar sft);
void Clear_M4(uChar sft);
void Clear_M3(uChar sft);
void Clear_M2(uChar sft);
void display_run_init(void);


void check_string_order_flag(void);
void Disp_warm_timr(void);
void Display_W16_s3(uChar sft);
void Display_W16_s2(uChar sft);
void Display_W8_2_s2(uChar sft);
void Display_7Seg16_d3(uChar sft);
void Display_W16_3_s2(uChar sft);
void summary_auto_scan(void);	//20161208
void F_Show7Seg_all(void);

//======================================================================================================================
// display
//======================================================================================================================




//======================================================================================================================
// function 
//======================================================================================================================
void Int_BCD(void);
void Char_BCD(void);
void Char_HEX(void);

void Force_Wait(uChar data8);
void Force_Wait_Beep(uChar data8);

void DelayX(uInt cnt);
void F_DataProcess(void);
void F_ErrorProcess(void);


void set_inc_table(void);

//======================================================================================================================
// function 
//======================================================================================================================


//======================================================================================================================
// mode , main sub
//======================================================================================================================

void ClearActionMode(void);
void F_5K_mode(void);
void key_stop_setting_to_idle(void);
void F_321go_load(void);
void Key_UpDn_SPD(void);
void Key_SelSegData(void);
void Key_UpDn_INC(void);
void F_TimeUpDownEvent(void);
void disp_spd_key_press(void);
void F_dist_down_event(void);
void set_top_spd(void);
void F_idle_mode_init(void);
void Key_THR_UpDown(void);
void stop_treadmill(void);
void key_enter_to_see_score(void);
void THR_inc_inc(void);
void THR_inc_dec(void);

void key_stop_to_pause(void);
void key_stop_to_workout(void);

void PowerDownFunction(void);

//======================================================================================================================
// mode , main sub
//======================================================================================================================


//======================================================================================================================
// uart
//======================================================================================================================
void F_RxProcess0_FmMCU(void);
void run_RS485(void);
void Tx0_out(void);
unsigned int crc_chk(uChar *data, uChar length);


//======================================================================================================================
// uart
//======================================================================================================================







//======================================================================================================================
// key
//======================================================================================================================

void F_HoldKeyProcess(void);
void ClearHoldKeyStatus(void);
void F_ScanLine(void);
void F_CalKeyValue(void);
void F_NumberTransfer4(void);
void F_NumberTransfer_spd(void);
void clr_key_NBuf(void);
void set_spd_clr_key_cnt(void);
void set_data_up_key_chk(void);
void set_data_down_key_chk(void);
void keypad_overRange_reset(void);
void keypad_overRange_reset_spd(void);
void F_set_clr_key_cnt(void);


//======================================================================================================================
// key 
//======================================================================================================================



//======================================================================================================================
// test mode 
//======================================================================================================================

void F_safeykey(void);
void select_err_string(uChar SelStr);
void F_FactoryMode(void);
//void Key_chk_factory(void);
void F_EngMode(void);
void prodcut_test_mode(void);
void error_to_stop_inverter(void);

//======================================================================================================================
// test mode 
//======================================================================================================================



//======================================================================================================================
// Ftest mode 
//======================================================================================================================

void read_FTest_profile(void);
void cal_hiit_ttl_line(void);
void Disp_FTest_score(void);



//----- hiit -------------------------------
void F_TimeUpDownEvent_hiit(void);	
void cal_hiit_disp_level(void);
void cal_hiit_interval_cnt(void);
void F_disp_FTest(void);
void Disp_ctt_level(void);
void F_disp_ftest_workout(void);



//======================================================================================================================
// Ftest mode 
//======================================================================================================================



//========================================================================================================================
// I2C
//========================================================================================================================

void F_SaveOdo(void);
uChar EE_Read8(uChar ReadAddr8);
void EE_Write16(uChar WriteAddr8,uInt data16);
uInt EE_Read16(uChar ReadAddr8);
void EE_Write8(uChar WriteAddr8,uChar data8);
void F_Read_AllEEPROM(void);
void F_InitValue_EEROM(void);
void Init_I2C(void);

//========================================================================================================================
// I2C
//========================================================================================================================


//========================================================================================================================
// Speed, Incline, rpm
//========================================================================================================================
void check_incline_zero(void);

void Display_SpeedValue(void);
void SpeedProcess(void);


void Incline_process_enable(void);
void Incline_error_detect(void);

void clear_action_inc_WC(void);

void inc_stop(void);
void inc_err_detect(void);


void f_reed_switch_speed_dect(void);
void f_cal_speed(void);



//========================================================================================================================
// Speed, Incline, rpm
//========================================================================================================================

//========================================================================================================================
// BLE , BT
//========================================================================================================================

void Sub_Init_UART1(void);
void Gem3_sds_receive(void);
void Gem3_sds_trans(void);

uint8_t sds_rx_chksum(uint8_t * data, uint8_t len);
uint8_t sds_tx_chksum(uint8_t * data, uint8_t len);



//========================================================================================================================
// BLE , BT
//========================================================================================================================






//========================================================================================================================
// uart3
//========================================================================================================================
void F_RxProcess3(void);
void Tx3_out(void);

void WriteUSART3(uChar data);

void F_TxProcess3(void);

void F_10msecLoop_deviceScan(void);

//========================================================================================================================
// uart3
//========================================================================================================================




//========================================================================================================================
// 6 axial
//========================================================================================================================

void get_SPI_data(void);

void Init_SPI(void);



//========================================================================================================================
// 6 axial
//========================================================================================================================



void flash_line_led(void);


//========================================================================================================================
// table
//========================================================================================================================
extern const uChar T_7SegAddr[];
extern const uChar T_7SegCharTable[];

extern const uChar TStr_empty[];	// 20181205
extern const uint32_t T_lgiht_level[];
//========================================================================================================================
// table
//========================================================================================================================




#if O_IEC60730
void TIMER_Close(TIMER_T *timer);

void IEC_chk_ram_cycle(void);
void IEC_chk_rom_cycle(void);
void Init_WDT(void);
void clr_WDT_cnt(void);
void IEC_chk_IO(void);
void IEC_chk_err_occur(void);
void IEC60730_CPU_Reg_Test(void);

uChar IEC60730_CPU_PC_Test(void);
//uChar IEC60730_RAM_MarchX_Test(void);
//uChar IEC60730_RAM_MarchC_Test(void);
uLong IEC60730_FullRamMarchC_WOM(void);
uLong IEC60730_FullRamMarchX_WOM(void);
uLong IEC60730_FullRamMarchX_WOM_2(void);
uLong IEC60730_PartRamMarchC_WOM(void);
uLong IEC60730_PartRamMarchX_WOM(void);

uLong IEC60730_RAM_MarchC_Test_RunTime(uint32_t*);
uLong IEC60730_RAM_MarchX_Test_RunTime(uint32_t*);

void IEC_chk_clk_time1(void);
void IEC_chk_int_time1(void);

void IEC_init_chk(void);

void IEC_chk_EEPROM(void);

void IEC_compare_speed(void);

void IEC60730_CPU_Reg_Test_RunTime(void);
void IEC60730_Flash_Test_runtime(void);
void IEC60730_RAM_MarchC_Test_runtime(void);
void IEC60730_RAM_MarchX_Test_runtime(void);
void IEC60730_RAM_MarchCX_Test_runtime(void);
void IEC_runtime_test(void);
void IEC_chk_RAM(void);

void RS485_no_resp_chk(void);

extern const uChar KNOWN_CRC_table[1];
//extern const uChar __Check_Sum;

extern const uChar __FW_data1;
extern const uChar __FW_data2;

#endif




extern const uLong __ldrom_stop;




void ChkLdromStop(void);


