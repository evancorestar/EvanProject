#if O_IEC60730
//******** SysTick_Handler = 61us *****************//
void SysTick_Handler(void)
{
    u32SysTickCnt++;
	b_IEC_runtime_test_systick=1;
//	IEC60335_chk_clk_cnt++;
}


void WDT_IRQHandler()
{

    if(WDT_GET_TIMEOUT_INT_FLAG() == 1)
    {
        /* Clear WDT time-out interrupt flag */
        WDT_CLEAR_TIMEOUT_INT_FLAG();

		NVIC_DisableIRQ(WDT_IRQn);

		SYS_UnlockReg();
		WDT->CTL=0;
		SYS_LockReg();

		DelayX(2);
		b_IEC_WDT_err=1;
		b_mcu_err=1;

		inc_stop();
		Speed.Set8=0;
		Speed.Set16=0;

	//	A_sw=V_sw_off;

		b_chk_respond=0;
	//	b_rs485_init=1;

	//	SetAllDisplayRam(0);
	//	system_err_code=90;
	//	select_err_string(system_err_code);

	//	F_LCDScan();
	//	F_LCDScan();
	//	F_LCDScan();

		//IEC_chk_err_occur();
		//while(1);
		//Reset();		
		
    }	
}

#endif



void SPI0_IRQHandler(void)
{
    /* Check RX EMPTY flag */
 //   while(SPI_GET_RX_FIFO_EMPTY_FLAG(SPI0) == 0)
 //   {
        /* Read RX FIFO */
 //       spi_rx_data[spi_rx_data_cnt++] = SPI_READ_RX(SPI0);

 //   }
    /* Check TX FULL flag and TX data count */
    if((SPI_GET_TX_FIFO_FULL_FLAG(SPI0) == 0) && (spi_tx_data_cnt < spi_tx_data_cnt_max))
    {
        /* Write to TX FIFO */
        SPI_WRITE_TX(SPI0, spi_tx_data[spi_tx_data_cnt++]);
    }
	else{	
	    if(spi_tx_data_cnt>= spi_tx_data_cnt_max){
	       SPI_DisableInt(SPI0, SPI_FIFO_TXTH_INT_MASK); /* Disable TX FIFO threshold interrupt */
	    }
	}

    /* Check the RX FIFO time-out interrupt flag */
  //  if(SPI_GetIntFlag(SPI0, SPI_FIFO_RXTO_INT_MASK))
  //  {
        /* If RX FIFO is not empty, read RX FIFO. */
  //      while(SPI_GET_RX_FIFO_EMPTY_FLAG(SPI0) == 0){
  //          spi_rx_data[spi_rx_data_cnt++] = SPI_READ_RX(SPI0);
	//		test32_6++;
//		}
  //  }
  
}


void SPI2_IRQHandler(void)
{
    /* Check RX EMPTY flag */
 //   while(SPI_GET_RX_FIFO_EMPTY_FLAG(SPI0) == 0)
 //   {
        /* Read RX FIFO */
 //       spi_rx_data[spi_rx_data_cnt++] = SPI_READ_RX(SPI0);

 //   }
    /* Check TX FULL flag and TX data count */

	if(b_dist_down || app_belt_state_d0==2){
	    if((SPI_GET_TX_FIFO_FULL_FLAG(SPI2) == 0) && (spi2_tx_data_cnt2 < spi_tx_data_cnt_max))
	    {
	        /* Write to TX FIFO */
	        SPI_WRITE_TX(SPI2, spi2_tx_data[spi2_tx_data_cnt2++]);
	    }
		else{	
		    if(spi2_tx_data_cnt2>= spi_tx_data_cnt_max){
		       SPI_DisableInt(SPI2, SPI_FIFO_TXTH_INT_MASK); /* Disable TX FIFO threshold interrupt */
		    }
		}
	}
	else{
	    if((SPI_GET_TX_FIFO_FULL_FLAG(SPI2) == 0) && (spi2_tx_data_cnt < spi_tx_data_cnt_max))
	    {
	        /* Write to TX FIFO */
	        SPI_WRITE_TX(SPI2, spi_tx_data[spi2_tx_data_cnt++]);
	    }
		else{	
		    if(spi2_tx_data_cnt>= spi_tx_data_cnt_max){
		       SPI_DisableInt(SPI2, SPI_FIFO_TXTH_INT_MASK); /* Disable TX FIFO threshold interrupt */
		    }
		}
	}
	
    /* Check the RX FIFO time-out interrupt flag */
  //  if(SPI_GetIntFlag(SPI0, SPI_FIFO_RXTO_INT_MASK))
  //  {
        /* If RX FIFO is not empty, read RX FIFO. */
  //      while(SPI_GET_RX_FIFO_EMPTY_FLAG(SPI0) == 0){
  //          spi_rx_data[spi_rx_data_cnt++] = SPI_READ_RX(SPI0);
	//		test32_6++;
//		}
  //  }
  
}



