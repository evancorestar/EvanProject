#if 0
// F_EngMode 只處理揚升校正 
void F_EngMode(void)
{
if(b_proc_cal_inc){						// 單獨校正前揚升
	switch(cal_inc_state)
	{
		case 0:		
			#if O_cs_front_inc_ad
				bModeFinal1Flag=0;
				eng_mode_250ms=0;

				#if 1	// =1, have incline
				inc_state=V_inc_state_moving;
				b_inc_stop=1;					// 直接控制 inc2 stop，不透過 inc2_mode_proc
				A_inc_up_down=V_inc_up;		// 直接切換到 inc2 up pin，不透過 inc2_mode_proc
				cal_inc_state++;
				#endif

				#if 0	// =1, have decline
				inc2_state=V_inc2_state_stop;
				b_inc2_stop=1;					// 直接控制 inc2 stop，不透過 inc2_mode_proc
				A_inc2_up_down=V_inc2_up;		// 直接切換到 inc2 up pin，不透過 inc2_mode_proc
				#endif
				Force_Wait(5);				
				break;

			#else
			
				bModeFinal1Flag=0;
				inc_ad_chg_timr=0;
				eng_mode_250ms=0;

				b_chk_inc_ad_chg=1;				// read Inc.AD8 per sec
				inc_state=V_inc_state_moving;
				b_inc2_stop=1;					// 直接控制 inc2 stop，不透過 inc2_mode_proc
				A_inc2_up_down=V_inc2_up;		// 直接切換到 inc2 up pin，不透過 inc2_mode_proc
				cal_inc_state++;
				break;

			#endif
			

		case 1:
			#if O_cs_front_inc_ad
				if(!bModeFinal1Flag){
					bModeFinal1Flag=1;
					A_inc_en=V_inc_en;
					Inc.up_down=V_inc_mode_up; 	// inc 切回一般由AD控制的狀態	
					b_inc_stop=0;				// 直接 enable inc2，不透過 inc2_mode_proc，之前已先設定為 up pin
					Inc.err_timr=0;
					//inc_ad_chg_timr=0;
					//show_inc_led();
				}

	//			if(inc_ad_chg_timr>6){
				if(Inc.err_timr>50){
					bModeFinal1Flag=0;
					inc_stop();
					Inc.ADMax=Inc.AD8;
					cal_inc_state++;
				}
				break;

			#else
			
				#if 1	// =1 for 寧茂自行校正揚升
				if(inc_ad_chg_timr>5){ // && inc2_ad_chg_timr>5){
					cal_inc_state++;
					inc_ad_chg_timr=0;
				}		
			
				#else
				if(!bModeFinal1Flag){
					bModeFinal1Flag=1;
					Inc.up_down=V_inc_mode_up;
					b_rs485_inc_up_down=1;
				}
			
				if(inc_ad_chg_timr>6){
					bModeFinal1Flag=0;
					Inc.ADMax=Inc.AD8;
					inc_ad_chg_timr=0;
					inc_stop();
					cal_inc_state++;
				}
				#endif			
				break;
				
			#endif
		
		case 2:
			#if O_cs_front_inc_ad
				if(!bModeFinal1Flag){
					bModeFinal1Flag=1;
					Inc.err_timr=0;								
					//inc_ad_chg_timr=0;
					inc_chg_UpDown_timr=V_inc_updown_delay;	// delay一段時間後，inc2 up切換到down
					Inc.up_down=V_inc_mode_down;		// inc 切回一般由AD控制的狀態	
				}

				//if(inc_ad_chg_timr>6){
				if(Inc.err_timr>50){
					bModeFinal1Flag=0;
					inc_stop();					// 校正結束，stop inc2				
					inc_state=V_inc_state_stop;
					Inc.up_down=V_inc_mode_dis;		// inc 切回一般由AD控制的狀態	
					Inc.err_timr=0;
					Inc.ADMin=Inc.AD8;

					if(Inc.ADMax>(Inc.ADMin+400)){
						if(Inc.ADMax>1023 || Inc.ADMax<1 || Inc.ADMin>1023 || Inc.ADMin<1){
							cal_inc_state=k_cal_inc_err1_finish;
						}
						else
							cal_inc_state=k_cal_inc_finish;
					}
					else	
						cal_inc_state=k_cal_inc_err1_finish;
				}
				break;

			#else	
			
				#if 1	// =1 for 寧茂自行校正揚升
				if(inc_ad_chg_timr>5){ // && inc2_ad_chg_timr>5){
					Inc.ADMax=Inc.ADMin=0;
			
					bModeFinal1Flag=0;					
					//b_rs485_get_inc_max=1;				
					//Force_Wait(3);
					//b_rs485_get_inc_min=1;				
					//Force_Wait(3);
					//b_rs485_set_esp=1;	// 20190730
					//b_clr_safty_key_err=1;
					//Force_Wait(4);				
					//b_rs485_set_esp=1;	// 20190730
					//b_clr_safty_key_err=1;
					//b_rs485_cal_inc=1;
					Force_Wait(5);				
					inc_stop();
					Force_Wait(7);
			
					inc_ad_chg_timr=0; 		
					b_chk_inc_ad_chg=0; // 20190730
					inc_state=V_inc_state_stop;
					Force_Wait(7);
					//b_rs485_get_inc_max=1;				
					//Force_Wait(7);
					//b_rs485_get_inc_min=1;				
					//Force_Wait(7);

					if(Inc.ADMax>(Inc.ADMin+400)){					
						if(Inc.ADMax>1022 || Inc.ADMax<10 || Inc.ADMin>1022 || Inc.ADMin<10){
							cal_inc_state=k_cal_inc_err1_finish;
						}
						else
							cal_inc_state=k_cal_inc_finish;
					}
					else	
						cal_inc_state=k_cal_inc_err1_finish;
				}		
				#else
				if(!bModeFinal1Flag){
					bModeFinal1Flag=1;
					Inc.up_down=V_inc_mode_down;
					b_rs485_inc_up_down=1;
				}
			
				if(inc_ad_chg_timr>6){
					bModeFinal1Flag=0;
					Inc.ADMin=Inc.AD8;
					inc_ad_chg_timr=0;
					inc_stop();
					cal_inc_state++;
				}
				#endif
				break;
				
			#endif

		case k_cal_inc_finish:		
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				b_proc_cal_inc=0;
			
				SYS_UnlockReg();
				/* Set Flash Access Delay */
				FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
				FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 			
				//if(Inc.ADMax>1022 || Inc.ADMax<10 || Inc.ADMin>1022 || Inc.ADMin<10){
				//	Inc.ADMax=800;
				//	Inc.ADMin=200;
				//}
		
				FMC_Erase(V_inc_max_AD_flash_addr);
				FMC_Write(V_inc_max_AD_flash_addr,Inc.ADMax);	
				FMC_Write(V_inc_min_AD_flash_addr,Inc.ADMin);	
				FMC_Write(V_inc2_max_AD_flash_addr,Inc2.ADMax); 
				FMC_Write(V_inc2_min_AD_flash_addr,Inc2.ADMin); 
				FMC->ISPCTL=0;
				SYS_LockReg();
			}
			break;
			
		case k_cal_inc_err1_finish:
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				b_proc_cal_inc=0;
		
				#if 0	// =0 => 校正失敗，不用改變 flash data
				SYS_UnlockReg();
				/* Set Flash Access Delay */
				FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
				FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 			
				Inc.ADMax=FMC_Read(V_inc_max_AD_flash_addr)&0x0000ffff;
				Inc.ADMin=FMC_Read(V_inc_min_AD_flash_addr)&0x0000ffff;
				if(Inc.ADMax>1022 || Inc.ADMax<10 || Inc.ADMin>1022 || Inc.ADMin<10){
					Inc.ADMax=800;
					Inc.ADMin=200;
				}				
				
				FMC_Erase(V_inc_max_AD_flash_addr);
				FMC_Write(V_inc_max_AD_flash_addr,Inc.ADMax);	
				FMC_Write(V_inc_min_AD_flash_addr,Inc.ADMin);	
				FMC_Write(V_inc2_max_AD_flash_addr,Inc2.ADMax); 
				FMC_Write(V_inc2_min_AD_flash_addr,Inc2.ADMin); 
				FMC->ISPCTL=0;
				SYS_LockReg();
				#endif
			}
			break;
				
	}
}
else if(b_proc_cal_inc2){					// 單獨校正後揚升
	switch(cal_inc_state)
	{
		case 0:		
			bModeFinal1Flag=0;
			eng_mode_250ms=0;
			
			#if 1	// =1, have decline
			inc2_state=V_inc_state_moving;
			b_inc2_stop=1;					// 直接控制 inc2 stop，不透過 inc2_mode_proc
			A_inc2_up_down=V_inc2_up;		// 直接切換到 inc2 up pin，不透過 inc2_mode_proc
			cal_inc_state=3;
			#endif
			Force_Wait(5);				
			break;
		
		case 3:
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				A_inc2_en=V_inc2_en;
				Inc2.up_down=V_inc_mode_up;		// inc 切回一般由AD控制的狀態	
				b_inc2_stop=0;				// 直接 enable inc2，不透過 inc2_mode_proc，之前已先設定為 up pin
				Inc2.err_timr=0;
				//inc2_ad_chg_timr=0;
				//show_inc2_led();
			}

//			if(inc2_ad_chg_timr>6){
			if(Inc2.err_timr>50){
				bModeFinal1Flag=0;
				inc2_stop();
				Inc2.ADMax=Inc2.AD8;
				cal_inc_state++;
			}
			break;

		case 4:
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				Inc2.err_timr=0;								
				//inc2_ad_chg_timr=0;
				inc2_chg_UpDown_timr=V_inc2_updown_delay;	// delay一段時間後，inc2 up切換到down
				Inc2.up_down=V_inc_mode_down;		// inc 切回一般由AD控制的狀態	
			}

			//if(inc2_ad_chg_timr>6){
			if(Inc2.err_timr>50){
				bModeFinal1Flag=0;
				inc2_stop();					// 校正結束，stop inc2				
				inc2_state=V_inc_state_stop;
				Inc2.up_down=V_inc_mode_dis;		// inc 切回一般由AD控制的狀態	
				Inc2.err_timr=0;
				Inc2.ADMin=Inc2.AD8;

				if(Inc2.ADMax>(Inc2.ADMin+400)){
					if(Inc2.ADMax>1023 || Inc2.ADMax<1 || Inc2.ADMin>1023 || Inc2.ADMin<1){
						cal_inc_state=k_cal_inc_err2_finish;
					}
					else
						cal_inc_state=k_cal_inc_finish;
				}
				else	
					cal_inc_state=k_cal_inc_err2_finish;
			}
			break;

	

		case k_cal_inc_finish:		
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				b_proc_cal_inc2=0;
			
				SYS_UnlockReg();
				/* Set Flash Access Delay */
				FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
				FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 			
		
				FMC_Erase(V_inc_max_AD_flash_addr);
				FMC_Write(V_inc_max_AD_flash_addr,Inc.ADMax);	
				FMC_Write(V_inc_min_AD_flash_addr,Inc.ADMin);	
				FMC_Write(V_inc2_max_AD_flash_addr,Inc2.ADMax); 
				FMC_Write(V_inc2_min_AD_flash_addr,Inc2.ADMin); 
				FMC->ISPCTL=0;
				SYS_LockReg();
			}
			break;
			
		case k_cal_inc_err2_finish:
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
				b_proc_cal_inc2=0;

				#if 0	// =0 => 校正失敗，不用改變 flash data
				SYS_UnlockReg();
				/* Set Flash Access Delay */
				FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
				FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 		
				Inc2.ADMax=FMC_Read(V_inc2_max_AD_flash_addr)&0x0000ffff;
				Inc2.ADMin=FMC_Read(V_inc2_min_AD_flash_addr)&0x0000ffff;
				if(Inc2.ADMax>1022 || Inc2.ADMax<10 || Inc2.ADMin>1022 || Inc2.ADMin<10){
					Inc2.ADMax=800;
					Inc2.ADMin=200;
				}
		
				FMC_Erase(V_inc_max_AD_flash_addr);
				FMC_Write(V_inc_max_AD_flash_addr,Inc.ADMax);	
				FMC_Write(V_inc_min_AD_flash_addr,Inc.ADMin);	
				FMC_Write(V_inc2_max_AD_flash_addr,Inc2.ADMax); 
				FMC_Write(V_inc2_min_AD_flash_addr,Inc2.ADMin); 
				FMC->ISPCTL=0;
				SYS_LockReg();
				#endif
			}
			break;
	}
}
}

