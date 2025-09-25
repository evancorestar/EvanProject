/**************************************************************************//**
 * @file     main.c
 * @version  V3.00
 * $Revision: 10 $
 * $Date: 15/09/02 10:05a $
 * @brief
 *           Transmit and receive data from PC terminal through RS232 interface.
 *
 * @note
 * Copyright (C) 2013~2015 Nuvoton Technology Corp. All rights reserved.
 *
 ******************************************************************************/
#include "stdio.h"
#include "M451Series.h"


#define PLLCTL_SETTING  CLK_PLLCTL_72MHz_HXT
#define PLL_CLOCK       72000000

#if O_IEC60730
#define SYSTICK_TIMEBASE		100				// 100 uS
#endif

#define RXBUFSIZE   60

/*---------------------------------------------------------------------------------------------------------*/
/* Global variables                                                                                        */
/*---------------------------------------------------------------------------------------------------------*/
uint8_t g_u8RecData[RXBUFSIZE]  = {0};

volatile uint32_t g_u32comRbytes = 0;
volatile uint32_t g_u32comRhead  = 0;
volatile uint32_t g_u32comRtail  = 0;
volatile int32_t g_bWait         = TRUE;



/*---------------------------------------------------------------------------------------------------------*/
/* Define functions prototype                                                                              */
/*---------------------------------------------------------------------------------------------------------*/
int32_t main(void);
void F_2mSecProcess(void);
void F_RTC(void);
void E_erp_init(void);
void UART0_Init(void);
void EEPROM_init(void);



void Delay1ms(void)
{
	uInt x;
	for(x=0;x<60000;x++)	
		Nop();

}

void Delay5ms(void)
{
	uLong x;
	for(x=0;x<300000;x++)	
		Nop();

}

void Delay500ms(void)
{
	uLong x;
	for(x=0;x<10000000;x++)	
		Nop();

}






//==========================================================
//
//==========================================================
void F_RTC(void)
{
if(!b250mSec_RTC)
	return;
	
b250mSec_RTC=0;
_250msec++;

eng_mode_250ms++;

#if 0// O_485_test
_1BCDData=RS485_test1;
Display_7Seg8_2s(_7seg_inc);

#endif
#if 0// O_485_test

_1BCDData=inverter_H_page;
Display_7Seg8_2s(_7seg_spd);

#endif


if(Beep_3sec_cnt){
	Beep_3sec_cnt--;
	bBeepShortFlag=1;
}


if(_250msec>=4)	// 1 Sec 為單位
{
	_250msec=0;


//	bBeepLongFlag=1;

	#if O_no_PG_sensor
	if(wait_15_secs)		//20160607 逢甲
		wait_15_secs--;		//20160607 逢甲
	#endif

	b1SecFlag=1;	
	b_rs485_inc_feedback=1;

	
	if(A_EUP_board){
		Action.SleepTime++;
	}
	else{
		if(A_EUP_6T6A){
			Action.SleepTime=0;
		}
		else if(A_EUP_6T6B){		// A_EUP_6T6B
			Action.SleepTime++;
		}
		else{
			Action.SleepTime=0;
		}
	}

	if(!b_ur_ITE_dis_timeout){

		#if 0	//O_IEC60730
		RS485_no_resp_chk();

		IEC_chk_RAM();

		#else		
		if(b_rs485_start_trans){
			if(rs485_no_resp_timer<250)
				rs485_no_resp_timer++;
			if(rs485_no_resp_timer>5)
			{
				#if O_no_inverter_test
				Nop();
				#else
				chk_respond_cmd=0;
				b_rs485_time_err=1;
				if(b_rs485_init)
					b_rs485_init=0;

				#endif
			}
		}
		#endif
	}
	else{
		if(rs485_no_resp_timer<250)
			rs485_no_resp_timer++;
		if(rs485_no_resp_timer>15)
		{
			#if O_no_inverter_test
			Nop();
			#else
			if(b_rs485_init)
				b_rs485_init=0;

			#endif
		}
	}
}
else if(_250msec==2)
{	
	inc_err_detect();				//	

	if(MainMode==P_IdleMode || MainMode==V_safety_mode){
		if(b_app_connected_app){
			test32_10++;
			b_app_send_wk_data=1;
		}
	}

	test32_1++;
	if(test32_1==1){
		test32_6=1;
	}
	else if(test32_1==2){
		test32_6=21;
	}
	else if(test32_1==3){
		test32_6=24;
	}
	else if(test32_1==4){
		test32_6=30;
	}
	else if(test32_1==5){
		test32_6=50;
	}
	else{
		test32_1=10;
		if(test32_6!=30)
			test32_6=1;
	}

//	if(rs485_err_code==37)		//20161125 safety err delay
//		rs485_err_37_timr++;
//	else
//		rs485_err_37_timr=0;

	if(rs485_err_35_timr)		//20161128 運轉中低電壓警示
	{
		rs485_err_35_timr--;
		if(rs485_err_35_timr==1)
		{
			b_rs485_err=1;
			rs485_err_code=35;
		}
	}		

	if(rs485_err_01_timr)		//20161128 運轉中低電壓警示
	{
		rs485_err_01_timr--;
		if(rs485_err_01_timr==1)
		{
			b_rs485_err=1;
			rs485_err_code=1;
		}
	}

	if(reciprocal_reset){
		reciprocal_reset--;
		if(0==reciprocal_reset)
			Reset();
	}
}
else if(1==_250msec){
	if(b_show_485_err){
		_250msec2++;
		if(_250msec2==2){
			_1BCDData=rs485_err_code;
			Char_HEX(); 
			F_Show7Seg(_10,2);
			F_Show7Seg(_Single,1);	
			F_Show7Seg(Char_H,0);
		}
		else if(_250msec2==4){
			_250msec2=0;
			F_Show7Seg(Char_E,2);
			F_Show7Seg(Char_1,1);	
			F_Show7Seg(Char_SP,0);	
		}
	}

	if(b_ble_power_connected){			// 20240708
		if(gem3_21007_crank_time<15)
			gem3_21007_crank_time++;

	}
}
else{
	if(1==cali_inverter_step || 3==cali_inverter_step){
		if(cali_inverter_timer){
			if(cali_inverter_timer>1)
				cali_inverter_timer--;

		}
	}

	if(gem3_enable_adver_delay)
		gem3_enable_adver_delay--;

	if(gem3_wait_HR_connect_delay)
		gem3_wait_HR_connect_delay--;

	if(gem3_wait_power_connect_delay)
		gem3_wait_power_connect_delay--;

		
}


}


//*****************************************************************************
//		2m Sec Flag Process
//	1.
//*****************************************************************************
void F_2mSecProcess(void)
{

F_RTC();

gme3EvtHandler(UART_IS_TX_EMPTY(UART3));	//o_Gem3_NEED2

if(ctrl_gem3_flow==2){
	F_CheckGem3_Loop();
}

//F_gem2_test();

if(b10mSec_0)		// 每 10m sec 執行一次
{
	b10mSec_0 = 0;

	if(gem3_flow_cmd_delay)
		gem3_flow_cmd_delay--;
	
	Action._10mSec++;

	if(BeepTime>0)		// 20190701
		BeepTime--;


	ContinuousTime++;
	_10msec++;			// 偵測副程式專用

	Gem3.Hrs_10mSec++;

	if(_10msec==3){	
		run_RS485();	
	}

	//3---------- 100msec -------------
	if(_10msec>=10){	// ----- 100msec, Free go
		_10msec=0;

		if(ctrl_gem3_flow==1){
			F_Gem3_init();
		}

		if(start_key_time){
			start_key_time--;
			if(start_key_time==0){
				start_key_cnt=0;
			}
		}

		if(inc_7Seg_timr){
			inc_7Seg_timr--;
			if(inc_7Seg_timr==0)
				Display_speed();
		}
		
		if(Action.ModeTime) 
			Action.ModeTime--; 

		if(scan_ant_ble_device_time)
			scan_ant_ble_device_time--;

		if(chk_ant_ble_connect_time)
			chk_ant_ble_connect_time--;
		
		if(chk_ant_ble_disconnect_time)
			chk_ant_ble_disconnect_time--;

		if(app_delay_in_use_time)
			app_delay_in_use_time--;


		if(spd_inc_key_delay)
			spd_inc_key_delay--;

		Key.MultiKeyTime++;

		Inc.err_timr++;

		if(spd_cool_time)
			spd_cool_time--;

	}
}
}


