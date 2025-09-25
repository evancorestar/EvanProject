#define O_LEDDriver_AMP2300CA	0 	// 0 : 沒接電晶體	


void F_SendHTCMD(uChar  cmdbyte,uChar  sendbits); //x,y

//;;------------------------------------------------------------------
//;;HT1632
//;;------------------------------------------------------------------
#define C_16_READ       0xc0		//%11000000
#define C_16_WRITE     0xa0		//%10100000
#define C_16_CMD        0x80		//%10000000
//;;------------------------------------------------------------------
//;;HT1632
//;;------------------------------------------------------------------
#define C_16_SYSDIS     0x00		//%00000000       //; Turn off LCD bias generator
#define C_16_SYSEN      0x01		//%00000001       //; Turn on LCD oscillator
#define C_16_LCDOFF     0x02		//%00000010       //; Turn off LCD
#define C_16_LCDON      0x03		//%00000011       //; Turn on LCD
#define C_16_TIMERDIS   0x04		//%00000100       //; Disable time base output
#define C_16_WDTDIS     0x05		//%00000101       //; Disable WDT time-out flag output
#define C_16_TIMEREN    0x06		//%00000110       //; Enable time base output
#define C_16_WDTEN      0x07		//%00000111       //; Enable WDT time-out flag output

#define C_16_BLINKOFF   0x08	// %00001000       //; Turn off Blink Function
#define C_16_BLINKON   0x09	// %00001001       //; Turn on Blink Function

#define C_16_CLRTIMER   0x0d		//%00001101       //; Clear the contents of the time base generator
#define C_16_CLRWDT     0x0f	//%00001111       //; Clear the contents of WDT stage
//#define C_16_RC32K      0x18	//%00011000       //; System clock source, on chip RC oscillator
#define C_16_RCMaster      0x18	//%00011000       //; System clock source, on chip RC oscillator
#define C_16_Slave      0x10	//%00010000       //; System clock source, on chip RC oscillator
#define C_16_EXT32K     0x1c	//%00011100       //; System clock source,external clock source
#define C_16_TONE4K     0x40	//%01000000       //; Tone frequency output:4KHz
#define C_16_TONE2K     0x60	//%01100000       //; Tone frequency output:2KHz
#define C_16_IRQDIS     0x80	//%10000000       //; Disable IRQ output
#define C_16_IRQEN      0x88	//%10001000       //; Enable IRQ output

#define C_16_COM8N    0X20         // N-MOS, 8 COM 
#define C_16_COM16N   0X24         // N-MOS, 16 COM
#define C_16_COM8P    0X28         // P-MOS, 8 COM
#define C_16_COM16P   0X2c         // P-MOS, 16 COM
                                        

#define C_16_PWM1_16  0xa0	//%10100000       //; TimeBase clock output:1Hz,WDT 4s
#define C_16_PWM2_16        0xa1	//%10100001       //; TimeBase clock output:2Hz,WDT 2s
#define C_16_PWM3_16        0xa2		// %10100010       //; TimeBase clock output:4Hz,WDT 1s
#define C_16_PWM4_16         0xa3	//%10100011       //; TimeBase clock output:8Hz,WDT 1/2s
#define C_16_PWM5_16        0xa4	//%10100100       //; TimeBase clock output:16Hz,WDT 1/4s
#define C_16_PWM6_16        0xa5	//%10100101       //; TimeBase clock output:32Hz,WDT 1/8s
#define C_16_PWM7_16        0xa6	//%10100110       //; TimeBase clock output:64Hz,WDT 1/16s
#define C_16_PWM8_16       0xa7	//%10100111       //; TimeBase clock output:128Hz,WDT 1/32s
#define C_16_PWM9_16	  0xa8	//%10100000       //; TimeBase clock output:1Hz,WDT 4s
#define C_16_PWM10_16         0xa9	//%10100001       //; TimeBase clock output:2Hz,WDT 2s
#define C_16_PWM11_16        0xaa		// %10100010       //; TimeBase clock output:4Hz,WDT 1s
#define C_16_PWM12_16         0xab	//%10100011       //; TimeBase clock output:8Hz,WDT 1/2s
#define C_16_PWM13_16        0xac	//%10100100       //; TimeBase clock output:16Hz,WDT 1/4s
#define C_16_PWM14_16        0xad	//%10100101       //; TimeBase clock output:32Hz,WDT 1/8s
#define C_16_PWM15_16        0xae	//%10100110       //; TimeBase clock output:64Hz,WDT 1/16s
#define C_16_PWM16_16       0xaf	//%10100111       //; TimeBase clock output:128Hz,WDT 1/32s

//#define C_16_TEST       0xe0	//%11100000       //; Test mode ,user don't use
//#define C_16_NORMAL     0xe3	//%11100011       //; Normal Mode



//*****************************************************************************
//				LCD 	Code
//*****************************************************************************
void LCD_Delay(void)
{
}


//===============================================
//
//===============================================