#endif

void F_FactoryMode(void)
{
	
if(b_proc_cal_inc){
	switch(cal_inc_state)
	{
		case 0:		
			bModeFinal1Flag=0;
			b_rs485_cal_inc=1;
			rs485_cal_inc_ctrl=V_inc_cal_en;
			inc_ad_chg_timr=0;
			eng_mode_250ms=0;

			b_chk_inc_ad_chg=1;				// read Inc.AD8 per sec
			inc_state=V_inc_state_moving;
			cal_inc_state++;

			Inc.ADMax=Inc.ADMin=Inc.AD8;
			break;

		case 1:
			if(rs485_inc_cal_state&0x01){	// && inc2_ad_chg_timr>5){
				cal_inc_state++;
				inc_ad_chg_timr=0; 		
			}		

			if(inc_ad_chg_timr>35){
				cal_inc_state=k_cal_inc_err3_finish;
				b_rs485_cal_inc=1;
				rs485_cal_inc_ctrl=V_inc_cal_stop;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}		
			break;

		case 2:
			if(eng_mode_250ms>1){
				eng_mode_250ms=0;
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
				Display._7Seg16[0]|=V_7SegChar_or_dot;
			}
			
			if(Inc.ADMax<Inc.AD8)
				Inc.ADMax=Inc.AD8;
			
			if(rs485_inc_cal_state&0x02){	// && inc2_ad_chg_timr>5){
				cal_inc_state++;
				inc_ad_chg_timr=0; 		
			}	

			if(inc_ad_chg_timr>35){
				cal_inc_state=k_cal_inc_err3_finish;
				b_rs485_cal_inc=1;
				rs485_cal_inc_ctrl=V_inc_cal_stop;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}	
			break;

		case 3:
			if(eng_mode_250ms>1){
				eng_mode_250ms=0;
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
				Display._7Seg16[0]|=V_7SegChar_or_dot;
				Display._7Seg16[1]|=V_7SegChar_or_dot;
			}

			if(Inc.ADMin>Inc.AD8)
				Inc.ADMin=Inc.AD8;
			
			if(0==(rs485_inc_cal_state&0x03)){	// && inc2_ad_chg_timr>5){
				b_rs485_cal_inc=1;
				rs485_cal_inc_ctrl=V_inc_cal_stop;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);

				inc_ad_chg_timr=0; 		
				b_chk_inc_ad_chg=0; // 20190730
				inc_state=V_inc_state_stop;
				bModeFinal1Flag=0;					

				if(Inc.ADMax>(Inc.ADMin+400))
					cal_inc_state=k_cal_inc_finish;
				else	
					cal_inc_state=k_cal_inc_err3_finish;
			}		

			if(inc_ad_chg_timr>35){
				cal_inc_state=k_cal_inc_err3_finish;
				b_rs485_cal_inc=1;
				rs485_cal_inc_ctrl=V_inc_cal_stop;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}	
			break;

		case k_cal_inc_finish:		
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;
			
				if(Inc.ADMax>990 || Inc.ADMax<10 || Inc.ADMin>990 || Inc.ADMin<10){
					Inc.ADMax=800;
					Inc.ADMin=200;
					F_Show7Seg(Char_E,2);
					F_Show7Seg(Char_6,1);
					F_Show7Seg(Char_SP,0);		
					b_inc_err=1;
					bBeep3=1;
				}
				else{
					SYS_UnlockReg();
					/* Set Flash Access Delay */
					FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
					FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 			
					FMC_Erase(V_inc_max_AD_flash_addr);
					FMC_Write(V_inc_max_AD_flash_addr,Inc.ADMax);	
					FMC_Write(V_inc_min_AD_flash_addr,Inc.ADMin);	
					//FMC_Write(V_inc2_max_AD_flash_addr,Inc2.ADMax); 
					//FMC_Write(V_inc2_min_AD_flash_addr,Inc2.ADMin); 
					FMC->ISPCTL=0;
					SYS_LockReg();

					F_Show7Seg(Char_F,2);
					F_Show7Seg(Char_H,1);
					F_Show7Seg(Char_SP,0);		

					bBeepLongFlag=1;
					Force_Wait_Beep(30);

					set_inc_table();

					Display_speed();							
					check_incline_zero();				
					b_proc_cal_inc=0;
					bModeFinal1Flag=0;
					cal_inc_state=0;
					MainMode=P_IdleMode;
				}

			}
			
			if(bHasKey){
				if(Key.KeyBuffer==K_START){
					MainMode=P_IdleMode;
					bBeepShortFlag=1;
					b_proc_cal_inc=0;
					bModeFinal1Flag=0;
					cal_inc_state=0;
					if(0==b_inc_err)
						check_incline_zero();
				}
			}
			break;

		case k_cal_inc_err3_finish:
			if(!bModeFinal1Flag){
				bModeFinal1Flag=1;

				F_Show7Seg(Char_E,2);
				F_Show7Seg(Char_6,1);
				F_Show7Seg(Char_SP,0);		
				b_inc_err=1;
				bBeep3=1;
			}

			if(bHasKey){
				if(Key.KeyBuffer==K_START){
					MainMode=P_IdleMode;	
					bBeepShortFlag=1;
					bModeFinal1Flag=0;
					b_proc_cal_inc=0;
					cal_inc_state=0;
				}
			}
			break;

		default:
			break;
	}
}
else{


}
}








