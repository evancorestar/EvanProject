/*---------------------------------------------------------------------------------------------------------*/
/* ISR to handle UART Channel 0 interrupt event                                                            */
/*---------------------------------------------------------------------------------------------------------*/
void UART0_IRQHandler(void)
{
uint8_t u8InChar = 0xFF;
uint32_t u32IntSts = UART0->INTSTS;

if(u32IntSts & UART_INTSTS_RDAINT_Msk)
{
	while(UART_IS_RX_READY(UART0))
	{
		/* Get the character from UART Buffer */
		u8InChar = UART_READ(UART0);

		Uart0.RxBuf[Uart0.RxIdxW++]=u8InChar;
		
		#if 1 //rtu
		//if(Uart0.RxIdxW==3){
		//	test32_9=no_rx_485_timr_cnt;	
		//}
		no_rx_485_timr_cnt=0;					//20151021 rtu
		#endif

			
		if(Uart0.RxIdxW>=V_RxBuf0)
			Uart0.RxIdxW=0;
	}
}
}



/*---------------------------------------------------------------------------------------------------------*/
/* ISR to handle UART Channel 0 interrupt event                                                            */
/*---------------------------------------------------------------------------------------------------------*/


void WriteUSART0(uChar data)
{
	while(UART_IS_TX_FULL(UART0));	/* Wait Tx is not full to transmit data */
		UART_WRITE(UART0, data);

}


int rx_data_to_16(uChar rx_buf_adr)
{
uInt temp_16;	
temp_16=Uart0_RxBuf_sig[rx_buf_adr];
temp_16=temp_16<<8;
temp_16+=Uart0_RxBuf_sig[rx_buf_adr+1];
return temp_16;
}




unsigned int crc_chk(uChar *data, uChar length) 
{ 
	int j,ss; 
	uInt reg_crc=0Xffff; 
	length--;
	ss=*data;
	while(length--)
	{ 
		reg_crc ^= *data++; 
		for(j=0;j<8;j++)
		{ 
			if(reg_crc & 0x01) /* LSB(b0)=1 */ 
			{
				reg_crc=(reg_crc>>1) ^ 0Xa001; 
			}
			else
			{ 
				reg_crc=reg_crc >>1; 
			} 
		} 
	} 
	return reg_crc; // 最後回傳CRC 暫存器的值 
} 




void Tx0_out(void)
{
uChar k=0;
	
#if 1	// RTU_mode
//	TxBuf0[i0++]=V_RM_ctrl_end;		


	if(i0_split==5){
		Tx_trans_delay=12;		// 20211027
		//test16_1++;
	}
	else if(i0_split==6){
		Tx_trans_delay=15;
		//test16_2++;
	}
	else if(i0_split==7){
		Tx_trans_delay=17;
		//test16_3++;
	}
	else if(i0_split==8){
		Tx_trans_delay=20;
		//test16_4++;
	}
	else if(i0_split==9){
		Tx_trans_delay=23;
	}
	else if(i0_split==10){		// 20211027
		Tx_trans_delay=25;
	}
	else if(i0_split==11){		// 20211027
		Tx_trans_delay=28;
	}
	else if(i0_split==12){		// 20211027
		Tx_trans_delay=31;
		//test16_1++;
	}
	else if(i0_split==13){		// 20201021
		Tx_trans_delay=34;
	}


	while(k<i0_split)
		WriteUSART0(TxBuf0_split[k++]);

	

//	Tx_trans_delay=0;
	b_Tx_trans_delay=1;
	
#else
	TxBuf0[i0++]=_end_hi;		
	TxBuf0[i0++]=_end_lo;		
//	TxBuf0[i0++]=0xff;		
	
	while(k<i0)
		WriteUSART0(TxBuf0[k++]);

	rs485_cnt_watch2++;
	rs485_cnt_watch10=0;

#endif	
}




