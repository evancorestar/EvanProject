//================================================
//
//================================================
#define tt		3	
#define tt2 	6
// ******************************************** //
// *** This routine will setup the I2C Port *** //
// ******************************************** //

/*
void DelayX(uInt cnt)	// DelayX for I2C EEPROM Write
{
	uInt c;
	for(c=0;c<cnt;c++);	 
	{
		Nop();
	}
}
*/

void Init_I2C(void)
{
//ADir_SCL=1;		// Set SCL to output
//ADir_SDA=1;		// Set SDA to output
	
//PE->MODE|=(GPIO_PMD_OUTPUT << GPIO_PMD_PMD4_Pos);	//SDA

//-- 20190107  PE->MODE|=  Fix to PE->MODE=  -----------
PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE13_Pos);		//SDA
PE->MODE=(PE->MODE & (~GPIO_MODE_MODE12_Msk)) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE12_Pos);			//SCL

A_SCL=1;
A_SDA=1;
}

// ************************************************ //
// *** This routine will send the I2C Start Bit *** //
// ************************************************ //
void I2C_Start (void)
{
	//PE->PMD|=(GPIO_PMD_OUTPUT << GPIO_PMD_PMD4_Pos);	//SDA
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE13_Pos);			//SDA
	//A_SCL=1;
	A_SDA=1;
	A_SCL=1;
	DelayX(tt);
	//ADir_SDA=1;
	DelayX(tt);
	A_SDA=0;			// Clear SDA
	DelayX(tt);
}

// *********************************************** //
// *** This routine will send the I2C Stop Bit *** //
// *********************************************** //
void I2C_Stop (void)
{
	//ADir_SDA=1;	// Output
	//PE->PMD|=(GPIO_PMD_OUTPUT << GPIO_PMD_PMD4_Pos);	//SDA
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE13_Pos);			//SDA
	A_SDA=0;			// Clear SDA
	DelayX(tt);
	A_SCL=0;			// Clear SCL
	DelayX(tt);
	A_SCL=1;
	DelayX(tt2);
	A_SDA=1;
}

// ************************************************** //
// *** This routine will send the I2C clock pulse *** //
// ************************************************** //
void I2C_Clock (void)
{
	DelayX(tt);
	A_SCL=1;
	DelayX(tt);
	A_SCL=0;			// Set SCL low
	DelayX(tt2);
}

// ******************************************************** //
// *** This routine will write a byte to the I2C device *** //
// ******************************************************** //
void Write_I2C_Byte(uChar byte)
{
	uChar i;
	uChar Ackn = 0;
	//ADir_SDA=1;
	//PE->PMD|=(GPIO_PMD_OUTPUT << GPIO_PMD_PMD4_Pos);	//SDA	
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_OUTPUT << GPIO_MODE_MODE13_Pos);			//SDA
	A_SCL=0;
	for (i=0;i<8;i++)
	{  								// Loop for our 8 bits
		// Set or Clear SDA pin
		if((byte & 0x80) == 0x80)
			A_SDA=1;		// Set I2C SDA PIN
		else
			A_SDA=0;	// Clear I2C SDA PIN
		DelayX(tt);
		A_SCL=1;		// Set SCL High, Clock data
		byte = byte << 1;			// Shift data in buffer right one
		DelayX(tt);
     	A_SCL=0;		// Clear SCL
     	DelayX(tt2);
	}
// 	R_Tempc0 = 0;
 	A_SCL=0;
	A_SDA=0;
 	//ADir_SDA=0;			// Set SDA to input
	//PE->PMD&=~(GPIO_PMD_PMD4_Msk);	//SDA	
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_INPUT << GPIO_MODE_MODE13_Pos);			//SDA input
 	DelayX(tt);
 	A_SCL=1;					// Clock the ACK bit
 	DelayX(tt);
 	if(A_SDA==1)
 		Ackn = 1;				// Check the ACK bit on SDA
 	DelayX(tt2);
 	A_SCL=0;					// Clear the clock
#if O_I2C_Ack
	i=0;
	while(Ackn)
		{
		if(A_SDA==1)
 			Ackn = 1;					// Check the ACK bit on SDA
		if(i<250)
			i++;
		else
			{
			Ackn = 0;
			bAckErr_24C02=1;
			}
	 	}
	
#else

	while(Ackn)
		{
		if(A_SDA==1)
 			Ackn = 1;					// Check the ACK bit on SDA
 		}
#endif	
}