void TMR0_IRQHandler(void)
{
#if 1 	//O_TimerA

    if(TIMER_GetIntFlag(TIMER0) == 1)	
    {
        /* Clear Timer0 time-out interrupt flag */
        TIMER_ClearIntFlag(TIMER0);

		#if O_IEC60730
		u32Timer0Cnt=1;
		IEC_chk_clk_time1();		
		IEC_chk_int_time1();
		#endif

		b250mSec_RTC=1;
		b250mSec_DataProcess=1;
    }
#endif	
}





void TMR1_IRQHandler(void)
{
//    uint32_t u32ChannelCount;
//    int32_t  i32ConversionData;
if(TIMER_GetIntFlag(TIMER1) == 1)	
{
/* Clear Timer0 time-out interrupt flag */
TIMER_ClearIntFlag(TIMER1);


_100us2++;
if(_100us2>=12){
	_100us2=0;
	_6msec++;
	if(_6msec<3){
		flash_7Seg(V_1_addr);
	}
	else if(_6msec==3){
		A_7led_scan0=V_7led_off;
		PD_data_set&=T_7SegCharTable_and[Char_SP];
	}
	else if(_6msec<6){
		flash_7Seg(V_10_addr);
	}
	else if(_6msec==6){
		A_7led_scan1=V_7led_off;
		PD_data_set&=T_7SegCharTable_and[Char_SP];
	}
	else if(_6msec<9){
		flash_7Seg(V_100_addr);
	}
	else if(_6msec==9){
		_6msec=0;
		A_7led_scan2=V_7led_off;
		PD_data_set&=T_7SegCharTable_and[Char_SP];
	}

	//gem3_1ms_int(); 	//o_Gem3_NEED4
}



_100us++;
if(_100us==2){
	F_BeepPulse();
	
	#if O_IEC60730
	u32Time1Cnt++;
	#endif
}
else if(_100us>=4){	// 0.4mS
	_100us=0;
	_2msec++;

	F_BeepPulse();
	#if O_IEC60730
	u32Time1Cnt++;
	#endif
	
	no_rx_485_timr_cnt++;		//20151021 rtu

	#if 0	// like M2 EMS 20220315
	if(u3_rx_gap_timr<100)
		u3_rx_gap_timr++;
	else{
		Uart3.RxIdxR=0;
		//Uart3.RxIdxW=0;
		clr_uart3_buf();
	}
	#else
	if(u3_rx_gap_timr<100)
		u3_rx_gap_timr++;
	#endif


	#if O_IEC60730
	//if(Action.SleepTime<30)		// for test
	//	clr_WDT_cnt();
	#endif
		
	if(b_Tx_trans_delay){	
		#if 1	// O_RM_6t6
		if(Tx_trans_delay){
			Tx_trans_delay--;
		}
		else{
			b_Tx_trans_delay=0;
			A_485_select_pin=0;
		}
			
		#else
		if(UART_IS_TX_EMPTY(UART0)){
			b_Tx_trans_delay=0;
			A_485_select_pin=0;
		}
		#endif
	}

	if(_2msec%5==0)
		gem3_1ms_int(); 	//o_Gem3_NEED4


	if(_2msec==5){			// 每 10 ms 進來一次
		
		_2msec2++;
		if(_2msec2==1){ 	// 0.2*10 = 2ms
					
				
		}
		else if(_2msec2==2){		// 0.2*10 = 2ms
			if(spi_led_state==0)
				spi_led_state=1;
		}
		else if(_2msec2==3){		// 每 30 ms 執行一次
			_2msec2=0;
			if(spi_led_state==2){
				spi_led_state=1;
				spi_tx_data_cnt=0;
				spi2_tx_data_cnt=0;
				spi2_tx_data_cnt2=0;
				spi_rx_data_cnt=0;
				SPI_EnableInt(SPI0, SPI_FIFO_TXTH_INT_MASK);
				SPI_EnableInt(SPI2, SPI_FIFO_TXTH_INT_MASK);
			}
		}
	}
	else if(_2msec>=25)	// 0.4 x 25 = 10 msec
	{
		
		b_get_inc_ad=1;
		_2msec=0;
		b10mSec_0=1;
		b10mSec_KeyScan=1;
		b10mSec_eng_mode=1;
	}
}
}
}



/**
 * @brief       GPIO PB IRQ
 *
 * @param       None
 *
 * @return      None
 *
 * @details     The PB default IRQ, declared in startup_M451Series.s.
 */
void GPB_IRQHandler(void)
{
    /* To check if PB.0 interrupt occurred */
    if(GPIO_GET_INT_FLAG(PB, BIT0))
    {
        GPIO_CLR_INT_FLAG(PB, BIT0);
        //printf("PB.3 INT occurred.\n");
    }
    else
    {
        /* Un-expected interrupt. Just clear all PB interrupts */
        PB->INTSRC = PB->INTSRC;
        //printf("Un-expected interrupts.\n");
    }
}

void GPD_IRQHandler(void)
{
    /* To check if PB.3 interrupt occurred */
    if(GPIO_GET_INT_FLAG(PD, BIT2))
    {
        GPIO_CLR_INT_FLAG(PD, BIT2);
        //printf("PD.2 INT occurred.\n");
    }
    else
    {
        /* Un-expected interrupt. Just clear all PB interrupts */
        PD->INTSRC = PD->INTSRC;
        //printf("Un-expected interrupts.\n");
    }
}