void F_RxProcess0_FmMCU(void)
{
//uChar RxIdxR_p_reset_cnt;
//uChar *RxIdxR_p;
uChar *rx_xor_crc;
uChar s_i,j,l,s_j;

uInt cmd_temp;
uInt para_temp;
uChar check_F7_cnt;
//uChar check_F7_buf[7];

if(Uart0.RxIdxW==0)
	return;

if(no_rx_485_timr_cnt>200)
{
	no_rx_485_timr_cnt=200;
	Uart0.RxIdxW=0;
}

if(no_rx_485_timr_cnt>15 && no_rx_485_timr_cnt<50)
//if(no_rx_485_timr_cnt<50)
{
	no_rx_485_timr_cnt=50;

	if(Uart0.RxBuf[Uart0.RxIdxW-1]!=V_RM_ctrl_end){
		Uart0.RxIdxW=0;
		return;
	}

	if(Uart0.RxBuf[Uart0.RxIdxW-1]<0xf1){
		Uart0.RxIdxW=0;
		return;
	}

	s_i=check_F7_cnt=0;
	
	for(j=0;j<Uart0.RxIdxW;j++){ 
		
		if(Uart0.RxBuf[j]==0xF7){
			//check_F7_buf[check_F7_cnt]=j;
			Uart0_RxBuf_sig[s_i]=0xf0+Uart0.RxBuf[j+1];
			s_i++;
			j++;
			check_F7_cnt++;			
		}
		else{
			Uart0_RxBuf_sig[s_i]=Uart0.RxBuf[j];
			s_i++;
		}
	}


//	test32_4++;

	#if 1	//RM6T7 test
	if(rs485_cmd_format==E_485_write_2byte){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ack){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[2];
			l=2;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_write_1byte){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ack){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[2];
			l=2;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_2byte){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ans){
			cmd_temp=Uart0_RxBuf_sig[1];			
			para_temp=rx_data_to_16(2);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_1byte || rs485_cmd_format==E_485_inc_updown_1byte){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ans){
			cmd_temp=Uart0_RxBuf_sig[1];			
			para_temp=Uart0_RxBuf_sig[2];			
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_para){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ans){
			#if 1	// =1 => para addr = 2byte;  =0 => para addr = 1byte
			cmd_temp=Uart0_RxBuf_sig[2]<<8;			
			cmd_temp+=Uart0_RxBuf_sig[3];
			#else
			cmd_temp=Uart0_RxBuf_sig[2];			
			#endif
			para_temp=rx_data_to_16(4);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[6];
			l=6;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[2];
			rs485_cmd_format_err=Uart0_RxBuf_sig[3];
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
	}
	
	else if(rs485_cmd_format==E_485_write_para){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ack){
			cmd_temp=rx_data_to_16(2);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=rx_data_to_16(2);
			rs485_cmd_format_err=Uart0_RxBuf_sig[4];
			rs485_rm_status.byte=Uart0_RxBuf_sig[5];
			l=5;
		}
	}
	else if(rs485_cmd_format==E_485_write_1byte_return){
		if(Uart0_RxBuf_sig[0]==V_RM_ctrl_ack){
			cmd_temp=Uart0_RxBuf_sig[1];			
			rs485_cmd_format_err=0;
			para_temp=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
		else if(Uart0_RxBuf_sig[0]==V_RM_ctrl_nak){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}

	if(rs485_cmd_format_err>0){
		Uart0.RxIdxW=0;
		return;
	}
	
	//l=l+check_F7_cnt;

	#endif

	rx_crc=0xffff;
	rx_xor_crc=&Uart0_RxBuf_sig[1];
	rx_buf_crc_16=Uart0_RxBuf_sig[s_i-3];	
	rx_buf_crc_16=rx_buf_crc_16<<8;
	rx_buf_crc_16+=Uart0_RxBuf_sig[s_i-2];	

	while(l--)
	{
		rx_crc = rx_crc ^ *rx_xor_crc++;		
		for(s_j=0; s_j<8 ;s_j++)
		{ 
			if(rx_crc&1)
			{
				rx_crc=rx_crc>>1;
				rx_crc=rx_crc ^ 0xa001;
			}
			else
			{
				rx_crc=rx_crc>>1;
			}		
		}
	} 


	if(rx_buf_crc_16==rx_crc)
	{
		switch(chk_respond_cmd)
		{
			case E_485_motor_stop:
				if(cmd_temp==start_stop_dir_cmd_addr){
					//if(b_RS485_RM_run==0){	// && b_RS485_RM_fwd==0)
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						b_rs485_stop=1;

						if(b_spd_waitZero){
							b_spd_waitZero=0;
						}
						else{
							
						}
					//}
				}
				break;

			case E_485_motor_forward:
				if(cmd_temp==start_stop_dir_cmd_addr){					
					//if(b_RS485_RM_run==1){	// && b_RS485_RM_fwd==0)
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						b_rs485_stop=0;
					//}
				}
				break;

			case E_485_inc_up_down:
				if(cmd_temp==inc_up_down_addr)
				{
					//if(para_temp==Inc.up_down){
						rs485_inc_up_dowm_respond=para_temp;
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						//test32_4++;
					//}
				}
				break;			

			case E_485_inc_feedback:
				if(cmd_temp==inc_feedback_addr)	//=2 => 表示data為2個byte
				{
					Inc.AD8=para_temp;
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;

					if(b_chk_inc_ad_to_set){		// inc1_ad_diff_div2 = 4 => ±4 AD 都算正常
						if((Inc.AD8<=Inc.SetAD8+inc_ad_diff_div2) && (Inc.SetAD8<=Inc.AD8+inc_ad_diff_div2)){
							//b_rs485_set_inc=0;
							b_chk_inc_ad_to_set=0;
							b_chk_inc_ad_chg=0;
							inc_ad_chg_timr=0;							
							inc_err_cnt=0;
							inc_state=V_inc_state_stop;
							if(0==Inc.Set8)
								b_inc_waitZero=0;
						}						
					}
				}
				break;

			case E_485_inc_set_AD:
				if(cmd_temp==inc_set_addr)
			//	if(Uart0_RxBuf_sig[4]=='0' && Uart0_RxBuf_sig[5]=='0' && Uart0_RxBuf_sig[6]=='d' && Uart0_RxBuf_sig[7]=='a')
				{
					//if(para_temp==Inc.SetAD8){
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						//test32_4++;
					//}
				}
				break;					

			case E_485_read_err:
				// read err code data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_err_addr)	//=2 => 表示data為2個byte
				{
					rs485_err_code=para_temp&0x00ff;
					//rs485_err_code=PAFERS[3];
					//rs485_err_code<<8;
					//rs485_err_code+=PAFERS[4];
					if(rs485_err_code)
					{
						if(MainMode!=V_eng_mode){						
							if(rs485_err_code==0x25){ 		// 斷電時，也可能產生 safety key error，且上表還有殘電可顯示，delay一下
								rs485_err_37_timr++;		// 20200220	
								if(rs485_err_37_timr>7)
									b_rs485_err=1;
								else{
									rs485_err_code=0;
									b_rs485_err=0;
									b_clr_safty_key_err=1;	// 先不要清 saft key error，避免危險
								}
							}		
							else if(rs485_err_code==35){		//20161128  運轉中低電壓警示
								if(rs485_err_35_timr==0){
									rs485_err_35_timr=15;
									//system_err_code=rs485_err_code=0;
									b_rs485_err=0;
								}
							}								
							else if(rs485_err_code==1){		//20161128  運轉中低電壓警示
								if(rs485_err_01_timr==0){
									rs485_err_01_timr=15;
									//system_err_code=rs485_err_code=0;
									b_rs485_err=0;
								}
							}	
							else
								b_rs485_err=1;
	//						system_err_code_TEST=rs485_err_code;	//ev test
						}
						else{
							if(rs485_err_code==0x25){
								system_err_code=rs485_err_code=0;
								b_rs485_err=0;
							}
							else if(rs485_err_code==35){		//20161128  運轉中低電壓警示
								if(rs485_err_35_timr==0){
									rs485_err_35_timr=15;
									//system_err_code=rs485_err_code=0;
									b_rs485_err=0;
								}
							}							
							else if(rs485_err_code==1){		//20161128  運轉中低電壓警示
								if(rs485_err_01_timr==0){
									rs485_err_01_timr=15;
									//system_err_code=rs485_err_code=0;
									b_rs485_err=0;
								}
							}	
							else
								b_rs485_err=1;							
						}
					}
					else
						b_rs485_err=0;
					
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;
				}
				break;

			case E_485_H_page:
				// read output freq Hz data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_H_page_addr)	//=2 => 表示data為2個byte
				{
					inverter_H_page=para_temp;

					//#if O_use_Hz_output_real_spd
					//real_speed=inverter_H_page/V_inverter_hz_to_km;
					//#endif
									
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;

					//if(inverter_H_page==0)
					//	b_spd_waitZero=0;
				}
				break;

			case E_485_reset_err: //reset_rs485 err
				if(cmd_temp==reset_err_addr){
					//if(para_temp==V_reset_rs485_err){
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;											
					//}
				}
				break;			

			case E_485_set_motor_rpm:
				if(cmd_temp==rpm_cmd_addr){
					//if(Speed.Set16==para_temp){						
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					//}
				}
				break;		

			case E_485_read_set_motor_rpm:			// 20210111
				// read output freq Hz data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_set_freq_addr)	//=2 => 表示data為2個byte
				{
					//if(para_temp==Speed.Set16){
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;

						inverter_set_Hz=para_temp;
						
						if(b_rs485_init){
							b_rs485_init=0;
							cmd_switch=0;
						}
					//}
				}
				break;

			case E_485_read_amp:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_amp_addr)	//=2 => 表示data為2個byte
				{
					inverter_amp=para_temp;
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
					b_rs485_get_amps=1;
				}
				break;								

			case E_485_ESP:
				if(cmd_temp==start_stop_dir_cmd_addr){					
					//if(b_rs485_RM_esp==1){	// && b_RS485_RM_fwd==0)
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						b_rs485_stop=0;						
					//	test32_9++;
						
					//	test32_5=0;
					//}
				}
				break;

			case E_485_inc_stop:
				if(cmd_temp==inc_set_addr)
				{
					//if(para_temp==Inc.SetAD8){
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;						
						inc_state=V_inc_state_stop;
						b_rs485_set_inc=0;
						b_chk_inc_ad_to_set=0;
						b_chk_inc_ad_chg=0;
						inc_ad_chg_timr=0; 						
						//test32_4++;
					//}
				}
				break;	

			case E_485_cal_inc:
				if(cmd_temp>=0x80){		
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;
				}
				break;

			case E_485_get_inc_max:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_inc_max_addr)	//=2 => 表示data為2個byte
				{
					Inc.ADMax=para_temp;
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
				}
				break;

			case E_485_get_inc_min:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_inc_min_addr)	//=2 => 表示data為2個byte
				{
					Inc.ADMin=para_temp;
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
				}
				break;			

			case E_485_set_spd_acc:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==para_set_spd_acc_addr) //=2 => 表示data為2個byte
				{
					//if(Speed.Set16==para_temp){						
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					//}
				}
				break;			
			
			
			case E_485_set_spd_dec:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==para_set_spd_dec_addr) //=2 => 表示data為2個byte
				{
					//if(Speed.Set16==para_temp){						
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					//}
				}
				break;		


			case E_485_motor_backward:
				if(cmd_temp==start_stop_dir_cmd_addr){					
					//if(b_RS485_RM_run==1){	// && b_RS485_RM_fwd==0)
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						b_rs485_stop=0;
					//}
				}
				break;
				
			#if 0	// 0= no need to read set acc rate
			case E_485_get_spd_acc:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==para_set_spd_acc_addr) //=2 => 表示data為2個byte
				{
					//if(Speed.Set16==para_temp){		
						ACCRate_read=para_temp/10;
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					//}
				}
				break;			
			
			
			case E_485_get_spd_dec:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==para_set_spd_dec_addr) //=2 => 表示data為2個byte
				{
					//if(Speed.Set16==para_temp){			
						DECRate_read=para_temp/10;
						b_chk_respond=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					//}
				}
				break;	
			#endif
		
			case E_485_read_real_rpm:
				// read amp data，故不會回傳 cmd addr，故不用判斷 cmd_temp
				if(cmd_temp==read_real_rpm_addr)	//=2 => 表示data為2個byte
				{
					real_rpm_raw=para_temp;

					if(real_rpm_raw>=0x8000){
						real_rpm_raw=real_rpm_raw^0xffff;
						real_rpm_raw++;
					}

					//#if O_use_angle_rpm_real_spd
					//real_speed=real_rpm_raw/V_inverter_hz_to_km;
					//#endif

					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
					//b_rs485_get_rpm=1;
				}
				break;	

			case E_485_read_control:
				if(cmd_temp==rs485_chgable_para_cmd)	//=2 => 表示data為2個byte
				{
					rs485_control_state=para_temp;
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;							
				}
				break;

			case E_485_set_para:
				if(cmd_temp==para_read_40C0_addr)	//=2 => 表示data為2個byte
				{
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;							
				}
				break;

			case E_485_cal_inc_state:
				if(cmd_temp==read_inc_cal_addr)	//=2 => 表示data為2個byte
				{
					b_chk_respond=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;		
					
					rs485_inc_cal_state=para_temp;
				}				
				break;
				
			default:
				break;
	
		}
	}
	else
	{
		Nop();
	}
	//for(j=0;j<Uart0.RxIdxW;j++) 
	//	Uart0_RxBuf_sig[j]=0xff;

	Uart0.RxIdxW=0;	
}
}