void PowerDownFunction(void)
{
	
//	PWM_SET_CNR(PWM1, 0, 0);
//	PWM1->POEN &= ~PWM_CH_0_MASK;			
//	PWM1->CNTEN &= ~PWM_CNTEN_CNTEN0_Msk;	

	/* Unlock protected registers before entering Power-down mode */
	SYS_UnlockReg();

//	A_eup_in=V_eup_on;
//	A_wakeup_level=V_sleep_level;

    /* Check if all the debug messages are finished */
    UART_WAIT_TX_EMPTY(UART0);
    UART_WAIT_TX_EMPTY(UART3);
	
	NVIC_DisableIRQ(UART0_IRQn);
	NVIC_DisableIRQ(UART3_IRQn);

	#if O_auto_SPI_GPE
	CLK_DisableModuleClock(SPI0_MODULE);
	CLK_DisableModuleClock(SPI2_MODULE);
	#endif

	CLK_DisableModuleClock(UART0_MODULE);
	CLK_DisableModuleClock(UART3_MODULE);

	TIMER_Stop(TIMER0);
	TIMER_Stop(TIMER1);

	NVIC_DisableIRQ(TMR0_IRQn);
	NVIC_DisableIRQ(TMR1_IRQn);

    SYS->GPA_MFPL &= ~(SYS_GPA_MFPL_PA3MFP_Msk | SYS_GPA_MFPL_PA2MFP_Msk);
    SYS->GPD_MFPH &= ~(SYS_GPD_MFPH_PD12MFP_Msk | SYS_GPD_MFPH_PD13MFP_Msk);

    SYS->GPC_MFPL &= ~(SYS_GPC_MFPL_PC3MFP_Msk);
    SYS->GPE_MFPH &= ~(SYS_GPE_MFPH_PE11MFP_Msk);

	SPI_EnableAutoSS(SPI0, SPI_SS, SPI_SS_ACTIVE_LOW);
	SPI_EnableAutoSS(SPI2, SPI_SS, SPI_SS_ACTIVE_LOW);

	PA->MODE=(GPIO_MODE_INPUT << GPIO_MODE_MODE1_Pos) | (GPIO_MODE_INPUT << GPIO_MODE_MODE2_Pos) | (GPIO_MODE_INPUT << GPIO_MODE_MODE3_Pos);
	//PC->MODE=(GPIO_MODE_INPUT << GPIO_MODE_MODE0_Pos);  // (GPIO_MODE_INPUT << GPIO_MODE_MODE3_Pos);	// 
	PD->MODE=(GPIO_MODE_INPUT << GPIO_MODE_MODE12_Pos) | (GPIO_MODE_INPUT << GPIO_MODE_MODE13_Pos);
	PE->MODE=(GPIO_MODE_INPUT << GPIO_MODE_MODE11_Pos) | (GPIO_MODE_INPUT << GPIO_MODE_MODE12_Pos) | (GPIO_MODE_INPUT << GPIO_MODE_MODE13_Pos);

	A_DIN_0=1;
	A_DIN_1=1;

	A_DIN_0=0;
	A_DIN_1=0;


	/* Disable EADC IP clock */
	CLK->APBCLK0 &= ~CLK_APBCLK0_EADCCKEN_Msk;


//	PWM_SET_CNR(PWM1, 0, 0);
//	PWM1->POEN &= ~PWM_CH_0_MASK;			
//	PWM1->CNTEN &= ~PWM_CNTEN_CNTEN0_Msk;	


    /* Set the processor is deep sleep as its low power mode */
    SCB->SCR |= SCB_SCR_SLEEPDEEP_Msk;

    /* Set system Power-down enabled and Power-down entry condition */
    CLK->PWRCTL |= (CLK_PWRCTL_PDEN_Msk | CLK_PWRCTL_PDWTCPU_Msk);


	//PA->MODE=PC->MODE=PD->MODE=PE->MODE=PF->MODE=0;

    /* Chip enter Power-down mode after CPU run WFI instruction */
    __WFI();
}



