#line 1 "src\\CS_pc_test_startup.c"




#pragma O0



__attribute__((section("pc_test_1")))
long pc_test_return1(void)
{
	unsigned int s_1;
	s_1=0xAAA9;
	s_1++;
    return s_1;
}


__attribute__((section("pc_test_2")))
long pc_test_return2(void)
{
    return ((long) &pc_test_return2);
}



unsigned char IEC60730_CPU_PC_Test(void)
{
    long addr = (long)&pc_test_return2;
	unsigned long s_1,s_2;

    if(pc_test_return1() != (0xAAA9+1)){
		return 0;		
    }
    else{
		if(pc_test_return2() != addr)
			return 0;	
		else
			return 1;	
    }
}