void RM_check_send_split(uChar s_data)
{
if(s_data>0xf0){
	TxBuf0[i0++]=V_RM_ctrl_split; 	
	TxBuf0[i0++]=s_data-0xf0; 	
}
else
	TxBuf0[i0++]=s_data; 	

}




void TxBuf0_to_TxBuf0_split(void)		// 20201021
{
uChar s_i0;

i0_split=0;
TxBuf0_split[i0_split++]=TxBuf0[0];

if(rs485_cmd_format==E_485_write_para){
	TxBuf0_split[i0_split++]=TxBuf0[1];
	s_i0=2;
}
else{
	s_i0=1;
}

for(; s_i0<i0; s_i0++){
	if(TxBuf0[s_i0]>=0xf0 && TxBuf0[s_i0]<=0xf7){
		TxBuf0_split[i0_split++]=0xf7;
		TxBuf0_split[i0_split++]=TxBuf0[s_i0]-0xf0;
	}
	else{
		TxBuf0_split[i0_split++]=TxBuf0[s_i0];
	}
}
TxBuf0_split[i0_split++]=V_RM_ctrl_end;		

}




//**********************************************************
//void F_TxProcess2(void)
// 
//
//**********************************************************
void F_TxProcess0_ToMCU(uInt s_ins, uInt s_data)	//電子表主動傳送
{
uInt	crc_temp;
//uChar s_split_data;

#if 1	//RTU_mode
		i0=0;

		#if 1 // test crc
		A_485_select_pin=1;
		b_chk_respond=1;

		if(rs485_cmd_format==E_485_write_2byte){
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data>>8;	
			TxBuf0[i0++]=s_data;	
			//Tx_trans_delay=18;
		}
		else if(rs485_cmd_format==E_485_write_1byte || rs485_cmd_format==E_485_inc_updown_1byte){
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data;	
			//Tx_trans_delay=15;
		}
		else if(rs485_cmd_format==E_485_read_2byte){
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=s_ins;					
			//Tx_trans_delay=13;
		}
		else if(rs485_cmd_format==E_485_read_1byte){
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=s_ins;	
			//Tx_trans_delay=13;
		}
		else if(rs485_cmd_format==E_485_read_para){
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=0x7f;				
			#if 1	// =1 => para addr = 2byte;  =0 => para addr = 1byte
			TxBuf0[i0++]=s_ins>>8;	
			TxBuf0[i0++]=s_ins;	
			#else
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=0;	
			#endif
			TxBuf0[i0++]=0;	
			TxBuf0[i0++]=0;	
			//Tx_trans_delay=13;
		}	
		else if(rs485_cmd_format==E_485_write_para){	// 20201021
			TxBuf0[i0++]=V_RM_ctrl_req;
			TxBuf0[i0++]=0xff;	
			TxBuf0[i0++]=s_ins>>8;	
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data>>8;	
			TxBuf0[i0++]=s_data;	
			//Tx_trans_delay=13;
		}	

		crc_temp=crc_chk(&TxBuf0[1],i0);
		TxBuf0[i0++]=crc_temp>>8;
		TxBuf0[i0++]=crc_temp;

		TxBuf0_to_TxBuf0_split();
//		RM_check_send_split(crc_temp>>8);
//		RM_check_send_split(crc_temp);

		Tx0_out();

		#else
		// delta 預設的變頻器 addr，也是 01。
		TxBuf0[i0++]=V_RM_ctrl_req;
		TxBuf0[i0++]=s_ins;		
		
		if(RM_send_format==1){
			RM_check_send_split(RM_write_data);

			//TxBuf0[i0++]=
		}
		else if(RM_send_format==2){
			RM_check_send_split(RM_write_data>>8);
			RM_check_send_split(RM_write_data);
		}

		crc_temp=crc_chk(&TxBuf0[0],i0);
		RM_check_send_split(crc_temp>>8);
		RM_check_send_split(crc_temp);
		Tx0_out();

		#endif

		
#else

		i0=0;
		TxBuf0[i0++]=_st;		
		TxBuf0[i0++]='0';		//變頻器位置= 010
		TxBuf0[i0++]='1';		
		TxBuf0[i0++]='0';
		
		if(b_write_to_RS485)
		{
			TxBuf0[i0++]='6';		
			LRC_check=0x07;

		}
		else
		{
			TxBuf0[i0++]='3';		
			LRC_check=0x04;
		}
		LRC_check=LRC_check+(cmd>>8);
		LRC_check=LRC_check+cmd;
		LRC_check=LRC_check+(parameter>>8);
		LRC_check=LRC_check+parameter;
		LRC_check=LRC_check^0xffff;
		LRC_check++;

		TxBuf0[i0++]=GetASCII(cmd>>12);


		TxBuf0[i0++]=GetASCII(cmd>>8);

		TxBuf0[i0++]=GetASCII(cmd>>4);
		
		TxBuf0[i0++]=GetASCII(cmd);

		TxBuf0[i0++]=GetASCII(parameter>>12);


		TxBuf0[i0++]=GetASCII(parameter>>8);

		TxBuf0[i0++]=GetASCII(parameter>>4);
		
		TxBuf0[i0++]=GetASCII(parameter);
		
		TxBuf0[i0++]=GetASCII(LRC_check>>4);
		
		TxBuf0[i0++]=GetASCII(LRC_check);

		Tx0_out();
		
#endif 		
}