void PowerUpFunction(void)
{
	NVIC_DisableIRQ(GPD_IRQn);

	/* Enable EADC IP clock */
	CLK->APBCLK0 |= CLK_APBCLK0_EADCCKEN_Msk;

	ev_Enable_INT();

	NVIC_EnableIRQ(UART0_IRQn);	//移到 uart0_init
	NVIC_EnableIRQ(UART3_IRQn);
}


void F_CheckSleep(void)
{	
#if O_no_sleep
return;		// ev test
#endif

#if O_sleep_test//O_RobertDebug
if(Action.SleepTime>=60)	// 1 分鐘  //ev test
#else
if(Action.SleepTime>=1800)	// 30 分鐘
#endif	

{
	bSleepMode=1;	
	b_rs485_sleep=1;

	A_SW=1;
	A_ScanPin0=0;

	F_Clear7Seg_all();
	A_7led_scan0=V_7led_off;
	A_7led_scan1=V_7led_off;
	A_7led_scan2=V_7led_off;


	
	A_SCL=1;
	A_SDA=1;	

	A_eup_in=V_eup_on;
	A_wakeup_level=V_sleep_level;

	#if O_no_inverter_sleep	//=1 for test
	Force_Wait(10);
	b_rs485_sleep=0;
	#else
	while(b_rs485_sleep){
		F_2mSecProcess();		// 時間計數(Interrupt)
		F_BeepProcess();
		F_RxProcess0_FmMCU();
		//F_RxProcess3_csafe();
	}
	#endif

	Force_Wait(10);
		

	E_erp_init();		// 不可執行 MCU sleep，不然之後 A_erp_en_out (ERP pin) 無法拉 Low

L_not_key_wakeup:
	
	PowerDownFunction();
	
	Delay1ms();
	if(PB0==1)
		goto L_not_key_wakeup;
	
	Delay1ms();
	if(PB0==1)
		goto L_not_key_wakeup;
	
	Delay1ms();
	if(PB0==1)
		goto L_not_key_wakeup;

//	A_SW=0;

//	Delay500ms();
//	Delay500ms();

//	A_SW=1;

	Delay500ms();
	Delay500ms();

	Action.SleepTime=0;
	bHasKey=0;
	F_idle_mode_init();
	Key.KeyBuffer=0;
	Key.TempPortD0=Key.TempPortD1=Key.TempPortD2=Key.TempPortD3=Key.TempPortD4=0;

	Reset();

}
}