void ev_Enable_INT(void)
{

/* Enable Timer0 NVIC */

NVIC_EnableIRQ(TMR0_IRQn);
NVIC_EnableIRQ(TMR1_IRQn);

/* Start Timer0 ~ Timer1 counting */
TIMER_Start(TIMER0);
TIMER_Start(TIMER1);

//NVIC_EnableIRQ(UART0_IRQn);	//移到 uart0_init
//NVIC_EnableIRQ(UART1_IRQn);
}





#if O_cs_inc_ad 
void AD_init(void)
{
//The ADC Controller clock source is enabled by EADCCKEN (CLK_APBCLK0[28]). 
/* Enable EADC module clock (RegBased) */
CLK->APBCLK0 |= CLK_APBCLK0_EADCCKEN_Msk;

/* Enable EADC module clock (StdDriver) */
//CLK_EnableModuleClock(EADC_MODULE);


/* Disable EADC IP clock */
//CLK->APBCLK0 &= ~CLK_APBCLK0_EADCCKEN_Msk;


/* EADC clock source is 72MHz, set divider to 8, ADC clock is 72/8 MHz = 0.9 Mhz = 900 KHz */
//The EADC clock frequency = (PCLK1) / (EADCDIV (CLK_CLKDIV0[23:16])+1).  
//註︰PCLK1 Clock Source Selection = CLK->CLKSEL0 bit[7] => 0 = APB1 bUS clock source from HCLK.(default) ; 1 = APB1 bUS clock source from HCLK/2.
//由上可知 PCLK 預設值 = HCLK = 72MHz
CLK->CLKDIV0  = (CLK->CLKDIV0 & ~CLK_CLKDIV0_EADCDIV_Msk) | (((8) - 1) << CLK_CLKDIV0_EADCDIV_Pos);


/* Configure the GPB0 - GPB3 ADC analog input pins.  */

#if O_CS56011
SYS->GPB_MFPL &= ~(SYS_GPB_MFPL_PB0MFP_Msk | SYS_GPB_MFPL_PB1MFP_Msk | SYS_GPB_MFPL_PB2MFP_Msk | SYS_GPB_MFPL_PB3MFP_Msk | SYS_GPB_MFPL_PB4MFP_Msk);
SYS->GPB_MFPL |= SYS_GPB_MFPL_PB0MFP_EADC_CH0 | SYS_GPB_MFPL_PB1MFP_EADC_CH1;
#else
SYS->GPB_MFPL &= ~(SYS_GPB_MFPL_PB0MFP_Msk | SYS_GPB_MFPL_PB1MFP_Msk | SYS_GPB_MFPL_PB2MFP_Msk | SYS_GPB_MFPL_PB3MFP_Msk | SYS_GPB_MFPL_PB4MFP_Msk);
SYS->GPB_MFPL |= SYS_GPB_MFPL_PB1MFP_EADC_CH1 | SYS_GPB_MFPL_PB2MFP_EADC_CH2;
#endif

//After the EADC pins is configured to	ADC analog input, DINOFF (PB_DINOFF[31:16] in GPIO register) should be set to 1 to disable digital input path.
/* Disable the GPB0 - GPB3 digital input path to avoid the leakage current. */
GPIO_DISABLE_DIGITAL_PATH(PB, 0x07);


/*
6.23.5.2 ADC Software Trigger
When a ADC conversion is performed for specified single channel on the sample module, the operations are as follows:
1. A/D conversion is started when the SWTRGn (EADC_SWTRG[n], n=0~18) is set to 1 by user or other trigger inputs.

2. When A/D conversion is finished, the 12-bit result is stored in the ADC data register
EADC_DATn (n=0~18) corresponding to the sample module.

3. Set SPLIEn (EADC_INTSRCm[n], n=0~18, m=0~3) to define which sample module affects ADIFm (EADC_STATUS2[m], m=0~3) flag.
//不需要中斷，故應該可以不用設定

4. On completion of conversion, the ADIFm (EADC_STATUS2[m], m=0~3) is set to 1 and ADC
interrupt (ADINTm, m=0~3) is requested if the ADCIENm (EADC_CTL[5:2], m=0~3) bit is set to 1.
//不需要中斷，故應該可以不用設定

5. The SWTRGn (n=0~18) bit remains 1 during A/D conversion. When A/D conversion ends, the
SWTRGn (n=0~18) bit is automatically cleared to 0 and the A/D converter will do another pending conversion.
*/


/*
EADC->CTL [0] => ADCEN = A/D Converter Enable Bit => 0 = ADC Disabled. 1 = ADC Enabled.  
EADC->CTL [1] => ADCRST = ADC A/D Converter Control Circuits Reset => 0 = No effect. 1 = Cause ADC control circuits reset to initial state, but not change the ADC registers value.  
EADC->CTL [2] => ADCIEN0 = Specific Sample Module A/D ADINT0 Interrupt Enable Bit => 0 = disable.   1= enable
				The A/D converter generates a conversion end ADIF0 (EADC_STATUS2[0]) upon the end of 
				specific sample module A/D conversion. If ADCIEN0 bit is set then conversion end interrupt 
				request ADINT0 is generated. 

EADC->CTL [3] => Specific Sample Module A/D ADINT1 Interrupt Enable Bit 
EADC->CTL [4] => Specific Sample Module A/D ADINT2 Interrupt Enable Bit 
EADC->CTL [5] => Specific Sample Module A/D ADINT3 Interrupt Enable Bit 

EADC->CTL [8] => DIFFEN = Differential Analog Input Mode Enable Bit => 0 = Single-end analog input mode.(def)   1 = Differential analog input mode. 
EADC->CTL [9] => DMOF = ADC Differential Input Mode Output Format => 0 = A/D conversion result will be filled in RESULT (EADC_DATn[15:0] , n= 0 ~18) with unsigned format. 
EADC->CTL [11] => PDMAEN = PDMA Transfer Enable Bit => 0 = PDMA data transfer Disabled.   1 = PDMA data transfer Enabled. 
				When A/D conversion is completed, the converted data is loaded into EADC_DATn (n: 0 ~ 18) 
				register, user can enable this bit to generate a PDMA data transfer request. 

EADC->CTL [16:18] => SMPTSEL = ADC Internal Sampling Time Selection. ADC internal sampling cycle = SMPTSEL + 1. 
					SMPTSEL 預設為 5，即 6 ADC clock sampling time.
					sampling time. 我猜應該是取樣時間，取樣時間拉長的話，可以避免一開始電容還沒充飽，電壓還沒到正確值時，就取樣的情況
*/


/* Set the ADC internal sampling time, input mode as single-end and enable the A/D converter */
//下面是設定 EADC->CTL [16:18] = 4  ;  EADC->CTL [8] = 0    ;    EADC->CTL [0] => ADCEN = 1
EADC->CTL = (EADC_CTL_SMPTSEL5 | EADC_CTL_DIFFEN_SINGLE_END | EADC_CTL_ADCEN_Msk);	// EADC_CTL_SMPTSEL5 => sample and hold = 5 個 clock time



/*
EADC->SCTL[0] [0:3] => CHSEL = A/D Sample Module Channel Selection => 00H = EADC_CH0.  ~~  0FH = EADC_CH15.
				註︰因為每個 channel，都可個別設定 trigger 方式與 delay time 等等，故共有 15個 EADC->SCTL，即 EADC->SCTL[0~15] 
				    又每個 EADC->SCTL，可設定是對到那個 Sample Module Channel，並不是 EADC->SCTL[0] 就是對應到 Sample Module Channel 0
				    而是要到 EADC->SCTL[0] 的 [0:3] 去設定要對應到那個 Sample Module Channel。

EADC->SCTL[0] [4] => EXTREN = A/D External Trigger Rising Edge Enable Bit => 0 Rising edge Disabled when A/D selects STADC as trigger source.,   1 enable
EADC->SCTL[0] [5] => EXTREN = A/D External Trigger Falling Edge Enable Bit => 0 Falling edge Disabled when A/D selects STADC as trigger source.,   1 enable
EADC->SCTL[0] [6:7] => TRGDLYDIV = A/D Sample Module Start of Conversion Trigger Delay Clock Divider Selection
									Trigger delay clock frequency:
									00 = ADC_CLK/1. (def)
									01 = ADC_CLK/2.
									10 = ADC_CLK/4.
									11 = ADC_CLK/16.

EADC->SCTL[0] [8:15] => TRGDLYCNT = A/D Sample Module Start of Conversion Trigger Delay Time
									Trigger delay time = TRGDLYCNT x ADC_CLK x n (n=1,2,4,16 from TRGDLYDIV setting).

EADC->SCTL[0] [16:20] =>  TRGSEL = A/D Sample Module Start of Conversion Trigger Source Selection
									註︰軟體 trigger，設為 0H，即 Disable trigger
									0H = Disable trigger.
									1H = External trigger from STADC pin input.
									1H = External trigger from STADC pin input.
									2H = ADC ADINT0 interrupt EOC (End of conversion) pulse trigger.
									3H = ADC ADINT1 interrupt EOC (End of conversion) pulse trigger.
									4H = Timer0 overflow pulse trigger.
									5H = Timer1 overflow pulse trigger.
									6H = Timer2 overflow pulse trigger.
									7H = Timer3 overflow pulse trigger.
									8H = PWM0TG0.

EADC->SCTL[0] [22] => INTPOS = Interrupt Flag Position Select 
							0 = Set ADIFn (EADC_STATUS2[n], n=0~3) at A/D end of conversion.
							1 = Set ADIFn (EADC_STATUS2[n], n=0~3) at A/D start of conversion.

EADC->SCTL[0] [23] => DBMEN = Double Buffer Mode Enable Bit
							0 = Sample has one sample result register. (default).
							1 = Sample has two sample result registers.


EADC->SCTL[0] [24:31] => EXTSMPT = ADC Sampling Time Extend
							When A/D converting at high conversion rate, the sampling time of analog input voltage may not enough
							if input channel loading is heavy, user can extend A/D sampling time after trigger source is coming to 
							get enough sampling time.
							
							The range of start delay time is from 0~255 ADC clock.
*/

/* Configure the sample module 0 for analog input channel 0 and software trigger source.*/
#if 0	// use AD channel 0
//EADC->SCTL[0] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(0);
#endif

#if 1	// use AD channel 1~4
	#if O_CS56011
	EADC->SCTL[0] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(0);
	EADC->SCTL[1] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(1);
	#else
	EADC->SCTL[1] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(1);
	EADC->SCTL[2] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(2);
	#endif
//EADC->SCTL[3] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(3);

//EADC->SCTL[4] = EADC_SOFTWARE_TRIGGER | EADC_SCTL_CHSEL(4);
#endif


/* Configure the sample module 0 for analog input channel 2 and enable Timer0 trigger source */
//EADC_ConfigSampleModule(EADC, 0, EADC_TIMER0_TRIGGER, 2);


/*
EADC->SWTRG [18:0] => SWTRG = A/D Sample Module 0~18 Software Force to Start ADC Conversion 
							0 = No effect. 
							1 = Cause an ADC conversion when the priority is given to sample module. 
*/
// Inc.AD = (EADC->DAT[0] & EADC_DAT_RESULT_Msk);
}



