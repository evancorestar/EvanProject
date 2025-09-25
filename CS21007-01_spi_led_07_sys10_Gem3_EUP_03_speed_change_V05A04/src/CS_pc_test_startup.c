//******************************//
// Need to use scatter file
// iec60730.sct
//******************************//
#pragma O0
#define RETURNVALUE 0xAAA9

//return a defined value
__attribute__((section("pc_test_1")))
long pc_test_return1(void)
{
	unsigned int s_1;
	s_1=RETURNVALUE;
	s_1++;
    return s_1;
}

//return myself address
__attribute__((section("pc_test_2")))
long pc_test_return2(void)
{
    return ((long) &pc_test_return2);
}



unsigned char IEC60730_CPU_PC_Test(void)
{
    long addr = (long)&pc_test_return2;
	unsigned long s_1,s_2;

    if(pc_test_return1() != (RETURNVALUE+1)){
		return 0;		//FAIL;
    }
    else{
		if(pc_test_return2() != addr)
			return 0;	//FAIL;	
		else
			return 1;	//PASS;
    }
}