uChar GetASCII (uChar data)
{
	data &=0x0f;
	if(data<=9)
		return data+'0';
	else	
		return data-10+'A';
}



uInt GetUartData16(uChar start_addr)
{
	uInt data16;
	bRxParaErr=0;
	if(ValueIndex==1)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			bRxParaErr=1;
	//	data16=ValueBuf[0];
		}
	else if(ValueIndex==2)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			bRxParaErr=1;
		
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			bRxParaErr=1;
	//	ValueBuf[0]=ValueBuf[0]+ValueBuf[1];
	//	data16=ValueBuf[0];
		}

	else if(ValueIndex==3)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			bRxParaErr=1;
		data16<<=4;
		//
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			bRxParaErr=1;
		data16<<=4;

		if(Uart0_RxBuf_sig[start_addr+2]>='A' && Uart0_RxBuf_sig[start_addr+2]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+2]>='0' && Uart0_RxBuf_sig[start_addr+2]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'0');
		else
			bRxParaErr=1;
		
	//	data16+=(ValueBuf[1]+ValueBuf[2]);
		}

	else if(ValueIndex==4)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			bRxParaErr=1;

		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			bRxParaErr=1;
//		data16=ValueBuf[0]+ValueBuf[1];
		data16<<=4;	

		//

		if(Uart0_RxBuf_sig[start_addr+2]>='A' && Uart0_RxBuf_sig[start_addr+2]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+2]>='0' && Uart0_RxBuf_sig[start_addr+2]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'0');
		else
			bRxParaErr=1;
		data16<<=4;	
	

		if(Uart0_RxBuf_sig[start_addr+3]>='A' && Uart0_RxBuf_sig[start_addr+3]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+3]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+3]>='0' && Uart0_RxBuf_sig[start_addr+3]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+3]-'0');
		else
			bRxParaErr=1;
	//	data16+=(ValueBuf[2]+ValueBuf[3]);
		}
	else
		bRxParaErr=1;
	
	return data16;
		
}