#endif



#if O_IEC60730
static void InitSysTick(void)
{
    u32SysTickCnt = 0;
	
    /* Unlock protected registers */
    SYS_UnlockReg();

    /* Enable SysTick module */
//	CLK_EnableSysTick(CLK_CLKSEL0_STCLKSEL_HCLK, __HIRC/(SYSTICK_TIMEBASE*100));
//	CLK_EnableSysTick(CLK_CLKSEL0_STCLKSEL_HIRC_DIV2, __HIRC/(SYSTICK_TIMEBASE*16));
	CLK_EnableSysTick(CLK_CLKSEL0_STCLKSEL_HIRC_DIV2, 11059);	// 1ms 中斷 1 次  ((22.1184Mhz/2)/11059 = 1000)
	
	/* Lock protected registers */
    SYS_LockReg();
}
#endif




void Time0_init(void)
{
    /* Open Timer0 in periodic mode, enable interrupt and 1 interrupt tick per second */
    TIMER0->CMP = __HXT>>2;
    TIMER0->CTL = TIMER_CTL_INTEN_Msk | TIMER_PERIODIC_MODE;
    TIMER_SET_PRESCALE_VALUE(TIMER0, 0);

	#if 0
 //   CLK_EnableModuleClock(TMR0_MODULE);
//	CLK_SetModuleClock(TMR0_MODULE, CLK_CLKSEL1_TMR0SEL_HXT, 50000);

//	TIMER_Open(TIMER0, TIMER_PERIODIC_MODE, 1);
//	TIMER_EnableInt(TIMER0);

	/* Enable peripheral clock */
	// enable timer0 clock
	// 註︰ CLK->APBCLK Reset Value => 0x0000_000x , Bit[0~3]，為 WDT timr, timr0, timr1 Enable control，故不管它，直接 or 就好。 
	// 但我在 sys init 已先設 CLK->APBCLK=0，故只要直接 or 就好。 
	CLK->APBCLK0|=CLK_APBCLK0_TMR0CKEN_Msk;

	// select timer0 clock source => HXT (12MHz)
	// 註︰ CLK->CLKSEL1 預設值為 0xffff_ffff，即 clk = HIRC，故不可以直接用 or，要先清掉 CLKSEL1[8~10)，在用 or。
	// 但我在 sys init 已先設 CLK->CLKSEL1=0，故只要直接 or 就好。 
	CLK->CLKSEL1|=CLK_CLKSEL1_TMR0SEL_HXT;

	/* Open Timer0 frequency to 4 Hz in periodic mode, and enable interrupt */
	// TCMPR[0:23] = Timer0~4 24bit比較器 => 當內部向上計數器的值與TCMP 的值匹配時,如果TCSR.IE[29]=1，TIF將被置為1，並產生定時器中斷請求。
	// 定時溢出週期= (定時器輸入時鐘週期) * (8-bit PRESCALE + 1) * (24-bit TCMP) 
	// 注1: 不能在TCMP裡寫0x0或0x1，否則內核將運行到未知狀態. 
	//TIMER0->CMP = __HXT>>2;
	//TIMER0->CMP = 50000UL;		//8Mh / 50000 / (prescale+1) = 250ms	(if prescale=39 => TIMER0->TCSR [0:7] )
	TIMER0->CMP = __HXT;		//12Mh / 50000 / (prescale+1) = 250ms	(if prescale=39 => TIMER0->TCSR [0:7] )

	// TCSH = Timer控制和狀態暫存器︰TCSR_IE_Msk => 中斷致能。 TIMER_PERIODIC_MODE => 週期模式(period)。中斷(IE)將週期性產生. 
	TIMER0->CTL = TIMER_CTL_INTEN_Msk | TIMER_PERIODIC_MODE;

	// 設定PRESCALE => TIMER0->TCMPR = __HXT	=> timer = (1/12M) * ( 1 + 0) * (3M) = 1/4s
	// 設定PRESCALE => TIMER0->TCMPR = __HXT>>2 => timer = (1/12M) * ( 1 + 0) * (12M) = 1s
	// 設定PRESCALE => TIMER0->TCSR [0:7] => Timer input clock source is divided by (PRESCALE+1) 
	// TCSR [0:7] = 1 => 等於 / 2
	TIMER_SET_PRESCALE_VALUE(TIMER0, 0);	
	#endif
}

