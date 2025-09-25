



uChar uart3_cmd_chksum(uChar *data, uChar count)
{
    uChar sum1;
    uChar index;

	data++;
	sum1=*data;
    for(index=1; index<count; index++)
    {
		data++;
		//sum1=sum1 ^ *data;
		sum1+=*data;
    }
 	sum1^=0xff;
	sum1++;
	return sum1;
}


void Tx3_out(void)
{
	uChar s_k=0;		
	TxBuf3[Tx3_idx++]=uart3_cmd_chksum(TxBuf3,TxBuf3[1]);
	TxBuf3[Tx3_idx++]=']';

	while(s_k<Tx3_idx)
		WriteUSART3(TxBuf3[s_k++]);
}



void clr_uart3_buf(void)
{
		uChar cnt_i;
	
	if(Uart3.RxIdxW<200){
		for(cnt_i=0; cnt_i<Uart3.RxIdxW+5; cnt_i++){
			Uart3.RxBuf[cnt_i]=0;
		}
	}
	else{
		for(cnt_i=0; cnt_i<250; cnt_i++){
			Uart3.RxBuf[cnt_i]=0;
		}
	}

	Uart3.RxIdxW=0;
}



void rx3_multi_cmd(uChar s_start_addr)
{
uChar s_i=0;
uChar s_cmd_len;
uChar s_chksum;
uChar s_resp_id,s_sub_resp_id;
uChar s_cmd_id;
uChar s_spical_data;

#if 1	// like M2 EMS 20220315
u3_cmd_len_return=s_cmd_len=Uart3.RxBuf[s_start_addr+1];
s_cmd_id=Uart3.RxBuf[s_start_addr+2];

switch(s_cmd_len)
{
	case 2:
		while(1){
			if(T_uart_cmd_len2[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len2[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;


	case 3:
		while(1){
			if(T_uart_cmd_len3[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len3[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;

	case 4:
		while(1){
			if(T_uart_cmd_len4[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len4[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;
	
	case 5:
		while(1){
			if(T_uart_cmd_len5[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len5[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;

	case 6:
		while(1){
			if(T_uart_cmd_len6[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len6[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;

	case 7:
		while(1){
			if(T_uart_cmd_len7[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len7[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;
		
	case 8:
		while(1){
			if(T_uart_cmd_len8[s_i]==s_cmd_id)
				break;
			else if(T_uart_cmd_len8[s_i++]==0x00){
				Uart3.RxIdxR=0;
				clr_uart3_buf();
				break;
			}
		}
		break;		

	default:
		Uart3.RxIdxR=0;
		clr_uart3_buf();

		break;

}

if(Uart3.RxBuf[s_start_addr]!=V_u3_cmd_start){
	Uart3.RxIdxR=0;
	clr_uart3_buf();
}

if(0==Uart3.RxIdxW){		// 表示 cmd_start、cmd number、cmd len 至少錯一種，則 clr uart buff
	return;
}


if(s_start_addr+s_cmd_len+V_u3_cmd_len_other<=Uart3.RxIdxW){		// 收到的 uart data 數量 > 這個 cmd 的長度
	if(Uart3.RxBuf[s_start_addr+s_cmd_len+(V_u3_cmd_len_other-1)]!=V_u3_cmd_end){	// cmd_end 有錯
		Uart3.RxIdxR=0;
		clr_uart3_buf();
		return;
	}
}
else{	// 收到的 uart data 數量 < 這個 cmd 的長度，先跳出，等下次再判斷
	return;
}

#else

s_cmd_len=Uart3.RxBuf[s_start_addr+1];
s_cmd_id=Uart3.RxBuf[s_start_addr+2];
s_spical_data=Uart3.RxBuf[s_start_addr+3];

if(Uart3.RxBuf[s_start_addr]!=V_u3_cmd_start || Uart3.RxBuf[s_start_addr+s_cmd_len+2]!=V_u3_cmd_end){	// && Uart3.RxBuf[s_start_addr]!=V_GFit_cmd_sync1){
//	Test2++;
	Uart3.RxIdxR=0;		// 20220315
	clr_uart3_buf();
	return;
}

if((Uart3.RxIdxR+s_cmd_len+3)>Uart3.RxIdxW){	//total cmd len = cmd_len + 3
	Uart3.RxIdxR=0;		// 20220315
	clr_uart3_buf();
	return; 
}

#endif

for(s_i=0; s_i<s_cmd_len+3; s_i++)
	u3_packet_buf[s_i]=Uart3.RxBuf[s_start_addr+s_i];



if(!b_rs485_init){		
	s_chksum=uart3_cmd_chksum(u3_packet_buf,s_cmd_len);

	if(s_chksum==u3_packet_buf[s_cmd_len+1]){
		switch(s_cmd_id)
		{
			case V_ur_ITE_ask:
				b_ur_ITE_ask=1;				// 收到 0xB0 cmd，設置要回傳 0xB0 cmd
				ur_ITE_timeout=0;

				//if(watch_u3_buf_cnt>=1)
				//	test16_1++;
				break;

			case V_ur_ITE_rd_set_spd_inc:
				b_ur_ITE_rd_set_spd_inc=1;	// 收到 0xB1 cmd，設置要回傳 0xB1 cmd
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_now_spd_inc:
				b_ur_ITE_rd_now_spd_inc=1;	// 收到 0xB2 cmd，設置要回傳 0xB2 cmd
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_set_unit:
				b_ur_ITE_set_unit=1;		// 收到 0xB3 cmd，設置要回傳 0xB3 cmd
				ur_ITE_unit=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			//case V_ur_lwr_send_sym:  // per 0.5sec lwr send to ite
			//	break;

			case V_ur_ITE_set_spd_inc:
				
				b_ur_ITE_set_spd_inc=1;		// 收到 0xB5 cmd，設置要回傳 0xB5 cmd
				ur_ITE_spd_hz=(u3_packet_buf[3]<<8)+u3_packet_buf[4];			
				ur_ITE_inc_AD=(u3_packet_buf[5]<<8)+u3_packet_buf[6];			
				ur_ITE_inc2_AD=(u3_packet_buf[7]<<8)+u3_packet_buf[8];			
				ur_ITE_timeout=0;

				#if O_catch_spd_zero_bug
				if(b_start_catch_bug==1){
					if(ur_ITE_spd_hz<160){
						b_ite_spd_zero=1;
					}
				}
				#endif

				#if O_debug_watch_ite_spd_hz
				ur_ITE_spd_hz_buf[ur_ITE_spd_hz_buf_cnt++]=ur_ITE_spd_hz;
				if(ur_ITE_spd_hz_buf_cnt>=20)
					ur_ITE_spd_hz_buf_cnt=0;
				#endif
				break;

			case V_ur_ITE_set_acc_rate:
				b_ur_ITE_set_acc_rate=1;	// 收到 0xB6 cmd，設置要回傳 0xB6 cmd
				ur_ITE_acc_rate=(u3_packet_buf[3]<<8)+u3_packet_buf[4];			
				ur_ITE_dec_rate=(u3_packet_buf[5]<<8)+u3_packet_buf[6];			
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_set_MainMode:
				b_ur_ITE_set_MainMode=1;	// 收到 0xB7 cmd，設置要回傳 0xB7 cmd
				ur_ITE_MainMode=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_stop_spd_inc:
				b_ur_ITE_stop_spd_inc=1;	// 收到 0xB8 cmd，設置要回傳 0xB8 cmd
				ur_ITE_spd_mode=u3_packet_buf[3];			
				ur_ITE_inc_mode=u3_packet_buf[4];
				ur_ITE_inc2_mode=u3_packet_buf[5];
				ur_ITE_timeout=0;
				break;

			//case V_ur_lwr_send_inc_sensor_AD:  // per 0.5sec lwr send to ite
			//	break;

			case V_ur_ITE_ctrl_brake:  		// 收到 0xBA cmd，設置要回傳 0xBA cmd
				b_ur_ITE_ctrl_brake=1;
				ur_ITE_ctrl_brake=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_ctrl_inc_cal:		// 收到 0xBB cmd，設置要回傳 0xBB cmd
				b_ur_ITE_ctrl_inc_cal=1;
				ur_ITE_ctrl_inc_cal=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_set_flash_acc_rate:	// 收到 0xBC cmd，設置要回傳 0xBC cmd
				b_ur_ITE_set_flash_acc_rate=1;
				ur_ITE_flash_acc_rate=(u3_packet_buf[3]<<8)+u3_packet_buf[4];			
				ur_ITE_flash_dec_rate=(u3_packet_buf[5]<<8)+u3_packet_buf[6];			
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_inc_cal_data:		// 收到 0xBD cmd，設置要回傳 0xBD cmd
				b_ur_ITE_rd_inc_cal_data=1;
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_ctrl_timeout:			// 收到 0xBE cmd，設置要回傳 0xBE cmd
				b_ur_ITE_ctrl_timeout=1;
				ur_ITE_ctrl_timeout=u3_packet_buf[3];			
				ur_ITE_ctrl_test=u3_packet_buf[4];			
				ur_ITE_timeout=0;				
				if(V_ur_ITE_timeout_chk_data==ur_ITE_ctrl_test)
					chk_respond_cmd=0;
				b_chk_respond=0;
				break;

			case V_ur_ITE_clr_error:			// 收到 0xBF cmd，設置要回傳 0xBF cmd
				b_ur_ITE_clr_error=1;
				ur_ITE_clr_err1=u3_packet_buf[3];
				ur_ITE_clr_err2=u3_packet_buf[4];
				ur_ITE_timeout=0;				
				if(V_ur_ITE_chk_data==ur_ITE_clr_err1)
					chk_respond_cmd=0;
				b_chk_respond=0;
				break;

			case V_ur_ITE_en_reset:				// 收到 0xFA cmd，設置要回傳 0xFA cmd
				b_ur_ITE_en_reset=1;
				ur_ITE_en_reset=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_ldrom_stop:			// 收到 0xFB cmd，設置要回傳 0xFB0 cmd
				b_ur_ITE_ldrom_stop=1;
				ur_ITE_ldrom_stop=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_FW_HW:				// 收到 0x99 cmd，設置要回傳 0x99 cmd
				b_ur_ITE_rd_FW_HW=1;
				ur_ITE_timeout=0;
				break;

			/*
			case V_ur_ITE_set_spd_max_hz:
				b_ur_ITE_set_spd_max_hz=1;
				ur_ITE_spd_max_hz=(u3_packet_buf[3]<<8)+u3_packet_buf[4];			
				break;

			case V_ur_ITE_rd_FW_date:
				b_ur_ITE_rd_FW_date=1;
				break;

			case V_ur_ITE_en_EUP:
				b_ur_ITE_en_EUP=1;
				ur_ITE_en_EUP=u3_packet_buf[3];			
				break;

			case V_u3_cmd_connect:
				if(s_spical_data==V_u3_cmd_connect_chk)
					b_u3_rsp_connect=1;
				break;

			case V_u3_cmd_reset:
				if(s_spical_data==V_u3_cmd_reset_chk)
					b_u3_rsp_reset=1;
				break;
	*/
			default:
				break;

		}
	}
}
else{
	s_chksum=uart3_cmd_chksum(u3_packet_buf,s_cmd_len);

	if(s_chksum==u3_packet_buf[s_cmd_len+1]){
		switch(s_cmd_id)
		{
			case V_ur_ITE_ask:
				b_ur_ITE_ask=1;				// 收到 0xB0 cmd，設置要回傳 0xB0 cmd
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_set_spd_inc:
				b_ur_ITE_rd_set_spd_inc=1;	// 收到 0xB1 cmd，設置要回傳 0xB1 cmd
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_now_spd_inc:
				b_ur_ITE_rd_now_spd_inc=1;	// 收到 0xB2 cmd，設置要回傳 0xB2 cmd
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_en_reset: 			// 收到 0xFA cmd，設置要回傳 0xFA cmd
				b_ur_ITE_en_reset=1;
				ur_ITE_en_reset=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;
			
			case V_ur_ITE_ldrom_stop:			// 收到 0xFB cmd，設置要回傳 0xFB0 cmd
				b_ur_ITE_ldrom_stop=1;
				ur_ITE_ldrom_stop=u3_packet_buf[3];
				ur_ITE_timeout=0;
				break;
			
			case V_ur_ITE_rd_FW_HW: 			// 收到 0x99 cmd，設置要回傳 0x99 cmd
				b_ur_ITE_rd_FW_HW=1;
				ur_ITE_timeout=0;
				break;

			case V_ur_ITE_rd_inc_cal_data:		// 收到 0xBD cmd，設置要回傳 0xBD cmd
				b_ur_ITE_rd_inc_cal_data=1;
				ur_ITE_timeout=0;
				break;
			
			case V_ur_ITE_ctrl_timeout: 		// 收到 0xBE cmd，設置要回傳 0xBE cmd
				b_ur_ITE_ctrl_timeout=1;
				ur_ITE_ctrl_timeout=u3_packet_buf[3];			
				ur_ITE_ctrl_test=u3_packet_buf[4];			
				ur_ITE_timeout=0;				
				if(V_ur_ITE_chk_data==ur_ITE_ctrl_test)
					chk_respond_cmd=0;
				b_chk_respond=0;
				break;
			
			case V_ur_ITE_clr_error:			// 收到 0xBF cmd，設置要回傳 0xBF cmd
				b_ur_ITE_clr_error=1;
				ur_ITE_clr_err1=u3_packet_buf[3];
				ur_ITE_clr_err2=u3_packet_buf[4];
				ur_ITE_timeout=0;				
				if(V_ur_ITE_chk_data==ur_ITE_clr_err1)
					chk_respond_cmd=0;
				b_chk_respond=0;
				break;
		}
	}
}
Uart3.RxIdxR=Uart3.RxIdxR+s_cmd_len+3;

}




void proc_u3_rspFlags2(void)
{

Tx3_idx=0;
TxBuf3[Tx3_idx++]='[';

if(b_ur_ITE_rd_FW_HW){
	b_ur_ITE_rd_FW_HW=0;
	TxBuf3[Tx3_idx++]=6;
	TxBuf3[Tx3_idx++]=V_ur_ITE_rd_FW_HW;	
	TxBuf3[Tx3_idx++]=V_Machine_type;
	TxBuf3[Tx3_idx++]=V_FW_data1;
	TxBuf3[Tx3_idx++]=V_FW_data2;
	TxBuf3[Tx3_idx++]=V_HW_data1;
}
/*
else if(b_ur_ITE_rd_FW_date){
	b_ur_ITE_rd_FW_date=0;
	TxBuf3[Tx3_idx++]=5;
	TxBuf3[Tx3_idx++]=V_ur_ITE_rd_FW_date;	
	TxBuf3[Tx3_idx++]=V_FW_date1;
	TxBuf3[Tx3_idx++]=V_FW_date2;
	TxBuf3[Tx3_idx++]=V_FW_date3;
}*/
else if(b_ur_lwr_send_sym){
	b_ur_lwr_send_sym=0;


}
else if(b_ur_lwr_send_inc_sensor_AD){
	b_ur_lwr_send_inc_sensor_AD=0;


}
else if(b_ur_ITE_ask){
	b_ur_ITE_ask=0;
	//if(watch_u3_buf_cnt>=1)
	//	test16_2++;
	
	//test32_1++;
	if(V_init_mode==MainMode){
		#if O_no_inverter_test
		rs485_init_state=1;
		#endif
	
		TxBuf3[Tx3_idx++]=6;
		TxBuf3[Tx3_idx++]=V_ur_ITE_ask; 
		TxBuf3[Tx3_idx++]=MainMode; 
		TxBuf3[Tx3_idx++]=rs485_init_state; 
		if(b_rs485_err || b_temperature_hi)
			TxBuf3[Tx3_idx++]=rs485_err_code;
		else
			TxBuf3[Tx3_idx++]=0;

		#if 0 // for test
		if(b_rs485_time_err){
			TxBuf3[Tx3_idx++]=chk_respond_cmd;
		}
		else
		#endif
			TxBuf3[Tx3_idx++]=lwr_err_flag.byte;
	}
	else if(V_eng_mode==MainMode){
		TxBuf3[Tx3_idx++]=10;
		TxBuf3[Tx3_idx++]=V_ur_ITE_ask;	
		
		TxBuf3[Tx3_idx++]=MainMode; 
		TxBuf3[Tx3_idx++]=cal_inc_state;

	#if O_no_angle_rpm
		TxBuf3[Tx3_idx++]=inverter_H_page>>8;
		TxBuf3[Tx3_idx++]=inverter_H_page;
	#else	
		TxBuf3[Tx3_idx++]=real_rpm_raw_to_console>>8;
		TxBuf3[Tx3_idx++]=real_rpm_raw_to_console;
	#endif
		
		TxBuf3[Tx3_idx++]=inverter_amp>>8;
		TxBuf3[Tx3_idx++]=inverter_amp;
		if(b_rs485_err || b_temperature_hi)
			TxBuf3[Tx3_idx++]=rs485_err_code;
		else
			TxBuf3[Tx3_idx++]=0;

		#if 0 // for test
		if(b_rs485_time_err){
			TxBuf3[Tx3_idx++]=chk_respond_cmd;
		}
		else
		#endif
			TxBuf3[Tx3_idx++]=lwr_err_flag.byte;
		
	}
	else if(V_factory_mode==MainMode){
		TxBuf3[Tx3_idx++]=10;
		TxBuf3[Tx3_idx++]=V_ur_ITE_ask;	
		TxBuf3[Tx3_idx++]=MainMode; 
		TxBuf3[Tx3_idx++]=cal_inc_state;
		TxBuf3[Tx3_idx++]=Inc.AD8>>8;
		TxBuf3[Tx3_idx++]=Inc.AD8;
		TxBuf3[Tx3_idx++]=Inc2.AD8>>8;
		TxBuf3[Tx3_idx++]=Inc2.AD8;
		if(b_rs485_err || b_temperature_hi)
			TxBuf3[Tx3_idx++]=rs485_err_code;
		else
			TxBuf3[Tx3_idx++]=0;

		#if 0 // for test
		if(b_rs485_time_err){
			TxBuf3[Tx3_idx++]=chk_respond_cmd;
		}
		else
		#endif
			TxBuf3[Tx3_idx++]=lwr_err_flag.byte;
		
	}
	else if(V_corestar_mode==MainMode){


	}		
	else{
		TxBuf3[Tx3_idx++]=9;
		TxBuf3[Tx3_idx++]=V_ur_ITE_ask;	
		TxBuf3[Tx3_idx++]=MainMode; 

		#if O_no_inverter_test
		inverter_H_page=0;
		real_rpm_raw_to_console=0;
		inc_state=V_inc_state_stop;
		inc2_state=V_inc2_state_stop;
		#endif

		#if O_no_angle_rpm
		TxBuf3[Tx3_idx++]=inverter_H_page>>8;
		TxBuf3[Tx3_idx++]=inverter_H_page;
		#else	
		TxBuf3[Tx3_idx++]=real_rpm_raw_to_console>>8;
		TxBuf3[Tx3_idx++]=real_rpm_raw_to_console;
		#endif

		#if 1	// =1 for narmal,  =0 for test
		TxBuf3[Tx3_idx++]=inc_state;
		TxBuf3[Tx3_idx++]=inc2_state;
		#endif
		
		
		if(b_rs485_err || b_temperature_hi)
			TxBuf3[Tx3_idx++]=rs485_err_code;
		else
			TxBuf3[Tx3_idx++]=0;

		#if 0 // for test
		if(b_rs485_time_err){
			TxBuf3[Tx3_idx++]=chk_respond_cmd;
		}
		else
		#endif
			TxBuf3[Tx3_idx++]=lwr_err_flag.byte;

	}	
}
else if(b_ur_ITE_rd_now_spd_inc){
	b_ur_ITE_rd_now_spd_inc=0;
	TxBuf3[Tx3_idx++]=8;
	TxBuf3[Tx3_idx++]=V_ur_ITE_rd_now_spd_inc;	
	TxBuf3[Tx3_idx++]=inverter_H_page>>8;
	TxBuf3[Tx3_idx++]=inverter_H_page;
	TxBuf3[Tx3_idx++]=Inc.AD8>>8;
	TxBuf3[Tx3_idx++]=Inc.AD8;
	TxBuf3[Tx3_idx++]=Inc2.AD8>>8;
	TxBuf3[Tx3_idx++]=Inc2.AD8;
}
else if(b_ur_ITE_rd_inc_cal_data){
	b_ur_ITE_rd_inc_cal_data=0;
	TxBuf3[Tx3_idx++]=10;
	TxBuf3[Tx3_idx++]=V_ur_ITE_rd_inc_cal_data;	
	TxBuf3[Tx3_idx++]=Inc.ADMax>>8;
	TxBuf3[Tx3_idx++]=Inc.ADMax;
	TxBuf3[Tx3_idx++]=Inc.ADMin>>8;
	TxBuf3[Tx3_idx++]=Inc.ADMin;
	TxBuf3[Tx3_idx++]=Inc2.ADMax>>8;
	TxBuf3[Tx3_idx++]=Inc2.ADMax;
	TxBuf3[Tx3_idx++]=Inc2.ADMin>>8;
	TxBuf3[Tx3_idx++]=Inc2.ADMin;
}
else if(b_ur_ITE_rd_set_spd_inc){
	b_ur_ITE_rd_set_spd_inc=0;
	TxBuf3[Tx3_idx++]=8;
	TxBuf3[Tx3_idx++]=V_ur_ITE_rd_set_spd_inc;	
	TxBuf3[Tx3_idx++]=Speed.Set16>>8;
	TxBuf3[Tx3_idx++]=Speed.Set16;
	TxBuf3[Tx3_idx++]=Inc.SetAD8>>8;
	TxBuf3[Tx3_idx++]=Inc.SetAD8;
	TxBuf3[Tx3_idx++]=Inc2.SetAD8>>8;
	TxBuf3[Tx3_idx++]=Inc2.SetAD8;
}	
	
Tx3_out();				

}