//====================================================
//================= TX CODE =============================
//====================================================

uChar GetUartData8(uChar start_addr)
{
	uChar data8;
	bRxParaErr=0;
	if(ValueIndex==1)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data8=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data8=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			bRxParaErr=1;
		}
	else if(ValueIndex==2)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data8=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data8=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			bRxParaErr=1;
		
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data8=data8+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data8=data8+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			bRxParaErr=1;
//		ValueBuf[0]+=ValueBuf[1];
		}
	else
		bRxParaErr=1;

	return data8;
}







void run_RS485(void)
{
uInt s_inc_set_ad;	
#if O_no_inverter_test
b_chk_respond=0;
b_rs485_init=0;
return;

#endif

//F_TxProcess0_ToMCU(0,0);



#if 1
//---- RS485  uart0-----------------------------
if(b_chk_respond)
{
	switch(chk_respond_cmd)
	{
		case E_485_motor_stop:	// motor stop
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_stop);
			break;

		case E_485_motor_forward:	// motor run
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_forward);
			break;

		case E_485_inc_up_down:
			rs485_cmd_format=E_485_inc_updown_1byte;	//E_485_write_1byte;
			//F_TxProcess0_ToMCU(inc_up_down_addr,V_inc_force_down);			
			F_TxProcess0_ToMCU(inc_up_down_addr,Inc.up_down);
			break;

		case E_485_inc_feedback:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(inc_feedback_addr,1);	//讀取 1 個 16bit的 data，故參數給 1
			break;

		case E_485_inc_set_AD:										
			rs485_cmd_format=E_485_write_2byte;

			#if 0		//	=1 提早關 或 延後關 incline,  PS. inc1_ad_diff_div2 > = inc1_ad_stop_diff
			if(Inc.AD8<Inc.SetAD8){						// 目標 > 現在 => 由低往高
				s_inc_set_ad=Inc.SetAD8-Inc.AD8;					// 取得差值
				#if 0	// 1 = 會跑過頭 => 提早關,   0 = 移動不足 => 延後關
				if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 4)
					s_inc_set_ad=Inc.AD8+(inc_ad_stop_diff);		// 不用動，所以將設定值設為 Inc.AD8+(inc1_ad_stop_diff)，揚升才不會動作
				}
				else{												// 差值超過容許誤差 (容許誤差目前為 4)
					s_inc_set_ad=Inc.SetAD8-2;						// AD由低往高，會跑過頭，故提早 2 個AD	=> -2
				}
				#else	// 移動不足 => 延後關
				if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 2)
					s_inc_set_ad=Inc.AD8+(inc_ad_diff_div2+1);		// 為了強制移動，所以將設定值設為 Inc.AD8-(inc1_ad_diff_div2+1)
				}
				else{												// 差值超過容許誤差 (容許誤差目前為 2)
					s_inc_set_ad=Inc.SetAD8+1;						// AD由低往高，移動不足，故延後 1 個AD => Inc.SetAD8+1
				}
				#endif
			}
			else if(Inc.AD8>Inc.SetAD8){				// 目標 < 現在 => 由高往低
				if(Inc.AD8<=(inc_ad_diff_div2*2)){		// Inc.AD8 異常的低 => 直接給設定值
					s_inc_set_ad=Inc.SetAD8;
				}
				else{									// Inc.AD8 正常情形
					s_inc_set_ad=Inc.AD8-Inc.SetAD8;
					#if 0	// 1 = 會跑過頭 => 提早關,	 0 = 移動不足 => 延後關
					if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 4)
						s_inc_set_ad=Inc.AD8-(inc_ad_stop_diff);		// 不用動，所以將設定值設為 Inc.AD8+(inc1_ad_stop_diff)，揚升才不會動作
					}
					else{												// 差值超過容許誤差 (容許誤差目前為 4)
						s_inc_set_ad=Inc.SetAD8+2;						// AD由高往低，會跑過頭，故提早 2 個AD => +2
					}
					#else	// 移動不足 => 延後關
					if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 2)
 						s_inc_set_ad=Inc.AD8-(inc_ad_diff_div2+1);		// 為了強制移動，所以將設定值設為 Inc.AD8-(inc1_ad_diff_div2+1)
 					}
					else{												// 差值超過容許誤差 (容許誤差目前為 2)
						s_inc_set_ad=Inc.SetAD8-5;						// AD由低往高，移動不足，故延後 2 個AD -5
					}
					#endif
				}
			}
			else{
				s_inc_set_ad=Inc.SetAD8;
			}
			#else
			s_inc_set_ad=Inc.SetAD8;
			#endif
			
			//test16_7=s_inc_set_ad;	// rm_inc_test
			//test32_1++;
			F_TxProcess0_ToMCU(inc_set_addr,s_inc_set_ad);
			break;

		case E_485_read_err:
			rs485_cmd_format=E_485_read_1byte;
			F_TxProcess0_ToMCU(read_err_addr,1);	//讀取 1 個 16bit的 data，故參數給 1
			break;
		
		case E_485_H_page:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(read_H_page_addr,1);		//讀取 1 個 16bit的 data，故參數給 1
			break;

		case E_485_reset_err:
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(reset_err_addr,V_reset_rs485_err);
			break;

		case E_485_set_motor_rpm:
			rs485_cmd_format=E_485_write_2byte;
			
			if(b_spd_waitZero)
				F_TxProcess0_ToMCU(rpm_cmd_addr,0);
			else
				F_TxProcess0_ToMCU(rpm_cmd_addr,Speed.Set16);
			break;

		case E_485_read_set_motor_rpm:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(read_set_freq_addr,1);
			break;		

		case E_485_read_amp:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(read_amp_addr,1);		//讀取 1 個 16bit的 data，故參數給 1
			break;	

		case E_485_ESP:
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_inverter_ESP);		//讀取 1 個 16bit的 data，故參數給 1
			break;

		case E_485_inc_stop:
			rs485_cmd_format=E_485_write_2byte;
			
			//test16_7=Inc.AD8;		// rm_inc_test
			//F_TxProcess0_ToMCU(inc_set_addr,Inc.AD8);
			F_TxProcess0_ToMCU(inc_set_addr,Inc.AD8);
			break;

		case E_485_cal_inc:
			rs485_cmd_format=E_485_inc_updown_1byte;
			F_TxProcess0_ToMCU(inc_cal_addr,rs485_cal_inc_ctrl);
			break;

		case E_485_get_inc_max:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(read_inc_max_addr,0);
			break;

		case E_485_get_inc_min:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(read_inc_min_addr,0);
			break;			

		case E_485_motor_backward:	// motor run
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_backward);
			break;

		case E_485_set_spd_acc: // motor run
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(para_set_spd_acc_addr,rs485_acc_rate);
			break;

		case E_485_set_spd_dec: // motor run
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(para_set_spd_dec_addr,rs485_dec_rate);
			break;

		#if 0	// 0= no need to read set acc rate
		case E_485_get_spd_acc:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(para_set_spd_acc_addr,0);
			break;	
	
		case E_485_get_spd_dec:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(para_set_spd_dec_addr,0);
			break;
		#endif
		
		case E_485_read_real_rpm:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(read_real_rpm_addr,1);		//讀取 1 個 16bit的 data，故參數給 1
			break;

		case E_485_read_control:	
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(rs485_chgable_para_cmd,0);
			break;

		case E_485_set_para: // motor run
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(para_read_40C0_addr,10);
			break;			

		case E_485_cal_inc_state:
			rs485_cmd_format=E_485_read_1byte;
			F_TxProcess0_ToMCU(read_inc_cal_addr,1);
			break;			

		default:
			break;
	}
}
else
{	
	if(b_rs485_init){
		switch(cmd_switch)
		{
			case 0:
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(inc_feedback_addr,1);
				chk_respond_cmd=E_485_inc_feedback;			
				break;

			case 1:
				rs485_cmd_format=E_485_write_2byte;
				//F_TxProcess0_ToMCU(inc_set_addr,Inc.AD8);
				F_TxProcess0_ToMCU(inc_set_addr,Inc.AD8);
				chk_respond_cmd=E_485_inc_stop;
				break;

			case 2:
				rs485_cmd_format=E_485_write_2byte;
				F_TxProcess0_ToMCU(rpm_cmd_addr,0);
				chk_respond_cmd=E_485_set_motor_rpm;
				break;

			case 3:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_inverter_ESP);
				chk_respond_cmd=E_485_ESP;			
				break;

			case 4:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_reset_rs485_err);
				chk_respond_cmd=E_485_reset_err;
				break;

			case 5:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_stop);
				chk_respond_cmd=E_485_motor_stop;
				break;

			#if 0	
			case 6:
				//== 設定加速速率 =================
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(para_set_spd_acc_addr,rs485_acc_rate);				
				chk_respond_cmd=E_485_set_spd_acc;
				break;
			
			case 7:
				//== 設定減速速率 =================
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(para_set_spd_dec_addr,rs485_dec_rate);
				chk_respond_cmd=E_485_set_spd_dec;
				break;
			#endif

			#if 1	
			case 6:
			//	rs485_cmd_format=E_485_write_para;
			//	F_TxProcess0_ToMCU(para_read_40C0_addr,8);
			//	chk_respond_cmd=E_485_set_para;
				break;

			case 7:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_inverter_ESP);
				chk_respond_cmd=E_485_ESP;			
				break;

			case 8:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_reset_rs485_err);
				chk_respond_cmd=E_485_reset_err;
				break;
			#endif

			case 9:
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(read_set_freq_addr,1);
				chk_respond_cmd=E_485_read_set_motor_rpm;
				break;

				
				
			default:
				break;
		}

		if(cmd_switch<9)
			cmd_switch++;

	}
	/*
	else if(b_reset_inverter){


	}*/
	else{
		if(rs485_1set_flag.byte){
			#if 1	// =1 => clr inverter error, need to set esp first
			if(b_rs485_set_esp){			
				b_rs485_set_esp=0;
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_inverter_ESP);
				chk_respond_cmd=E_485_ESP;			
			}
			else if(b_clr_safty_key_err){
			#else
			if(b_clr_safty_key_err){
			#endif
				b_clr_safty_key_err=0;
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(reset_err_addr,V_reset_rs485_err);
				chk_respond_cmd=E_485_reset_err;
			}	
			else if(b_rs485_inc_feedback){
				b_rs485_inc_feedback=0;
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(inc_feedback_addr,1);	//讀取 1 個 16bit的 data，故參數給 1
				chk_respond_cmd=E_485_inc_feedback;
			}
			else if(b_rs485_inc_stop){			// set b_rs485_inc_feedback=1 first, then set b_rs485_inc_stop=1 
				b_rs485_inc_stop=0;
				//rs485_cmd_format=E_485_write_2byte;
				//test16_7=Inc.AD8;	// rm_inc_test
				//F_TxProcess0_ToMCU(inc_set_addr,Inc.AD8);
				//chk_respond_cmd=E_485_inc_stop;
			}	
			else if(b_rs485_set_inc){
				b_rs485_set_inc=0;
				rs485_cmd_format=E_485_write_2byte;

				#if 0		//	=1 提早關 或 延後關 incline,  PS. inc1_ad_diff_div2 > = inc1_ad_stop_diff
				if(Inc.AD8<Inc.SetAD8){ 					// 目標 > 現在 => 由低往高
					s_inc_set_ad=Inc.SetAD8-Inc.AD8;					// 取得差值
					#if 1	// 1 = 會跑過頭 => 提早關,	 0 = 移動不足 => 延後關
					if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 4)
						s_inc_set_ad=Inc.AD8+(inc_ad_stop_diff);		// 不用動，所以將設定值設為 Inc.AD8+(inc1_ad_stop_diff)，揚升才不會動作
					}
					else{												// 差值超過容許誤差 (容許誤差目前為 4)
						s_inc_set_ad=Inc.SetAD8-2;						// AD由低往高，會跑過頭，故提早 2 個AD	=> -2
					}
					#else	// 移動不足 => 延後關
					if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 2)
						s_inc_set_ad=Inc.AD8+(inc_ad_diff_div2+1); 	// 為了強制移動，所以將設定值設為 Inc.AD8-(inc1_ad_diff_div2+1)
					}
					else{												// 差值超過容許誤差 (容許誤差目前為 2)
						s_inc_set_ad=Inc.SetAD8+1;						// AD由低往高，移動不足，故延後 1 個AD => Inc.SetAD8+1
					}
					#endif
				}
				else if(Inc.AD8>Inc.SetAD8){				// 目標 < 現在 => 由高往低
					if(Inc.AD8<=(inc_ad_diff_div2*2)){ 	// Inc.AD8 異常的低 => 直接給設定值
						s_inc_set_ad=Inc.SetAD8;
					}
					else{									// Inc.AD8 正常情形
						s_inc_set_ad=Inc.AD8-Inc.SetAD8;
						#if 1	// 1 = 會跑過頭 => 提早關,	 0 = 移動不足 => 延後關
						if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 4)
							s_inc_set_ad=Inc.AD8-(inc_ad_stop_diff);		// 不用動，所以將設定值設為 Inc.AD8+(inc1_ad_stop_diff)，揚升才不會動作
						}
						else{												// 差值超過容許誤差 (容許誤差目前為 4)
							s_inc_set_ad=Inc.SetAD8+2;						// AD由高往低，會跑過頭，故提早 2 個AD => +2
						}
						#else	// 移動不足 => 延後關
						if(s_inc_set_ad<=(inc_ad_diff_div2)){				// 差值小於容許誤差 (容許誤差目前為 2)
							s_inc_set_ad=Inc.AD8-(inc_ad_diff_div2+1); 	// 為了強制移動，所以將設定值設為 Inc.AD8-(inc1_ad_diff_div2+1)
						}
						else{												// 差值超過容許誤差 (容許誤差目前為 2)
							s_inc_set_ad=Inc.SetAD8-5;						// AD由低往高，移動不足，故延後 2 個AD -5
						}
						#endif
					}
				}
				else{
					s_inc_set_ad=Inc.SetAD8;
				}
				#else
				s_inc_set_ad=Inc.SetAD8;
				#endif

				//test16_7=s_inc_set_ad;	// rm_inc_test
				F_TxProcess0_ToMCU(inc_set_addr,s_inc_set_ad);
				chk_respond_cmd=E_485_inc_set_AD;

			}
			
		}
		else if(rs485_1set_flag2.byte){
			if(b_rs485_set_acc_rate){		// 20201021
				b_rs485_set_acc_rate=0;
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(para_set_spd_acc_addr,rs485_acc_rate);					
				chk_respond_cmd=E_485_set_spd_acc;
			}
			else if(b_rs485_set_dec_rate){		// 20201021
				b_rs485_set_dec_rate=0;
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(para_set_spd_dec_addr,rs485_dec_rate);
				chk_respond_cmd=E_485_set_spd_dec;
			}
			else if(b_rs485_get_inc_max){
				b_rs485_get_inc_max=0;
				rs485_cmd_format=E_485_read_para;
				F_TxProcess0_ToMCU(read_inc_max_addr,0);
				chk_respond_cmd=E_485_get_inc_max;
			}
			else if(b_rs485_get_inc_min){
				b_rs485_get_inc_min=0;
				rs485_cmd_format=E_485_read_para;
				F_TxProcess0_ToMCU(read_inc_min_addr,0);
				chk_respond_cmd=E_485_get_inc_min;
		}
			else if(b_rs485_cal_inc){
				b_rs485_cal_inc=0;
				rs485_cmd_format=E_485_inc_updown_1byte;
				F_TxProcess0_ToMCU(inc_cal_addr,rs485_cal_inc_ctrl);
				chk_respond_cmd=E_485_cal_inc;
			}
		}
		else{		
			switch(cmd_switch)
			{
				case 0:
					if(b_spd_waitZero){					
						if(inverter_H_page==0){
							//b_spd_waitZero=0;
							rs485_cmd_format=E_485_write_1byte;
							F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_stop); // to brake on
							chk_respond_cmd=E_485_motor_stop;
						}
						else{
							rs485_cmd_format=E_485_write_2byte;
							F_TxProcess0_ToMCU(rpm_cmd_addr,0);
							chk_respond_cmd=E_485_set_motor_rpm;
						}
					}
					else{
						if(Speed.Set16){
							if(b_rs485_stop){	
								if(b_rs485_motor_backward){			// 20201021				
									rs485_cmd_format=E_485_write_1byte;
									F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_backward);
									chk_respond_cmd=E_485_motor_backward;
								}
								else{
									rs485_cmd_format=E_485_write_1byte;
									F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_forward);
									chk_respond_cmd=E_485_motor_forward;
								}	
							}
							else{
								rs485_cmd_format=E_485_write_2byte;
								F_TxProcess0_ToMCU(rpm_cmd_addr,Speed.Set16);
								chk_respond_cmd=E_485_set_motor_rpm;
							}
						}
						else{
							if(b_safty_off){						// for safety key off or console error
								if(real_rpm_raw<240 && inverter_H_page==0){
									if(!b_rs485_stop){
										rs485_cmd_format=E_485_write_1byte;
										F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_stop);	// to stop inverter
										chk_respond_cmd=E_485_motor_stop;
									}
								}
								else{																// set Hz output = 0
									rs485_cmd_format=E_485_write_2byte;
									F_TxProcess0_ToMCU(rpm_cmd_addr,Speed.Set16);
									chk_respond_cmd=E_485_set_motor_rpm;
								}
							}
							else{																	// for normal state
								if(inverter_H_page==0){												// Hz output = 0
									if(!b_rs485_stop){												// no stop => stop first				
										rs485_cmd_format=E_485_write_1byte;			
										F_TxProcess0_ToMCU(start_stop_dir_cmd_addr,V_motor_stop);	// to stop inverter
										chk_respond_cmd=E_485_motor_stop;
									}
								}
								else{																// set Hz output = 0
									rs485_cmd_format=E_485_write_2byte;
									F_TxProcess0_ToMCU(rpm_cmd_addr,Speed.Set16);
									chk_respond_cmd=E_485_set_motor_rpm;
								}
							}
						}
					}
					break;

				case 1:
					//rs485_cmd_format=E_485_read_2byte;
					//F_TxProcess0_ToMCU(read_real_rpm_addr,1);
					//chk_respond_cmd=E_485_read_real_rpm;
					if(MainMode==V_factory_mode){
						rs485_cmd_format=E_485_read_1byte;
						F_TxProcess0_ToMCU(read_inc_cal_addr,1);
						chk_respond_cmd=E_485_cal_inc_state;
					}
					else{
						//rs485_cmd_format=E_485_read_2byte;
						//F_TxProcess0_ToMCU(read_set_freq_addr,1);
						//chk_respond_cmd=E_485_read_set_motor_rpm;
						//rs485_cmd_format=E_485_read_para;
						//F_TxProcess0_ToMCU(rs485_chgable_para_cmd,0);
						//chk_respond_cmd=E_485_read_control;
					}
					break;		

				case 2:
					rs485_cmd_format=E_485_read_1byte;
					F_TxProcess0_ToMCU(read_err_addr,1);
					chk_respond_cmd=E_485_read_err;
					break;	

				case 3:
					rs485_cmd_format=E_485_read_2byte;
					F_TxProcess0_ToMCU(read_H_page_addr,1);
					chk_respond_cmd=E_485_H_page;
					//F_TxProcess0_ToMCU(read_set_freq_addr,1);
					//chk_respond_cmd=E_485_read_set_motor_rpm;
					break;	

				case 4:
					rs485_cmd_format=E_485_read_2byte;
					F_TxProcess0_ToMCU(read_amp_addr,1);		//讀取 1 個 16bit的 data，故參數給 1
					chk_respond_cmd=E_485_read_amp;
					break;	

				default:
					break;
			}
			cmd_switch++;

			if(MainMode==V_eng_mode){
				if(cmd_switch>4)
					cmd_switch=0;
			}
			else{
				if(cmd_switch>3)
					cmd_switch=0;
			}
		}
	}
}
#endif
//---- RS485  uart0-----------------------------
}

