
//V_7SegChar_clr_all
//V_7SegChar_or_dot
//V_7SegChar_clr_dot
//T_7SegCharTable_or
//T_7SegCharTable_and
//PD_data_set

void flash_7Seg(uChar Saddr)
{
	PD_data_set&=Display._7Seg16[Saddr];
	PD_data_set|=Display._7Seg16[Saddr];
	
	if(Saddr==0){
		A_7led_scan0=V_7led_on;
	}
	else if(Saddr==1){
		A_7led_scan1=V_7led_on;
	}
	else if(Saddr==2){
		A_7led_scan2=V_7led_on;
	}
}


void F_Clear7Seg(uChar Taddr)
{
 	Display._7Seg16[Taddr]&=V_7SegChar_clr_all;
}

void F_Clear7Seg_all(void)
{
 	Display._7Seg16[0]&=V_7SegChar_clr_all;
 	Display._7Seg16[1]&=V_7SegChar_clr_all;
 	Display._7Seg16[2]&=V_7SegChar_clr_all;
}


void F_Show7Seg_all(void)
{
 	Display._7Seg16[0]=T_7SegCharTable_or[Char_all];
 	Display._7Seg16[1]=T_7SegCharTable_or[Char_all];
 	Display._7Seg16[2]=T_7SegCharTable_or[Char_all];
}


void F_Show7Seg(uChar Tdata,uChar Taddr)
{
// 	Display._7Seg16[Taddr]&=V_7SegChar_clr_all;
//	Display._7Seg16[Taddr]|=T_7SegCharTable_or[Tdata];
	
Display._7Seg16[Taddr]=T_7SegCharTable_or[Tdata];
}

void F_Show7SegP(uChar Tdata,uChar Taddr)
{	
Display._7Seg16[Taddr]=T_7SegCharTable_or[Tdata];
Display._7Seg16[1]|=V_7SegChar_or_dot;
}


void F_Check7Seg(uChar Tdata,uChar Taddr)
{
	if(Tdata==Char_0)
		Tdata=Char_SP;
	F_Show7Seg(Tdata,Taddr);
}


//=== ぶ陪ボ2计 + 计翴1 ============================
void Display_7Seg8p_2s(void)	
{
	Int_BCD();
	F_Check7Seg(_100, 2);
	F_Show7Seg(_10, 1);
	F_Show7Seg(_Single, 0);
	Display._7Seg16[1]|=V_7SegChar_or_dot;
}

//=== ぶ陪ボ2计礚计翴 ============================
void Display_7Seg8_2s(void)	
{
	Int_BCD();
	F_Check7Seg(_100, 2);
	F_Show7Seg(_10, 1);
	F_Show7Seg(_Single, 0);
	Display._7Seg16[1]&=(~V_7SegChar_or_dot);
}

void Display_7Seg8(void)	
{
	Int_BCD();
	F_Check7Seg(_100, 2);
	if(_100)
		F_Show7Seg(_10, 1);
	else
		F_Check7Seg(_10,1);
	F_Show7Seg(_Single, 0);
}

void Display_7Seg8_2digital(void)	
{
	Char_BCD();
	F_Show7Seg(_10, 1);
	F_Show7Seg(_Single, 0);
}



void breath_line_led(void)
{
uChar s_i;


//spi2_tx_data_grb

for(s_i=0; s_i<15; s_i+=3){
	if(spi_led_test_state2==0){
		spi_tx_data[s_i+0]=T_lgiht_level[spi_led_test_state+s_i];
		spi_tx_data[s_i+1]=T_lgiht_level[0];
		spi_tx_data[s_i+2]=T_lgiht_level[0];
	}
	else if(spi_led_test_state2==1){
		spi_tx_data[s_i+0]=T_lgiht_level[0];
		spi_tx_data[s_i+1]=T_lgiht_level[spi_led_test_state+s_i];
		spi_tx_data[s_i+2]=T_lgiht_level[0];
	}
	else if(spi_led_test_state2==2){
		spi_tx_data[s_i+0]=T_lgiht_level[0];
		spi_tx_data[s_i+1]=T_lgiht_level[0];
		spi_tx_data[s_i+2]=T_lgiht_level[spi_led_test_state+s_i];
	}
	else{
		spi_tx_data[s_i+0]=T_lgiht_level[0];
		spi_tx_data[s_i+1]=T_lgiht_level[0];
		spi_tx_data[s_i+2]=T_lgiht_level[0];
	}


	if(spi_led_test_state2==0){
		spi2_tx_data[s_i+0]=T_lgiht_level[spi_led_test_state+s_i];
		spi2_tx_data[s_i+1]=T_lgiht_level[0];
		spi2_tx_data[s_i+2]=T_lgiht_level[0];
	}
	else if(spi_led_test_state2==1){
		spi2_tx_data[s_i+0]=T_lgiht_level[0];
		spi2_tx_data[s_i+1]=T_lgiht_level[spi_led_test_state+s_i];
		spi2_tx_data[s_i+2]=T_lgiht_level[0];
	}
	else if(spi_led_test_state2==2){
		spi2_tx_data[s_i+0]=T_lgiht_level[0];
		spi2_tx_data[s_i+1]=T_lgiht_level[0];
		spi2_tx_data[s_i+2]=T_lgiht_level[spi_led_test_state+s_i];
	}
	else{
		spi2_tx_data[s_i+0]=T_lgiht_level[0];
		spi2_tx_data[s_i+1]=T_lgiht_level[0];
		spi2_tx_data[s_i+2]=T_lgiht_level[0];
	}

}

if(spi_led_test_state>10){
	spi_led_test_state=0;
	spi_led_test_state2++;
	if(spi_led_test_state2>2)
		spi_led_test_state2=0;
}

spi_led_state=2;

}