// ********************************************************* //
// *** This routine will read a byte from the I2C device *** //
// ********************************************************* //
uChar Read_I2C_Byte(void)
{
	uChar i,buff = 0;

	//ADir_SDA=0;;			// Set SDA to input
	//PE->PMD&=~(GPIO_PMD_PMD4_Msk);	//SDA		
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_INPUT << GPIO_MODE_MODE13_Pos);			//SDA input
	A_SCL=1;			// Set SCL High,Clock bit out
	DelayX(tt);
	for(i = 0; i < 8; i++)
	{
		buff = buff << 1;
		// Read data on SDA pin
		if(A_SDA==1)
			buff = buff | 0x01;
		A_SCL=0;		// Clear SCL
		DelayX(tt);
		A_SCL=1;
		DelayX(tt);
        }
 	// *** No ACK *** //
 	I2C_Clock();					// Clock I2C bit
 	return buff;					// Return our I2C byte
}

// *********************************************************************** //
// *** This routine returns a 0 if the I2C device sends an acknowledge *** //
// *********************************************************************** //
uChar I2C_Ackn(void)
{
 	uChar Ackn = 0;			// Temp RAM for Ackn flag

//	A_SCL=0;
//	A_SDA=0;
// 	ADir_SDA=0;		// Set SDA to input
// 	DelayX(5);
//	A_SCL=1;
// 	DelayX(5);
// 	if(A_SDA==1)
// 		Ackn = 1;					// Check the ACK bit on SDA
// 	DelayX(5);
// 	A_SCL=0;			// Clear the clock
 	return Ackn;					// Return our ACK bit
}

// ***************************************************** //
// *** This routine will write the I2C device code,  *** //
// *** set the device chip select bits, 	     *** //
// *** and set or clear the I2C R/W bit		     *** //
// ***************************************************** //
void Write_I2C_Control(uChar D_Code,uChar H_ADD,uChar RW)
{
//    uChar i;
	uChar Ackn = 0;
 	// *** Send the I2C device Control code *** //
 	A_SCL=0;	  		// Clear SCL clock
	DelayX(5);
 	if((D_Code & 0x08) == 0x08)
 		A_SDA=1;		// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	if((D_Code & 0x04) == 0x04)
 		A_SDA=1;		// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	if((D_Code & 0x02) == 0x02)
 		A_SDA=1;			// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	if((D_Code & 0x01) == 0x01)
 		A_SDA=1;			// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

  	// *** Send the I2C Control byte chip selects bits *** //

 	if((H_ADD & 0x04) == 0x04)
 		A_SDA=1;			// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	if((H_ADD & 0x02) == 0x02)
 		A_SDA=1;			// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	if((H_ADD & 0x01) == 0x01)
 		A_SDA=1;			// Set I2C SDA PIN
 	else
 		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

 	// *** Set or Clear the read / write bit for I2C control *** //

 	if(RW)
 		A_SDA=1;			// Set I2C SDA PIN
	else
		A_SDA=0;		// Clear I2C SDA PIN
 	I2C_Clock();					// Clock I2C bit

	//ADir_SDA=0;	
//	A_SCL=0;		
	A_SDA=1;
	//PE->PMD&=~(GPIO_PMD_PMD4_Msk);	// Set SDA to input
	PE->MODE=(PE->MODE & (~GPIO_MODE_MODE13_Msk)) | (GPIO_MODE_INPUT << GPIO_MODE_MODE13_Pos);			//SDA input
 	DelayX(tt);
 	A_SCL=1;			// Clock the ACK bit
 	DelayX(tt);
 	if(A_SDA==1)
 		Ackn = 1;					// Check the ACK bit on SDA
 	DelayX(tt);
 	A_SCL=0;			// Clear the clock

#if O_I2C_Ack
	i=0;
	while(Ackn)
		{
		if(A_SDA==1)
 			Ackn = 1;					// Check the ACK bit on SDA
		if(i<250)
			i++;
		else
			{
			Ackn = 0;
			bAckErr_24C02=1;
			}
	 	}
	
#else
 	while(Ackn)
 		{
 		if(A_SDA==1)
 			Ackn = 1;					// Check the ACK bit on SDA
 		}
#endif	
}