void Time1_init(void)
{
    /* Open Timer1 in periodic mode, enable interrupt and 2 interrupt ticks per second */
//    TIMER1->CMP = ((SystemCoreClock / 4) / 2);
	TIMER1->CMP = 1200UL; 	//0.1ms
	//TIMER1->CMP = 2400UL; 	//0.2ms
    //TIMER1->CMP = 3000UL; 	// 3000UL=0.25ms,
	//TIMER1->CMP = 4800UL; 	//0.4ms
    //TIMER1->CMP = 6000UL; 	// 6000UL=0.5ms,
    //TIMER1->CMP = 24000UL;		//2ms
    TIMER1->CTL = TIMER_CTL_INTEN_Msk | TIMER_PERIODIC_MODE;
//    TIMER_SET_PRESCALE_VALUE(TIMER1, 3);
    TIMER_SET_PRESCALE_VALUE(TIMER1, 0);

	#if 0
 //   CLK_EnableModuleClock(TMR1_MODULE);
//	CLK_SetModuleClock(TMR1_MODULE, CLK_CLKSEL1_TMR0SEL_HXT, 16000);
//	TIMER_Open(TIMER1, TIMER_PERIODIC_MODE, 2);
//	TIMER_EnableInt(TIMER1);	

	/* Enable peripheral clock */
	// enable timer1 clock
	// 註︰ CLK->APBCLK Reset Value => 0x0000_000x , Bit[0~3]，為 WDT timr, timr0, timr1 Enable control，故不管它，直接 or 就好。 
	// 但我在 sys init 已先設 CLK->APBCLK=0，故只要直接 or 就好。 
	CLK->APBCLK0|=CLK_APBCLK0_TMR1CKEN_Msk;

	// select timer1 clock source => HXT (12MHz)
	// 註︰ CLK->CLKSEL1 預設值為 0xffff_ffff，即 clk = HIRC，故不可以直接用 or，要先清掉 CLKSEL1[12~14)，在用 or。
	// 但我在 sys init 已先設 CLK->CLKSEL1=0，故只要直接 or 就好。 
	CLK->CLKSEL1|=CLK_CLKSEL1_TMR1SEL_HXT;

	/* Open Timer0 frequency to 4 Hz in periodic mode, and enable interrupt */
	// TCMPR[0:23] = Timer0~4 24bit比較器 => 當內部向上計數器的值與TCMP 的值匹配時,如果TCSR.IE[29]=1，TIF將被置為1，並產生定時器中斷請求。
	// 定時溢出週期= (定時器輸入時鐘週期) * (8-bit PRESCALE + 1) * (24-bit TCMP) 
	// 注1: 不能在TCMP裡寫0x0或0x1，否則內核將運行到未知狀態. 
	//TIMER1->CMP = 1200UL;		//12Mhz / 1200 (prescale+1) = 1ms  (if prescale=0 => TIMER0->TCSR [0:7] )
	//TIMER1->CMP = 1600UL; 	//8Mh / 1600 / (prescale+1) = 200us  (if prescale=0 => TIMER0->TCSR [0:7] )
	TIMER1->CMP = 2400UL;		//12Mh / 1600 / (prescale+1) = 200us	(if prescale=0 => TIMER0->TCSR [0:7] )

	// TCSH = Timer控制和狀態暫存器︰TCSR_IE_Msk => 中斷致能。 TIMER_PERIODIC_MODE => 週期模式(period)。中斷(IE)將週期性產生. 
	TIMER1->CTL = TIMER_CTL_INTEN_Msk | TIMER_PERIODIC_MODE;

	// 設定PRESCALE => TIMER0->TCMPR = __HXT	=> timer = (1/12M) * ( 1 + 0) * (3M) = 1/4s
	// 設定PRESCALE => TIMER0->TCMPR = __HXT>>2 => timer = (1/12M) * ( 1 + 0) * (12K) = 1ms
	// 設定PRESCALE => TIMER0->TCSR [0:7] => Timer input clock source is divided by (PRESCALE+1) 
	// TCSR [0:7] = 0 => 等於不 prescale
	TIMER_SET_PRESCALE_VALUE(TIMER1, 0);
	#endif
}


void UART0_Init(void)
{
	#if 0
    /* Reset UART module */
    SYS->IPRST1 |=  SYS_IPRST1_UART0RST_Msk;
    SYS->IPRST1 &= ~SYS_IPRST1_UART0RST_Msk;

	/* Configure UART0 and set UART0 Baudrate */
	// Baud rate = UART_CLK / M * [BRD + 2]，
	// UART_BAUD_MODE2 => set BAUD bit 28,29 = 1 => set M = uart clk div = 1  (註︰若設 div=1，BRD[15:0] 必須 >= 3)
	// BRD[15:0] = BAUD[15:0] = 432 , 不知為何不直接用 50000000/115200=434
    UART0->BAUD = UART_BAUD_MODE2 | UART_BAUD_MODE2_DIVIDER(PLL_CLOCK, 38400);

    /* Set RX Trigger Level as 1 bytes */
    UART0->FIFO = (UART1->FIFO & (~UART_FIFO_RFITL_Msk)) | UART_FIFO_RFITL_1BYTE;
	
    UART0->LINE = UART_WORD_LEN_8 | UART_PARITY_NONE | UART_STOP_BIT_1;

    /* Enable RDA\RLS\RTO Interrupt */
    UART0->INTEN |= (UART_INTEN_RDAIEN_Msk);	// | UART_INTEN_RLSIEN_Msk | UART_INTEN_RXTOIEN_Msk);

	NVIC_EnableIRQ(UART0_IRQn);

	#endif
    /*---------------------------------------------------------------------------------------------------------*/
    /* Init UART                                                                                               */
    /*---------------------------------------------------------------------------------------------------------*/
	#if 1
    /* Set PD multi-function pins for UART0 RXD(PD.0) and TXD(PD.1) */
    //SYS->GPD_MFPL &= ~(SYS_GPD_MFPL_PD0MFP_Msk | SYS_GPD_MFPL_PD1MFP_Msk);
    //SYS->GPD_MFPL |= (SYS_GPD_MFPL_PD0MFP_UART0_RXD | SYS_GPD_MFPL_PD1MFP_UART0_TXD);

    /* Set PD multi-function pins for UART0 RXD(PD.0) and TXD(PD.1) */
    SYS->GPA_MFPL &= ~(SYS_GPA_MFPL_PA3MFP_Msk | SYS_GPA_MFPL_PA2MFP_Msk);
    SYS->GPA_MFPL |= (SYS_GPA_MFPL_PA3MFP_UART0_RXD | SYS_GPA_MFPL_PA2MFP_UART0_TXD);


	
    /* Enable UART module clock */
    CLK_EnableModuleClock(UART0_MODULE);

    /* Select UART module clock source as HXT and UART module clock divider as 1 */
    CLK_SetModuleClock(UART0_MODULE, CLK_CLKSEL1_UARTSEL_HXT, CLK_CLKDIV0_UART(1));
	
    /* Reset UART module */
    SYS_ResetModule(UART0_RST);

    /* Configure UART0 and set UART0 baud rate */
    UART_Open(UART0, 9600);


    /* Set RX Trigger Level as 8 bytes */
    UART0->FIFO = (UART0->FIFO & (~UART_FIFO_RFITL_Msk)) | UART_FIFO_RFITL_1BYTE;

	UART0->LINE = UART_WORD_LEN_8 | UART_PARITY_NONE | UART_STOP_BIT_1;

    /* Enable RDA\RLS\RTO Interrupt */
    UART0->INTEN |= (UART_INTEN_RDAIEN_Msk);	// | UART_INTEN_RLSIEN_Msk | UART_INTEN_RXTOIEN_Msk);


	NVIC_EnableIRQ(UART0_IRQn);
	#endif
	
}





void UART1_Init(void)
{
    /*---------------------------------------------------------------------------------------------------------*/
    /* Init UART                                                                                               */
    /*---------------------------------------------------------------------------------------------------------*/
    /* Set PD multi-function pins for UART0 RXD(PD.0) and TXD(PD.1) */
    //SYS->GPD_MFPL &= ~(SYS_GPD_MFPL_PD0MFP_Msk | SYS_GPD_MFPL_PD1MFP_Msk);
    //SYS->GPD_MFPL |= (SYS_GPD_MFPL_PD0MFP_UART0_RXD | SYS_GPD_MFPL_PD1MFP_UART0_TXD);

    /* Set PD multi-function pins for UART1 RXD(PA.0) and TXD(PA.1) */
    SYS->GPA_MFPL &= ~(SYS_GPA_MFPL_PA0MFP_Msk | SYS_GPA_MFPL_PA0MFP_Msk);
    SYS->GPA_MFPL |= (SYS_GPA_MFPL_PA1MFP_UART1_RXD | SYS_GPA_MFPL_PA0MFP_UART1_TXD);

	
    /* Enable UART module clock */
    CLK_EnableModuleClock(UART1_MODULE);

    /* Select UART module clock source as HXT and UART module clock divider as 1 */
    CLK_SetModuleClock(UART1_MODULE, CLK_CLKSEL1_UARTSEL_HXT, CLK_CLKDIV0_UART(1));
	
    /* Reset UART module */
    SYS_ResetModule(UART1_RST);

    /* Configure UART0 and set UART0 baud rate */
    UART_Open(UART1, 38400);


    /* Set RX Trigger Level as 8 bytes */
    UART1->FIFO = (UART1->FIFO & (~UART_FIFO_RFITL_Msk)) | UART_FIFO_RFITL_1BYTE;

	UART1->LINE = UART_WORD_LEN_8 | UART_PARITY_NONE | UART_STOP_BIT_1;

    /* Enable RDA\RLS\RTO Interrupt */
    UART1->INTEN |= (UART_INTEN_RDAIEN_Msk);	// | UART_INTEN_RLSIEN_Msk | UART_INTEN_RXTOIEN_Msk);

	NVIC_EnableIRQ(UART1_IRQn);
}




