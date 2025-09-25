/******************************************************************************
 * @file     pc_test_runtime.c
 * @version  V0.10
 * $Revision: 2 $
 * $Date: 18/06/15 2:23p $
 * @brief    IEC60730 Program Counter Test
 *
 * @note
 * Copyright (C) 2013 Nuvoton Technology Corp. All rights reserved.
*****************************************************************************/
#include <stdio.h>
#include "NuMicro.h"
#include "iec60730_test_application.h"

#ifdef __ICCARM__
#pragma optimize=none
#endif

#ifdef __ARMCC_VERSION
#pragma O0
#endif

extern uint32_t volatile ADCTestPass;

volatile uint32_t g_u32AdcIntFlag;

void ADC_FunctionTest()
{
    int32_t  u32ConvertResVgap, i32ConversionData_ldo;
		int32_t  AVdd;
		uint32_t u32ConvertResVldo;

    /* Set input mode as single-end and enable the A/D converter */
    EADC_Open(EADC, EADC_CTL_DIFFEN_SINGLE_END);

    /* Set sample module 16 external sampling time to 0xF */
    EADC_SetExtendSampleTime(EADC, 16, 0xF);

    /* Clear the A/D ADINT0 interrupt flag for safe */
    EADC_CLR_INT_FLAG(EADC, EADC_STATUS2_ADIF0_Msk);

    /* Enable the sample module 16 interrupt.  */
    EADC_ENABLE_INT(EADC, BIT0);//Enable sample module A/D ADINT0 interrupt.
    EADC_ENABLE_SAMPLE_MODULE_INT(EADC, 0, BIT16);//Enable sample module 16 interrupt.
    NVIC_EnableIRQ(ADC00_IRQn);

    /* Reset the ADC interrupt indicator and trigger sample module 16 to start A/D conversion */
    g_u32AdcIntFlag = 0;
    EADC_START_CONV(EADC, BIT16);

    /* Wait EADC conversion done */
    while(g_u32AdcIntFlag == 0);

    /* Disable the ADINT0 interrupt */
    EADC_DISABLE_INT(EADC, BIT0);

    /* Get the conversion result of the sample module 16 */
    u32ConvertResVgap = EADC_GET_CONV_DATA(EADC, 16);

		
		/* Set the ADC internal sampling time, input mode as single-end and enable the A/D converter */
		EADC_Open(EADC, EADC_CTL_DIFFEN_SINGLE_END);
		EADC_SetInternalSampleTime(EADC, 6);

		/* Configure the sample module 0 for analog input channel 1 and software trigger source.*/
		EADC_ConfigSampleModule(EADC, 0, EADC_SOFTWARE_TRIGGER, 1);

		/* Clear the A/D ADINT0 interrupt flag for safe */
		EADC_CLR_INT_FLAG(EADC, 0x1);

		/* Enable the sample module 0 interrupt.  */
		EADC_ENABLE_INT(EADC, 0x1);//Enable sample module A/D ADINT0 interrupt.
		EADC_ENABLE_SAMPLE_MODULE_INT(EADC, 0, 0x1);//Enable sample module 0 interrupt.
		NVIC_EnableIRQ(ADC00_IRQn);

		/* Reset the ADC interrupt indicator and trigger sample module 0 to start A/D conversion */
		g_u32AdcIntFlag = 0;
		EADC_START_CONV(EADC, 0x1);

		/* Wait ADC interrupt (g_u32AdcIntFlag will be set at IRQ_Handler function) */
		while(g_u32AdcIntFlag == 0);

		/* Disable the ADINT0 interrupt */
		EADC_DISABLE_INT(EADC, 0x1);

		/* Get the conversion result of the sample module 0 */
		i32ConversionData_ldo = EADC_GET_CONV_DATA(EADC, 0);
		
		AVdd = 1200*4096/u32ConvertResVgap;
		u32ConvertResVldo = AVdd*i32ConversionData_ldo/4096;

		/* Print test result */
    if(u32ConvertResVldo>1980 || u32ConvertResVldo<1620)
    {
			ADCTestPass = FAIL;
    }
    else
    {
			ADCTestPass = PASS;
    }


}

void ADC00_IRQHandler(void)
{
    g_u32AdcIntFlag = 1;
    EADC_CLR_INT_FLAG(EADC, EADC_STATUS2_ADIF0_Msk);      /* Clear the A/D ADINT0 interrupt flag */
}


void IEC60730_AD_Test() {
	
		/* ADC function test */
    ADC_FunctionTest();
	
}



/*** (C) COPYRIGHT 2013 Nuvoton Technology Corp. ***/