// *********************************************************************** //
// ***                 Example of using Imagecraft I2C driver          *** //
// ***              to write to an external 8 bit address EEPROM       *** //
// *** H_ADD is the hardware address set on the device A0,A1 & A2 pins *** //
// *** M_ADD is the devices internal memory address                    *** //
// *** Data is user data to be writen 				       			   *** //
// *********************************************************************** //
void EE_Write8(uChar WriteAddr8,uChar data8)
{

	I2C_Start();					// Set I2C start condition
	Write_I2C_Control(0x0A,0,0);	// Send the EEPROM control Byte
	DelayX(tt);
	Write_I2C_Byte(WriteAddr8);		// Send the EEPROM internal Address
	DelayX(tt);
	Write_I2C_Byte(data8);			// Send the EEPROM Data
	DelayX(tt);
	I2C_Stop();	  					// Set I2C Stop condition
	//------ In R8C Code-------
//	DelayX(0x4000);	// MicroChip
//	DelayX(0x400);			// ATMEL
//	DelayX(0x600);			// ATMEL
//		DelayX(0x1000);	// Reasese 
//	DelayX(0x9000); 	// M051 
	DelayX(0xfff0); 	// M451 
//	DelayX(0xE00);		// Reasese 
	#if 0	//O_WDT
	wdtr = 0;
	wdtr = 0xFF;
	#endif
}

// *********************************************************************** //
// ***              Example of using Imagecraft I2C driver             *** //
// ***            to Read an external 8 bit address EEPROM             *** //
// *** H_ADD is the hardware address set on the device A0,A1 & A2 pins *** //
// *** M_ADD is the devices internal memory address                    *** //
// *** Data is user data to be writen 				       *** //
// *********************************************************************** //
uChar EE_Read8(uChar ReadAddr8)
{
	uChar Temp;				// Temp RAM for EEPROM Read
	#if 0	//O_WDT
	wdtr = 0;
	wdtr = 0xFF;
	#endif
	I2C_Start();			   		// Set I2C start condition
	Write_I2C_Control(0x0A,0,0);	// Send the EEPROM control Byte // Dummy write to set address
	DelayX(tt);
	Write_I2C_Byte(ReadAddr8);		// Send the EEPROM internal Address
	DelayX(tt);
	I2C_Start();			   		// Set I2C start condition
	Write_I2C_Control(0x0A,0,1);	// Send the EEPROM control Byte
	Temp = Read_I2C_Byte();			// Read data from EEPROM
	I2C_Stop();	  					// Set I2C Stop condition
	return Temp;					// Return data from EEPROM
}

void EE_Write16(uChar WriteAddr8,uInt data16)
{
	uChar  data8;
	
	data8=data16>>8;
	EE_Write8(WriteAddr8+1,data8);
	DelayX(0xfff0);
	data8=data16;
	EE_Write8(WriteAddr8,data8);
	DelayX(0xfff0);
}

uInt EE_Read16(uChar ReadAddr8)
{
	uChar data8;
	uInt data16;
	
	data8=EE_Read8(ReadAddr8+1);
	data16=data8;
	data16<<=8;
	data8=EE_Read8(ReadAddr8);
	data16|=data8;
	return data16;
}






void F_Read_AllEEPROM(void)
{

}





void F_InitValue_EEROM(void)	//20181116	20181204
{
	uChar i=0;		//注意 : Char 只能寫入 256 / 2  筆Data
	uChar Adr,data8;

	EE_Write8(255,0);
	i=0;

	if(Test2==0x00 || Test2==0xff){		//20180910
		for(Adr=0;Adr<255;Adr++)
			EE_Write8(Adr,0);

		while(1){
			Adr=T_Reset_Adr_data8[i++];
			data8=T_Reset_Adr_data8[i++];
			if(Adr==0xff && data8==0xff)
				break;
		
			EE_Write8(Adr, data8);
		}
	}
	else{
		for(Adr=20;Adr<39;Adr++)
			EE_Write8(Adr,0);

		while(1){	//只修改部份 EEPROM 的儲存值 20181204
			Adr=T_Reset_some_Adr_data8[i++];
			data8=T_Reset_some_Adr_data8[i++];
			if(Adr==0xff && data8==0xff)
				break;
		
			EE_Write8(Adr, data8);
		}		
	}
}




void write_flash_data(uLong s_addr, uLong s_data)
{
	SYS_UnlockReg();
	/* Set Flash Access Delay */
	FMC->FTCTL |= FMC_FTCTL_FOM_Msk;
	FMC->ISPCTL |= FMC_ISPCTL_ISPEN_Msk | FMC_ISPCTL_APUEN_Msk | FMC_ISPCTL_CFGUEN_Msk; 			
	FMC_Erase(s_addr);
	FMC_Write(s_addr,s_data);	
	FMC->ISPCTL=0;
	SYS_LockReg();
}