void UART3_Init(void)
{
    /*---------------------------------------------------------------------------------------------------------*/
    /* Init UART                                                                                               */
    /*---------------------------------------------------------------------------------------------------------*/
    /* Set PD multi-function pins for UART0 RXD(PD.0) and TXD(PD.1) */
    //SYS->GPD_MFPL &= ~(SYS_GPD_MFPL_PD0MFP_Msk | SYS_GPD_MFPL_PD1MFP_Msk);
    //SYS->GPD_MFPL |= (SYS_GPD_MFPL_PD0MFP_UART0_RXD | SYS_GPD_MFPL_PD1MFP_UART0_TXD);

    /* Set PD multi-function pins for UART3 RXD(PD.13) and TXD(PD.12) and UART3 CTS(PD.14) */
    SYS->GPD_MFPH &= ~(SYS_GPD_MFPH_PD12MFP_Msk | SYS_GPD_MFPH_PD13MFP_Msk);
    SYS->GPD_MFPH |= (SYS_GPD_MFPH_PD13MFP_UART3_RXD | SYS_GPD_MFPH_PD12MFP_UART3_TXD);

    /* Enable UART module clock */
    CLK_EnableModuleClock(UART3_MODULE);

    /* Select UART module clock source as HXT and UART module clock divider as 1 */
    CLK_SetModuleClock(UART3_MODULE, CLK_CLKSEL1_UARTSEL_HXT, CLK_CLKDIV0_UART(1));
	
    /* Reset UART module */
    SYS_ResetModule(UART3_RST);

    /* Configure UART3 and set UART3 baud rate */
    UART_Open(UART3, 115200);


    /* Set RX Trigger Level as 8 bytes */
    UART3->FIFO = (UART3->FIFO & (~UART_FIFO_RFITL_Msk)) | UART_FIFO_RFITL_1BYTE;

	UART3->LINE = UART_WORD_LEN_8 | UART_PARITY_NONE | UART_STOP_BIT_1;

    /* Enable RDA\RLS\RTO Interrupt */
    UART3->INTEN |= (UART_INTEN_RDAIEN_Msk);	// | UART_INTEN_RLSIEN_Msk | UART_INTEN_RXTOIEN_Msk);

	NVIC_EnableIRQ(UART3_IRQn);
}



#if 0
void PWM_init(void)
{
/* Enable PWM1 module clock */
//註︰ CLK->APBCLK1 Reset Value => 0x0000_0000 , Bit[17] PWM1 Clock Enable Bit , Bit[16] PWM0 Clock Enable Bit 
// 但我在 sys init 已先設 CLK->APBCLK=0，故只要直接 or 就好。 
//CLK->APBCLK1 |= CLK_APBCLK1_PWM1CKEN_Msk;
CLK->APBCLK1 |= CLK_APBCLK1_PWM1CKEN_Msk;

/*---------------------------------------------------------------------------------------------------------*/
/* PWM clock frequency configuration																	   */
/*---------------------------------------------------------------------------------------------------------*/

/* Select HCLK clock divider as 2 */
CLK->CLKDIV0 = (CLK->CLKDIV0 & ~CLK_CLKDIV0_HCLKDIV_Msk) | CLK_CLKDIV0_HCLK(2);

/* IP clock source */
/* PWM clock frequency can be set equal or double to HCLK by choosing case 1 or case 2 */
/* case 1.PWM clock frequency is set equal to HCLK: select PWM module clock source as PCLK */
// PCLK 預設值 = HCLK = 72MHz,   前面 /2，故為 36MHz
CLK->CLKSEL2 = (CLK->CLKSEL2 & ~CLK_CLKSEL2_PWM1SEL_Msk) | CLK_CLKSEL2_PWM1SEL_PCLK1;
/*---------------------------------------------------------------------------------------------------------*/
/* PWM clock frequency configuration																	   */
/*---------------------------------------------------------------------------------------------------------*/

/* Reset PWM1 module */
SYS->IPRST2 |= SYS_IPRST2_PWM1RST_Msk;
SYS->IPRST2 &= ~SYS_IPRST2_PWM1RST_Msk;


/* Set PC multi-function pins for PWM1 Channel 0  */
// GPC_MFPL for PC0~7,  GPC_MFPH for PC8~15
SYS->GPC_MFPL = (SYS->GPC_MFPL & (~SYS_GPC_MFPL_PC6MFP_Msk));
SYS->GPC_MFPL |= SYS_GPC_MFPL_PC6MFP_PWM1_CH0;


/*Set counter as down count*/
// 36MHz / 2 = 18MHz
PWM1->CTL1 = (PWM1->CTL1 & ~PWM_CTL1_CNTTYPE0_Msk) | 0x1;

/*Set PWM Timer clock prescaler*/
PWM_SET_PRESCALER(PWM1, 0, 1); // Divided by 2

//===============================================================================================================================
// set PWM peroid, duty, waveform
//===============================================================================================================================
/*Set PWM Timer duty*/
// PWM->CMPDAT0[15:0]
//PWM_SET_CMR(PWM1, 0, 7999);		// level 1 = 7999,  level 2 = 15999,  level 3 = 23999

/*Set PWM Timer period*/
// PWM->PERIOD0[15:0]
//PWM_SET_CNR(PWM1, 0, 23999);	// = 24000/18Mhz = 1.333ms = 750Hz

/* Set waveform generation */
/* 
PWM1->WGCTL0 [11:0] => ZPCTLn (Each bit n controls the corresponding PWM channel n. (here n=0~5) ) = PWM Zero Point Control  
						00 = Do nothing. 
						01 = PWM zero point output Low. 
						10 = PWM zero point output High. 
						11 = PWM zero point output Toggle. 
						PWM can control output level when PWM counter count to zero. 

PWM1->WGCTL0 [27:16] => PRDPCTLn (Each bit n controls the corresponding PWM channel n. (here n=0~5) ) = PWM Period (Center) Point Control 
						00 = Do nothing. 
						01 = PWM period (center) point output Low. 
						10 = PWM period (center) point output High. 
						11 = PWM period (center) point output Toggle. 
						PWM can control output level when PWM counter count to (PERIODn+1). 
						Note: This bit is center point control when PWM counter operating in up-down counter 						type. 
*/
PWM1->WGCTL0 = 0x00010000;	// PWM Period Point output Low   (我們是設定 period point event, not zero point event，故set PRDPCTLn)


/* 
PWM1->WGCTL1 [11:0] => CMPUCTLn (Each bit n controls the corresponding PWM channel n.(here n=0~5)) = PWM Compare Up Point Control   
						00 = Do nothing. 
						01 = PWM compare up point output Low. 
						10 = PWM compare up point output High. 
						11 = PWM compare up point output Toggle. 
						PWM can control output level when PWM counter up count to CMPDAT. 
						Note: In complementary mode, CMPUCTL1, 3, 5 use as another CMPUCTL for channel 0, 2, 4. 

PWM1->WGCTL1 [27:16] => PRDPCTLn (Each bit n controls the corresponding PWM channel n.(here n=0~5)) = PWM Compare Down Point Control 
						00 = Do nothing. 
						01 = PWM compare down point output Low. 
						10 = PWM compare down point output High. 
						11 = PWM compare down point output Toggle. 
						PWM can control output level when PWM counter down count to CMPDAT. 
						Note: In complementary mode, CMPDCTL1, 3, 5 use as another CMPDCTL for channel 0, 2, 4. 						 
*/
PWM1->WGCTL1 = 0x00020000;	// PWM Period Point output High	(下數到comparator的設定值後, PWM out = High
//以上的動情形為︰下數到0後，從23999開始數，在29999~29998之間產生event(set output = Low)，之後數到7999~7998之間時，再產生event(set output high)
//===============================================================================================================================
// set PWM peroid, duty, waveform
//===============================================================================================================================


/* Enable PWM Output path for PWM1 channel 0 */
//PWM1->POEN |= PWM_CH_0_MASK;		//始接到PWM OUTPUT PIN 的最後一個開關打開。

/* Enable Timer for PWM1 channel 0 */
//PWM1->CNTEN |= PWM_CH_0_MASK;		//PWM Counter Enable Bits. Before enable PWM count, you need to set PRTOID and CMPDAT first.


// close pwm
fan_level=0;
PWM_SET_CNR(PWM1, 0, 0);
PWM1->POEN &= ~PWM_CH_0_MASK;			
PWM1->CNTEN &= ~PWM_CNTEN_CNTEN0_Msk;	

#if 0
/*---------------------------------------------------------------------------------------------------------*/
/* Stop PWM1 channel 0 (Recommended procedure method 1) 												   */
/* Set PWM Timer loaded value(Period) as 0. When PWM internal counter(CNT) reaches to 0, disable PWM Timer */
/*---------------------------------------------------------------------------------------------------------*/

/* Set PWM1 channel 0 loaded value as 0 */
PWM1->PERIOD[0] = 0;

/* Wait until PWM1 channel 0 Timer Stop */
while((PWM1->CNT[0] & PWM_CNT_CNT_Msk) != 0);

/* Disable Timer for PWM1 channel 0 */
PWM1->CNTEN &= ~PWM_CNTEN_CNTEN0_Msk;

/* Disable PWM Output path for PWM1 channel 0 */
PWM1->POEN &= ~PWM_CH_0_MASK;

為了避免等待，直接設下面這兩個就好。
PWM1->PERIOD[0] = 0;
PWM1->POEN &= ~PWM_CH_0_MASK;
不要while((PWM1->CNT[0] & PWM_CNT_CNT_Msk) != 0);

該死直接 PWM1->CNTEN &= ~PWM_CNTEN_CNTEN0_Msk; 是 OK的。

#endif
}
#endif



