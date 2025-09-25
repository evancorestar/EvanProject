#if O_IEC60730

/*
void IEC_chk_IO(void)
{	
	if(bSleepMode==0){
		if(A_erp_en_out!=V_erp_5v_en){
			IEC_chk_IO_erp_cnt++;
			if(IEC_chk_IO_erp_cnt>5){				
				b_IEC_IO_err=1;
			}
		}
		else
			IEC_chk_IO_erp_cnt=0;
	}
}
*/

void GenerateCRCTable(void)
{
    uLong i, j;
    uChar CRCPoly = 0x89;  // the value of our CRC-7 polynomial

    // generate a table value for all 256 possible byte values
    for (i = 0; i < 256; i++) {
        CRCTable[i] = (i & 0x80) ? i ^ CRCPoly : i;
        for (j = 1; j < 8; j++) {
            CRCTable[i] <<= 1;
            if (CRCTable[i] & 0x80)
                CRCTable[i] ^= CRCPoly;
        }
    }
}


// adds a message byte to the current CRC-7 to get a the new CRC-7
uChar CRCAdd(uChar CRC_s, uChar message_byte)
{
    return CRCTable[(CRC_s << 1) ^ message_byte];
}

// returns the CRC-7 for a message of "length" bytes
uChar getCRC(uChar message[], uLong length)
{
    uLong i;
    uChar CRC_s=0;

    for (i = 0; i < length; i++)
        CRC_s=CRCAdd(CRC_s, message[i]);
    return CRC_s;
}

uChar IEC60730_Flash_Test(uLong nStartAddr, uLong nLength)
{
	return 0;
}



uChar CRCAdd_runtime(uChar CRC_s, uChar message_byte)
{	
    return CRCTable[(CRC_s << 1) ^ message_byte];
}



void IEC60730_Flash_Test_runtime(void)
{

}



void IEC_chk_err_occur(void)
{
	if(IEC60335_err_flags.byte>0){
		DelayX(3);

		inc_stop();
		Speed.Set8=0;
		Speed.Set16=0;

		//A_sw=V_sw_off;

		b_mcu_err=1;

		b_chk_respond=0;
		//bBeepLongFlag=1;
		//b_rs485_init=1;


		//MainMode=P_IdleMode;
		Action.Mode1=0;
		
		while(1)	
		{	
			F_2mSecProcess();		// 時間計數(Interrupt)
			//Show_HRBar();
			F_RxProcess0_FmMCU();
		}		
	}
}


uChar IEC60730_Interrupt_Test()
{
//	uLong s_cnt1,s_cnt2;
		
	InitSysTick();

#if 0
	/* start timer0 */  
	u32Timer0Cnt = 0;
	NVIC_EnableIRQ(TMR0_IRQn);
	TIMER_Start(TIMER0);

	s_cnt1=s_cnt2=0;
	/* wait for timer0 interrupt */
	while(1){
		 if(u32Timer0Cnt==1){
			TIMER_Stop(TIMER0);
			NVIC_DisableIRQ(TMR0_IRQn);
			b250mSec_RTC=0;
			b250mSec_DataProcess=0;
			 
			if((u32SysTickCnt>=225) && (u32SysTickCnt<=275)) {
				 return 1;	//PASS
			 }
			 else{
				 return 0;	//FAIL
			 }
		 }
		 else{
		 	s_cnt1++;
			if(s_cnt1>0xfffffff0){
				s_cnt1=0;
				s_cnt2++;
				if(s_cnt2>0x10){
					return 0;  //FAIL
				}
			}

		}
	}
#else 
	return 1;  //PASS
#endif
}





void IEC_init_chk(void)
{


}




static void Init_WDT(void)
{
	
	SYS_UnlockReg();
	WDT->CTL=0;
				//Reset WDT counter	2^16 WDT CLK			WDT time out int en	WDT enable
				//					10K / (2^12) = 400ms
	WDT->CTL |= WDT_CTL_RSTCNT_Msk | WDT_TIMEOUT_2POW12| WDT_CTL_INTEN_Msk | WDT_CTL_WDTEN_Msk;	//| WDT_CTL_RSTEN_Msk;		//Clock source is LIRC and Time-out interval is 2^14 * WDT clock => (around 1.6384 ~ 1.7408 s)
		
	SYS_LockReg();

	NVIC_EnableIRQ(WDT_IRQn);	
}


void clr_WDT_cnt(void)
{
	SYS_UnlockReg();
	WDT_RESET_COUNTER();
	//WDT->CTL |= WDT_CTL_RSTCNT_Msk;
	SYS_LockReg();
}



void IEC_chk_clk_time1(void)
{
}

void IEC_chk_int_time1(void)
{
}




void RS485_no_resp_chk(void)
{
	if(rs485_no_resp_timer<250)
		rs485_no_resp_timer++;
	if(rs485_no_resp_timer>5)
	{
		#if O_no_inverter_test
		Nop();
		#else
		chk_respond_cmd=0;
		//b_rs485_err=1;
		b_rs485_time_err=1;
		if(b_rs485_init)
			b_rs485_init=0;
	
		//		rs485_err_code=21;
		//		rs485_err_code=99;			//ev test
		#endif
	}
}


void IEC_chk_EEPROM(void)
{	
}


void IEC_chk_RAM(void)
{	
}


void IEC_runtime_test(void)
{

}



#if 0
//******************************//
// Need to use scatter file
// iec60730.sct
//******************************//
#pragma O0
#define RETURNVALUE 10

//return a defined value
__attribute__((section("pc_test_1")))
long pc_test_return1(void)
{
    return RETURNVALUE;
}

//return myself address
__attribute__((section("pc_test_2")))
long pc_test_return2(void)
{
    return ((long) &pc_test_return2);
}


uChar IEC60730_CPU_PC_Test(void)
{
    long addr = (long)&pc_test_return2;

    if(pc_test_return1() != RETURNVALUE){
		return 0;		//FAIL;
    }
    else{
		if(pc_test_return2() != addr)
			return 0;	//FAIL;	
		else
			return 1;	//PASS;
    }
}
#endif




#endif