void error_to_stop_inverter(void)
{

cal_inc_state=0;
b_proc_cal_inc=0;
b_proc_cal_inverter=0;
rs485_1set_flag.byte=0;
rs485_1set_flag2.byte=0;

}


void prodcut_test_mode(void)
{

if(!bHasKey)
	return;

if(Key.KeyBuffer==K_START){
	bHasKey=0;
	bBeepShortFlag=1;
	MainMode=P_IdleMode;	
	Display_speed();	
	//check_incline_zero();
}
else if(Key.KeyBuffer==K_Alarm){
	bHasKey=0;
	bBeepShortFlag=1;
	if(A_EUP_board){
		F_Show7Seg(Char_P, 0);		// 版本 EUP板+RM6T6A
		F_Show7Seg(Char_U, 1); 	
		F_Show7Seg(Char_E, 2);
	}
	else{
		if(A_EUP_6T6B){
			F_Show7Seg(Char_8, 0);		// 版本 E6B = RM6T6B
			F_Show7Seg(Char_6, 1); 	
			F_Show7Seg(Char_E, 2);

		}
		else{
			F_Show7Seg(Char_A, 0);		// 版本 E6A = RM6T6A
			F_Show7Seg(Char_6, 1); 	
			F_Show7Seg(Char_E, 2);
		}

	}
}


}