void E_erp_init(void)
{
//  GPIO Power-Down and Wake-up by PD.2 Sample Code 

/* Configure PD.2 as Input mode and enable interrupt by rising edge trigger */
PB->MODE = (PB->MODE & (~GPIO_MODE_MODE0_Msk)) | (GPIO_MODE_INPUT << GPIO_MODE_MODE0_Pos);


/*
Px->INTTYPE  [15~0]=> TYPE = Port X Pin[N] Edge or Level Detection Interrupt Trigger Type Control 
						0 = Edge trigger interrupt. (The de-bounce function is valid only for edge triggered interrupt. )
						1 = Level trigger interrupt. 
*/
PB->INTTYPE |= (GPIO_INTTYPE_EDGE << GPIO_INTTYPE_TYPE0_Pos);

/*
Px->INTEN  [0~15] => FLIEN => Port X Pin[N] Falling Edge or Low Level Interrupt Trigger Type Enable Bit 
The FLIEN (Px_INTEN[n]) bit is used to enable the interrupt for each of the 
corresponding input Px.n pin. Set bit to 1 also enable the pin wake-up function. 

Px->INTEN  [16~31] => RHIEN => Port X Pin[N] Rising Edge or High Level Interrupt Trigger Type Enable Bit 
The FLIEN (Px_INTEN[n]) bit is used to enable the interrupt for each of the 
corresponding input Px.n pin. Set bit to 1 also enable the pin wake-up function. 

0 = Px.n level high or low to high interrupt Disabled. 
1 = Px.n level high or low to high interrupt Enabled. 
*/
//PD->INTEN |= GPIO_INTEN_RHIEN2_Msk;
PB->INTEN |= GPIO_INTEN_FLIEN0_Msk;


NVIC_EnableIRQ(GPB_IRQn);

/* Enable interrupt de-bounce function and select de-bounce sampling cycle time is 1024 clocks of LIRC clock */
/*
GPIO->DBCTL [3:0] => DBCLKSEL = De-bounce Sampling Cycle Selection 
0000 = Sample interrupt input once per 1 clocks. 
0001 = Sample interrupt input once per 2 clocks. 
0010 = Sample interrupt input once per 4 clocks. 
1000 = Sample interrupt input once per 256 clocks.
1111 = Sample interrupt input once per 128*256 clocks. 

GPIO->DBCTL [4] => DBCLKSRC = De-bounce Counter Clock Source Selection 
0 = De-bounce counter clock source is the HCLK. 
1 = De-bounce counter clock source is the 10 kHz internal low speed RC oscillator (LIRC). 

GPIO->DBCTL [5] => ICLKON = Interrupt Clock on Mode 
0 = Edge detection circuit is active only if I/O pin corresponding RHIEN (Px_INTEN[n+16])/FLIEN (Px_INTEN[n]) bit is set to 1. 
1 = All I/O pins edge detection circuit is always active after reset. 
Note: It is recommended to disable this bit to save system power if no special application concern. 
*/
GPIO->DBCTL = (GPIO_DBCTL_ICLK_ON | GPIO_DBCTL_DBCLKSRC_LIRC | GPIO_DBCTL_DBCLKSEL_1024);

/*
Px->DBEN [0~15] => DBEN = Port X Pin[N] Input Signal De-bounce Enable Bit 
The de-bounce clock source is controlled by DBCLKSRC (GPIO_DBCTL [4]), 
one de-bounce sample cycle period is controlled by DBCLKSEL (GPIO_DBCTL [3:0]). 
0 = Px.n de-bounce function Disabled. 
1 = Px.n de-bounce function Enabled. 
*/
PB->DBEN |= BIT0;


}



void IO_Init(void)
{
	//GPIO 有4種型態可設定
	// 0: GPIO_MODE_INPUT          0x0UL /*!< Input Mode */
	// 1: GPIO_MODE_OUTPUT         0x1UL /*!< Output Mode */
	// 2: GPIO_MODE_OPEN_DRAIN     0x2UL /*!< Open-Drain Mode */
	// 3: GPIO_MODE_QUASI          0x3UL /*!< Quasi-bidirectional Mode */
	//IO port 預設為 input mode，故只要設定要改變的 port就好。 特殊用途的 pin 則不用設定，會在相關的 init 中自行設定

	//因Reset Value = 0xXXXX_XXXX，故先全部設為 input，之後在各自設定需要用的 IO 或 function pin
	PA->MODE=PB->MODE=PC->MODE=PD->MODE=PE->MODE=PF->MODE=0;		

	//output => PF0 = SW ,	PF1 = BLE RST
	PF->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE0_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE2_Pos);			//SCL

	A_SW=1;

	//output => PC0 inc2 en,  PC2 inc2 up/down, PC4 inc2 up led ,  PC5 inc2 down led,  PC6 brake ctrl ;  
	//input => PC1 chk inc2 en,  PC3 chk inc2 up/down;
	PC->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE0_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE5_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE6_Pos) | \
			 (GPIO_MODE_OUTPUT << GPIO_MODE_MODE4_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE3_Pos);	

	A_eup_in=V_eup_on;
	A_wakeup_level=V_normal_level;

	A_DIN_0=1;
	A_reset_gem3=1;

	//PA0~PA3 = uart
	PA->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE1_Pos);

	A_485_select_pin=0;

	//output => PB0=erp_en_out, PB1=fan_h, PB11, PB12, PB15 = key scan;	input => PB2~PB7 = key data，顯示藍光時會切換成 output	
	PB->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE11_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE12_Pos) | \
			(GPIO_MODE_OUTPUT << GPIO_MODE_MODE15_Pos);			//SCL

	A_7led_scan0=A_7led_scan1=A_7led_scan2=0;


	//output => PD0 = A_OnLine(ble);  PD2 = fan_l, PD3= fan_m, PD3,  PD8, PD9 = key scan;   
	//input => PD1 = home_pos,    PD7 = Salutron pulse, PD15 = Salutron HR/WR 
	PD->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE0_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE1_Pos) | \
			(GPIO_MODE_OUTPUT << GPIO_MODE_MODE2_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE3_Pos) | \
			(GPIO_MODE_OUTPUT << GPIO_MODE_MODE7_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE8_Pos) | \
			(GPIO_MODE_OUTPUT << GPIO_MODE_MODE9_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE15_Pos);			//SDA

	PD_data_set=0;

	//output => PE8~PE11 = HT1632,  PE12~PE13 = I2C EEPROM
	PE->MODE=(GPIO_MODE_OUTPUT << GPIO_MODE_MODE11_Pos) |
			 (GPIO_MODE_OUTPUT << GPIO_MODE_MODE12_Pos) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE13_Pos) ;	

	A_DIN_1=1;

	
	A_SCL=1;
	A_SDA=1;


	A_7led_scan0=V_7led_off;
	A_7led_scan1=V_7led_off;
	A_7led_scan2=V_7led_off;

	Delay500ms();

	A_eup_in=V_eup_off;
}