void Display_speed(void)
{

_2BCDData=Speed.Set8;
Display_7Seg8p_2s();

}




void Display_incline(void)
{

_2BCDData=Inc.Set8*5;
Display_7Seg8p_2s();

}


#if 0	// =1 use total speed to show line led,		=0 use 0.0-0.9 to show line led
void speed_line_led(void)
{

uChar s_i,s_j;
uChar s_i_max,s_i_max1,s_i_max2;

if(Speed.Set8_old==Speed.Set8)
	return;

if(Speed.Set8==0){
	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i++){
		spi_tx_data[s_i]=T_lgiht_level[0];
	}
}
else{
	s_j=0;
	s_i_max=((Speed.Set8-4)/V_spi_led_div)+1;
	
	#if O_use_led_rgb
		#if 0	// 1 = normal,  0 =test
		s_i_max1=V_spi_led_cnt/3;
		s_i_max2=(V_spi_led_cnt*2)/3;
		#else
		s_i_max1=5/3;
		s_i_max2=(5*2)/3;
		#endif
	#endif

	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i+=3){
		if(s_j<s_i_max){
			#if O_use_led_rgb
			if(s_j<=s_i_max1){
				spi_tx_data[s_i+0]=T_lgiht_level[5];
				spi_tx_data[s_i+1]=T_lgiht_level[0];
				spi_tx_data[s_i+2]=T_lgiht_level[0];
			}
			else if(s_j>s_i_max2){
				spi_tx_data[s_i+0]=T_lgiht_level[0];
				spi_tx_data[s_i+1]=T_lgiht_level[6];
				spi_tx_data[s_i+2]=T_lgiht_level[0];
			}
			else{
				spi_tx_data[s_i+0]=T_lgiht_level[0];
				spi_tx_data[s_i+1]=T_lgiht_level[0];
				spi_tx_data[s_i+2]=T_lgiht_level[15];
			}
			#else
			spi_tx_data[s_i+0]=T_lgiht_level[0];
			spi_tx_data[s_i+1]=T_lgiht_level[6];
			spi_tx_data[s_i+2]=T_lgiht_level[0];
			#endif
			s_j++;
		}
		else{
			spi_tx_data[s_i+0]=T_lgiht_level[0];
			spi_tx_data[s_i+1]=T_lgiht_level[0];
			spi_tx_data[s_i+2]=T_lgiht_level[0];
		}		
	}
}

Speed.Set8_old=Speed.Set8;

spi_led_state=2;

}

#else

