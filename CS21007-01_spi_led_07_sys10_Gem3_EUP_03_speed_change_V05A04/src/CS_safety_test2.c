/*
uLong safety_test2_RAM_cnt;
uLong safety_test2_RAM_start_addr;
uLong safety_test2_RAM_end_addr;

 
extern uLong safety_test2_RAM_cnt;
extern uLong safety_test2_RAM_start_addr;
extern uLong safety_test2_RAM_end_addr;
*/
__asm static void Disable_AllException(void)
{
		movs r0, #1
        msr PRIMASK, r0
		bx      lr		
}

__asm static void Enable_AllException(void)
{
		push	{r0-r7}
        movs    r0, #0
        msr     PRIMASK, r0
	;restore registers
		pop		{r0-r7}
		
	;Branch back
		bx      lr
}



void IEC60730_RAM_MarchCX_Test_runtime(void)
{
}