void SPI_Init(void)
{
    /* Set SPI0 multi-function pins */
    //SYS->GPE_MFPH &= ~(SYS_GPE_MFPH_PE10MFP_Msk | SYS_GPE_MFPH_PE11MFP_Msk | SYS_GPE_MFPH_PE12MFP_Msk | SYS_GPE_MFPH_PE13MFP_Msk);
   // SYS->GPE_MFPH |= (SYS_GPE_MFPH_PE10MFP_SPI0_MISO0| SYS_GPE_MFPH_PE11MFP_SPI0_MOSI0| SYS_GPE_MFPH_PE12MFP_SPI0_SS| SYS_GPE_MFPH_PE13MFP_SPI0_CLK);

    SYS->GPE_MFPH &= ~(SYS_GPE_MFPH_PE11MFP_Msk);
    SYS->GPE_MFPH |= (SYS_GPE_MFPH_PE11MFP_SPI0_MOSI0);

	/*---------------------------------------------------------------------------------------------------------*/
    /* Init SPI                                                                                                */
    /*---------------------------------------------------------------------------------------------------------*/
    /* Configure SPI0 as a master, SPI clock rate 10 MHz,
       clock idle high, 24-bit transaction, drive output on rising clock edge and latch input on falling edge. */
    SPI_Open(SPI0, SPI_MASTER, SPI_MODE_0, 24, 2400000);

	SPI_SET_SUSPEND_CYCLE(SPI0,1);

    /* Enable the automatic hardware slave selection function. Select the SPI0_SS pin and configure as low-active. */
    SPI_EnableAutoSS(SPI0, SPI_SS, SPI_SS_ACTIVE_LOW);


	SYS->GPC_MFPL &= ~(SYS_GPC_MFPL_PC3MFP_Msk);
	SYS->GPC_MFPL |= (SYS_GPC_MFPL_PC3MFP_SPI2_MOSI);

	SPI_Open(SPI2, SPI_MASTER, SPI_MODE_0, 24, 2400000);

	SPI_SET_SUSPEND_CYCLE(SPI2,1);

	/* Enable the automatic hardware slave selection function. Select the SPI0_SS pin and configure as low-active. */
	SPI_EnableAutoSS(SPI2, SPI_SS, SPI_SS_ACTIVE_LOW);


}



void SYS_Init(void)
{
    /*---------------------------------------------------------------------------------------------------------*/
    /* Init System Clock                                                                                       */
    /*---------------------------------------------------------------------------------------------------------*/
    /* Enable HIRC clock */
    CLK->PWRCTL |= CLK_PWRCTL_HIRCEN_Msk;

    /* Waiting for HIRC clock ready */
    while(!(CLK->STATUS & CLK_STATUS_HIRCSTB_Msk));

    /* Switch HCLK clock source to HIRC */
    CLK->CLKSEL0 = CLK_CLKSEL0_HCLKSEL_HIRC;

    /* Set PLL to Power-down mode and PLLSTB bit in CLK_STATUS register will be cleared by hardware.*/
    CLK->PLLCTL |= CLK_PLLCTL_PD_Msk;

    /* Enable HXT */
	#if 0	//O_IEC60730
    CLK->PWRCTL |= CLK_PWRCTL_HXTEN_Msk | CLK_PWRCTL_LIRCEN_Msk;	//20180202 ice60335
	#else
	CLK->PWRCTL |= CLK_PWRCTL_HXTEN_Msk;
	#endif

    while(!(CLK->STATUS & CLK_STATUS_HXTSTB_Msk));

    /* Enable PLL and Set PLL frequency */
    CLK->PLLCTL = PLLCTL_SETTING;
	
    /* Waiting for clock ready */
    while(!(CLK->STATUS & CLK_STATUS_PLLSTB_Msk));


    /* Switch STCLK source to HCLK/2 and HCLK clock source to PLL */
    CLK->CLKSEL0 = CLK_CLKSEL0_STCLKSEL_HCLK_DIV2 | CLK_CLKSEL0_HCLKSEL_PLL;

    /* Enable peripheral clock */
	#if 0	//O_IEC60730
	// CLK_APBCLK0_WDTCKEN_Msk => Watchdog Timer Clock Enable
    CLK->APBCLK0 = CLK_APBCLK0_UART0CKEN_Msk |
                   CLK_APBCLK0_TMR0CKEN_Msk | CLK_APBCLK0_TMR1CKEN_Msk | CLK_APBCLK0_WDTCKEN_Msk;
	#else
    CLK->APBCLK0 = CLK_APBCLK0_UART0CKEN_Msk |
                   CLK_APBCLK0_TMR0CKEN_Msk | CLK_APBCLK0_TMR1CKEN_Msk;
	#endif

    /* Peripheral clock source */
	#if 0	//O_IEC60730
	// CLK_CLKSEL1_WDTSEL_LIRC => Watchdog Timer Clock Source Selec 10 kHz internal low speed RC oscillator (LIRC).
    CLK->CLKSEL1 = CLK_CLKSEL1_UARTSEL_PLL | CLK_CLKSEL1_TMR0SEL_HXT | CLK_CLKSEL1_TMR1SEL_HXT | CLK_CLKSEL1_WDTSEL_LIRC;
	#else
    CLK->CLKSEL1 = CLK_CLKSEL1_UARTSEL_PLL |
                   CLK_CLKSEL1_TMR0SEL_HXT | CLK_CLKSEL1_TMR1SEL_HXT;
	#endif

	#if O_auto_SPI_GPE
	CLK_EnableModuleClock(SPI0_MODULE);
	CLK_EnableModuleClock(SPI2_MODULE);
	#endif
	
    /*---------------------------------------------------------------------------------------------------------*/
    /* Init I/O Multi-function                                                                                 */
    /*---------------------------------------------------------------------------------------------------------*/
	IO_Init();	



	Time0_init();
	Time1_init();

	
	/*	// 以下改放到 IEC60730 check 之後執行
	#if O_auto_SPI_GPE
	SPI_Init();
	#endif

	
	UART0_Init();

	#if 0	//O_uart_ble
	UART1_Init();
	#endif
	
	UART3_Init();

	#if O_cs_inc_ad	
	AD_init();
	#endif
	
//	PWM_init();
	*/

    /* Update System Core Clock */
    /* User can use SystemCoreClockUpdate() to calculate PllClock, SystemCoreClock and CycylesPerUs automatically. */
    SystemCoreClockUpdate();
}


void read_flash_init(void)
{
SYS_UnlockReg();
/* Set Flash Access Delay */
FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk; 			
	
//flash_unit_data=FMC_Read(V_unit_flash_addr);
//unit=FMC_Read(V_unit_flash_addr);
//if(V_ur_ITE_unit_mile==flash_unit_data){
//	bUNIT=V_def_unit_mile;
//}
//else if(V_ur_ITE_unit_km==flash_unit_data){
//	bUNIT=V_def_unit_km;
//}
//else
	bUNIT=V_def_unit;


Inc.ADMax=FMC_Read(V_inc_max_AD_flash_addr)&0x0000ffff;
Inc.ADMin=FMC_Read(V_inc_min_AD_flash_addr)&0x0000ffff;


if(Inc.ADMax>990 || Inc.ADMin<10){
	Inc.ADMax=V_def_inc_max_AD;
	Inc.ADMin=V_def_inc_min_AD;
}

Inc.ADMax-=2;
Inc.ADMin+=2;


#if 1
spd_max_Hz=V_def_spd_max_hz;
#else
spd_max_Hz=FMC_Read(V_spd_max_hz_flash_addr);
if(12000>spd_max_Hz || 0xffff==spd_max_Hz || 18000<spd_max_Hz){
	spd_max_Hz=V_def_spd_max_hz;
}
#endif

//ChkLdromStop();


read_UID();


OdoTime.Second=FMC_Read(V_odo_time_addr);
OdoTime.Minute=FMC_Read(V_odo_time_addr+4);
OdoTime.hour=FMC_Read(V_odo_time_addr+8);
OdoMeter.meter=FMC_Read(V_odo_time_addr+12);
OdoMeter.km=FMC_Read(V_odo_time_addr+16);

if(OdoTime.hour>1999999999 || OdoMeter.km>1999999999){
	FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
	FMC->ISPCTL |=	FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk;
	//FMC_Erase(V_odo_time_addr);

	FMC_Write(V_odo_time_addr,0);	
	FMC_Write(V_odo_time_addr+4,0);	
	FMC_Write(V_odo_time_addr+8,0);	
	FMC_Write(V_odo_time_addr+12,0);	
	FMC_Write(V_odo_time_addr+16,0);	
	
	OdoTime.Second=FMC_Read(V_odo_time_addr);
	OdoTime.Minute=FMC_Read(V_odo_time_addr+4);
	OdoTime.hour=FMC_Read(V_odo_time_addr+8);
	OdoMeter.meter=FMC_Read(V_odo_time_addr+12);
	OdoMeter.km=FMC_Read(V_odo_time_addr+16);
}


FMC->ISPCTL=0;
SYS_LockReg();


}