void speed_line_led(void)
{

uChar s_i,s_j;
uChar s_i_max,s_i_max1,s_i_max2;


if(Speed.Set8_old==Speed.Set8)
	return;

if(Speed.Set8==0){
	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i++){
		spi_tx_data[s_i]=T_lgiht_level[0];
	}
}
else{
	#if 1 // 1 for reverse
	s_j=0;
	s_i_max=T_spd_to_line_led[Speed.Set8%10];

	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i+=3){
		if(s_j<s_i_max){
			spi_tx_data[spi_tx_data_cnt_max-s_i-1]=T_lgiht_level[0];
			spi_tx_data[spi_tx_data_cnt_max-s_i-2]=T_lgiht_level[255];
			spi_tx_data[spi_tx_data_cnt_max-s_i-3]=T_lgiht_level[0];

			s_j++;
		}
		else{
			spi_tx_data[spi_tx_data_cnt_max-s_i-1]=T_lgiht_level[0];
			spi_tx_data[spi_tx_data_cnt_max-s_i-2]=T_lgiht_level[0];
			spi_tx_data[spi_tx_data_cnt_max-s_i-3]=T_lgiht_level[0];
		}		
	}
	
	#else
	s_j=0;
	s_i_max=T_spd_to_line_led[Speed.Set8%10];

	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i+=3){
		if(s_j<s_i_max){
			spi_tx_data[s_i+0]=T_lgiht_level[0];
			spi_tx_data[s_i+1]=T_lgiht_level[255];
			spi_tx_data[s_i+2]=T_lgiht_level[0];

			s_j++;
		}
		else{
			spi_tx_data[s_i+0]=T_lgiht_level[0];
			spi_tx_data[s_i+1]=T_lgiht_level[0];
			spi_tx_data[s_i+2]=T_lgiht_level[0];
		}		
	}
	#endif
}

Speed.Set8_old=Speed.Set8;

spi_led_state=2;

}



#endif


void dist_line_led(void)
{

uChar s_i,s_j;
uChar s_i_max,s_i_max1,s_i_max2;

if(app_belt_state_d0==2)		// cool down
	return;

if(dist_spi_led_cnt==dist_spi_led_cnt_old)
	return;

if(dist_spi_led_cnt==0){
	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i++){
		spi2_tx_data[s_i]=T_lgiht_level[0];
	}
}
else{
	#if 1 // 1 for reverse
	s_j=0;
	s_i_max=dist_spi_led_cnt;

	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i+=3){
		if(s_j<s_i_max){
			spi2_tx_data[spi_tx_data_cnt_max-s_i-1]=T_lgiht_level[0];
			spi2_tx_data[spi_tx_data_cnt_max-s_i-2]=T_lgiht_level[255];
			spi2_tx_data[spi_tx_data_cnt_max-s_i-3]=T_lgiht_level[0];

			s_j++;
		}
		else{
			spi2_tx_data[spi_tx_data_cnt_max-s_i-1]=T_lgiht_level[0];
			spi2_tx_data[spi_tx_data_cnt_max-s_i-2]=T_lgiht_level[0];
			spi2_tx_data[spi_tx_data_cnt_max-s_i-3]=T_lgiht_level[0];
		}		
	}

	#else
	s_j=0;
	s_i_max=dist_spi_led_cnt;
	
	#if O_use_led_rgb
		#if 1	// 1 = normal,  0 =test
		s_i_max1=V_spi_led_cnt/3;
		s_i_max2=(V_spi_led_cnt*2)/3;
		#else
		s_i_max1=5/3;
		s_i_max2=(5*2)/3;
		#endif
	#endif

	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i+=3){
		if(s_j<s_i_max){
			#if O_use_led_rgb
			if(s_j<=s_i_max1){
				spi2_tx_data[s_i+0]=T_lgiht_level[5];
				spi2_tx_data[s_i+1]=T_lgiht_level[0];
				spi2_tx_data[s_i+2]=T_lgiht_level[0];
			}
			else if(s_j>s_i_max2){
				spi2_tx_data[s_i+0]=T_lgiht_level[0];
				spi2_tx_data[s_i+1]=T_lgiht_level[6];
				spi2_tx_data[s_i+2]=T_lgiht_level[0];
			}
			else{
				spi2_tx_data[s_i+0]=T_lgiht_level[0];
				spi2_tx_data[s_i+1]=T_lgiht_level[0];
				spi2_tx_data[s_i+2]=T_lgiht_level[15];
			}
			#else
			spi2_tx_data[s_i+0]=T_lgiht_level[0];
			spi2_tx_data[s_i+1]=T_lgiht_level[255];
			spi2_tx_data[s_i+2]=T_lgiht_level[0];
			#endif
			s_j++;
		}
		else{
			spi2_tx_data[s_i+0]=T_lgiht_level[0];
			spi2_tx_data[s_i+1]=T_lgiht_level[0];
			spi2_tx_data[s_i+2]=T_lgiht_level[0];
		}		
	}
	#endif
}

dist_spi_led_cnt_old=dist_spi_led_cnt;

spi_led_state=2;


}



void flash_line_led(void)
{

if(spi_led_state==1){
	if(b_chg_spi_led){
		b_chg_spi_led=0;
		//spi_led_test_state++;

		//breath_line_led();
		speed_line_led();

		if(b_dist_down)
			dist_line_led();
	}
}

}