void F_SafetyMode(void)
{

if(!bHasKey)
	return;

if(Key.KeyBuffer==K_START){
	bHasKey=0;
	bBeepShortFlag=1;
	MainMode=P_IdleMode;	
	Display_speed();	
	check_incline_zero();
}

}


void F_ErrorMode(void)
{
	if(!bModeFinal1Flag){
		bModeFinal1Flag=1;
		bBeep3=1;
	}	
	
	if(!bHasKey)
		return;


	
	if(b_inc_err){
		if(Key.KeyBuffer==K_START){
			bHasKey=0;
			bBeepShortFlag=1;
			if(!bModeFinal1Flag){
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
			}
			else{
				if(eng_mode_250ms>1){
					eng_mode_250ms=0;
					if(Inc.AD8>999)
						Inc.AD8=999;
					_2BCDData=Inc.AD8;
					Display_7Seg8();
				}
			}
		}
	}
	else{


	}
}



void F_safeykey(void)
{
if(b_ur_ITE_test_mode)
	return;
	
if(V_safe_key_off==Ain_SAFETY){
	safty_timer++;
	if(safty_timer>30){
		Speed.Set8=0;	
		Speed.Set16=0;
		b_safty_off=1;
		safty_timer=0;
		cmd_switch=0;
//		b_dis_ite_ctrl=1;
		inc_stop();
		cal_inc_state=0;
		b_proc_cal_inc=0;

		F_idle_mode_init();		// 20240702		
		clear_ble_ftms_data();
		real_speed=0;			// 20240702
		
		MainMode=V_safety_mode;
		bBeep3=1;
		Beep_3sec_cnt=0;
		b_chg_spi_led=1;
		flash_line_led();
		F_Show7Seg(Char_5,2);
		F_Show7Seg(Char_A,1);	
		F_Show7Seg(Char_F,0);	
		ClearActionMode();

		Gem3.gymStatus=_gymStatus_Idle;		// 20240702
		if(b_app_connected_app){
			b_app_send_mode_state=1;
		}
		
		while(1){
			F_2mSecProcess();			
			F_BeepProcess();		
			F_RxProcess0_FmMCU();	

			#if O_no_angle_rpm					
			inverter_H_page=100;
			#else
			real_rpm_raw_to_console=100;
			#endif




			
			#if 1					// 20230621
			if(V_safe_key_on==Ain_SAFETY){

				safty_timer++;				
				if(safty_timer>10000){
					Speed.Set16=0;	// b_safty_off 設回 =0 之前，先set Speed.Set16=0; 避免中間被 ITE 改變 Speed.Set16=0;
									// 在 b_safty_off=1 的狀態下，invertor rpm (hz) 只會傳 0，不會傳 Speed.Set16 value
					b_safty_off=0;	// 等 ite 下 clr err cmd，來 set b_safty_off=0;

					b_err_to_stop=0;		// 沒有進到 F_ErrorProcess，所以不用 set b_err_to_stop=0;
					
					safty_timer=0;					
					rs485_err_37_timr=0;	


					#if O_no_angle_rpm					
					inverter_H_page=100;
					Force_Wait(1);		
					
					inverter_H_page=100;
					Force_Wait(1);		
					
					inverter_H_page=100;
					#else	
					real_rpm_raw_to_console=100;
					Force_Wait(1);		
					
					real_rpm_raw_to_console=100;
					Force_Wait(1);		
					
					real_rpm_raw_to_console=100;
					#endif

					b_rs485_set_esp=1;
					b_clr_safty_key_err=1;
					Force_Wait(4);		

					b_clr_safty_key_err=1;
					b_rs485_set_esp=1;
					Action.ModeTime=8;
					while(Action.ModeTime){				// 20240130
						F_2mSecProcess();			
						F_RxProcess0_FmMCU();	
						//F_ErrorProcess();
					}

					if(b_rs485_err){					// 20240130
						b_rs485_set_esp=1;
						b_clr_safty_key_err=1;
					
						rs485_err_21_timr=0;
						cmd_switch=2;
						Action.ModeTime=5;
						while(Action.ModeTime){
							F_2mSecProcess();			
							F_RxProcess0_FmMCU();	
						}	
					}
					break;

				
				}
			}
			else{
				safty_timer=0;
			}
			#endif
		}
	}
}
else
	safty_timer=0;
}



void ChkLdromStop(void)
{
	uLong ckh_ldrom_stop;
	ckh_ldrom_stop=FMC_Read(V_ldrom_stop_addr);
	if(0xffffffff==ckh_ldrom_stop){

		SYS_UnlockReg();
			/* Set Flash Access Delay */
		FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
		FMC->ISPCTL |=	FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk;

		FMC_Write(V_ldrom_stop_addr,0xA5A5A5A5); 

		FMC->ISPCTL=0;
		SYS_LockReg();
	}

}