//--- flash update result 20160723
#if O_show_update_result
void update_check(void)
{
SYS_UnlockReg();
	/* Set Flash Access Delay */
FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
FMC->ISPCTL |=	FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk;

update_result=FMC_Read(V_data_flash_status_addr);
update_ver=FMC_Read(V_data_flash_addr);
if(V_update_fail==update_result){		
	FMC_Erase(V_data_flash_addr);
	FMC_Write(V_data_flash_addr,update_ver);	
	FMC_Write(V_data_flash_status_addr,V_update_result_clear);		
	FMC->ISPCTL=0;
	SYS_LockReg();
	
	F_Show7Seg(Char_F,2);
	F_Show7Seg(Char_A,1);	
	F_Show7Seg(Char_L,0);	

	while(1){
		F_2mSecProcess();	
	}
}
else if(V_update_success==update_result){
	FMC_Erase(V_data_flash_addr);
	FMC_Write(V_data_flash_addr,update_ver);	
	FMC_Write(V_data_flash_status_addr,V_update_result_clear);
	FMC->ISPCTL=0;
	SYS_LockReg();
	
	F_Show7Seg(Char_5,2);
	F_Show7Seg(Char_U,1);	
	F_Show7Seg(Char_C,0);	

	Force_Wait(50);
}


FMC->ISPCTL=0;
SYS_LockReg();
}
#endif
//--- flash update result 20160723


/*
uint32_t FMC_ReadUID(uint32_t u32Index) 
{ 
    FMC->ISPCMD = FMC_ISPCMD_READ_UID; 
    FMC->ISPADR = 0x04 * u32Index;     //u32Index must be 0, 1, or 2. 
    FMC->ISPTRG = FMC_ISPTRG_ISPGO_Msk; 
 
    while (FMC->ISPTRG & FMC_ISPTRG_ISPGO_Msk) ; 
 
    return FMC->ISPDAT; 
} 
*/

void read_UID(void)
{

test32_9=FMC_ReadUID(2);

nameT[7]=GetASCII(test32_9);
nameT[6]=GetASCII((test32_9>>4));
nameT[5]=GetASCII((test32_9>>8));

test32_9=0;

Nop();
}


/*---------------------------------------------------------------------------------------------------------*/
/*  Main Function                                                                                          */
/*---------------------------------------------------------------------------------------------------------*/
int32_t main(void)
{

    /* Unlock protected registers */
    SYS_UnlockReg();

    /* Init System, peripheral clock and multi-function I/O */
    SYS_Init();

    /* Lock protected registers */
    SYS_LockReg();

    /* Init UART0 for printf and test */

	#if O_IEC60730
		//IEC_init_chk();
		
		#if O_auto_SPI_GPE
		//SPI_Init();
		#endif

		UART0_Init();

		#if 0	//O_uart_ble
		UART1_Init();
		#endif
		
		UART3_Init();

		Delay5ms();
		Delay5ms();

		A_reset_gem3=0;
	
		gem3_Initial(&uart_tx,&F_Gem3_Evt_Handle);		//o_Gem3_NEED3

		Delay5ms();
		Delay5ms();

	#endif

	//rs485_chgable_para_cmd=para_read_6002_addr;
	ctrl_gem3_flow=0;
	init_gem3_flow=0;


	//EEPROM_init();		//周邊硬init
	read_flash_init();
	data_init();	//data, bit init

	Init_SPI();

	ev_Enable_INT();

//	while(1)
//		F_2mSecProcess();		


	//--- flash update result 20160723	
	#if O_show_update_result
	update_check();
	#endif
	//--- flash update result 20160723
	

	#if O_IEC60730
	// Reset WDT and clear time out flag
	b_chk_clk_start_count=0;
	b_chk_time1_start_count=1;
//	b_IEC_runtime_test=1;

	b_IEC_ram_runtime_test=0;
	b_IEC_rom_runtime_test=0;
	b_IEC_pc_runtime_test=0;
	StartAddr_Flash_Test=0;
	IEC_chk_IO_erp_cnt=0;
	#endif


	#if O_IEC60730
	IEC_chk_err_occur();
	#endif
	
	Force_Wait(15); 

	b_rs485_start_trans=1;
	rs485_no_resp_timer=0;

	#if O_no_inverter_test	
	b_rs485_init=0;
	#else
	b_rs485_init=1;
	cmd_switch=0;
	#endif
	while(b_rs485_init)
	{
		F_2mSecProcess();			
		F_BeepProcess();		
		F_RxProcess0_FmMCU();	
	}	

	if(b_rs485_time_err){
		rs485_init_state=V_rs485_init_err;
		inc_state=V_inc_state_unknow;
	}
	else{
		rs485_init_state=V_rs485_init_finish;	
		inc_state=V_inc_state_stop;
	}
	
	rs485_err_37_timr=0;		//20161126

	bBeepShortFlag=1;
	bPauseEn=0;

	F_Show7Seg_all();
	Force_Wait(15);	

	ctrl_gem3_flow=1;
	ping_gem3_cnt=0;

	//Init_WDT();


	check_incline_zero();

	MainMode=P_IdleMode;
	app_belt_state_d0=0;
	test32_1=0;

	
    while(1)
    {
		#if O_no_inverter_test
		if(0==real_speed)
			b_rs485_stop=1;
		#endif
		
		F_2mSecProcess();			
		F_CheckSleep();
		F_RxProcess0_FmMCU();	
		F_KeyboardScan();
		
		#if O_no_incline_test
		b_inc_waitZero=0;
		#endif
		Incline_process_enable();	// 後揚升	

		F_safeykey();

		F_BeepProcess();		

		SpeedProcess(); 	

		F_ErrorProcess();				

		flash_line_led();

		switch(MainMode)
		{
			case P_IdleMode:
				F_idle_mode();
				break;

			case P1_Mode:	//manual
				F_manual_mode();
				break;

			case V_eng_mode:	
				//F_EngMode();
				break;

			case V_factory_mode: 
				F_FactoryMode();
				break;

			case V_safety_mode: // Set	Up
				F_SafetyMode();
				break;
				
			case V_error_mode:
				F_ErrorMode();
				break;
				
	//		case P_Test_INC:
	//			F_Test_INC();
	//			break;	
	
			case V_product_test_Mode:
				prodcut_test_mode();
				break;

			default:
				F_normal_mode();
				break;
		}
		bHasKey = 0;
    }
}






//----------------------------------------------------------------------
//
//----------------------------------------------------------------------

void Force_IdleMode(void)
{
	MainMode=P_IdleMode;

	//Mode_to_SUBMCU=V_idle_mode;

	//Target=Tar_NO;
	ClearActionMode();
	bHasKey=0;
	Action.SleepTime=0;
}






void data_init(void)
{
	
MainMode=V_init_mode;
rs485_init_state=V_rs485_initing;

inc_state=V_inc_state_stop;
Inc.up_down=V_inc_mode_dis;
inc_err_cnt=0;
inc_ad_diff_div2=V_inc_ad_chk_diff;
inc_ad_stop_diff=V_inc_ad_stop_diff;


Speed.Set16=0;
Speed.Set16_old=0;
Speed.Set8_old=0xffff;

cal_inc_state=0;
real_rpm_raw_to_console_buf_cnt=0;




#if 1	// =1 for cal value, =0 not cal value
set_inc_table();
#else
for(s_i=0 ; s_i<=V_IncMax ; s_i++)		
	inc_table_ad[s_i]=T_SetAD8[s_i];
#endif


}



void Reset(void)
{
    SYS_UnlockReg();
	//SCB->AIRCR|=SCB_AIRCR_SYSRESETREQ_Msk;
	//SYS_ResetCPU();
	SYS_ResetChip();
}

void test(void)
{


#if 0
b_rs485_set_inc=1;
Inc.SetAD8=3000;
Force_Wait(50);
#endif

#if 0
b_inc_waitZero=0;
#endif

#if 0	//test
MainMode=V_eng_mode;
Action.Mode1=Eng1_display_test;
Action.Mode2=1;
#endif

#if 0	//test
_1BCDData=123;
Display_7Seg8(0);
_1BCDData=234;
Display_7Seg8(3);

_1BCDData=123;
Display_7Seg2_8(0);
_1BCDData=234;
Display_7Seg2_8(3);
#endif

#if 0
while(1);
#endif
}
