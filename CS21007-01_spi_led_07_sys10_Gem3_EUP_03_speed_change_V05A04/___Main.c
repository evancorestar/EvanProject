#include <stdio.h>
#include "library/M451Series.h"
#include "H/CS_Robert.h"
#include "H/CS_main.h"

#include "SRC/CS_Ram.c"

#include "SRC/CS_GEM3.c"
#include "SRC/CS_GEM3_Sys.c"

#include "SRC/CS_Table.c"
#include "SRC/CS_Table_src.c"
#include "SRC/CS_Vector.c"
#include "SRC/CS_Main.c"
#include "SRC/CS_Display.c"

#include "SRC/CS_Uart_rs485.c"
#include "SRC/CS_Function.c"
//#include "SRC/CS_Heart.c"
#include "SRC/CS_I2C.c"
#include "SRC/CS_Keyboard.c"
#include "SRC/CS_Main_Sub.c"
#include "SRC/CS_Spd_Inc.c"

#include "SRC/CS_TestMode.c"

//#include "SRC/CS_Test_ev.c"

#if O_IEC60730
#include "SRC/CS_safety_test.c"
#include "SRC/CS_safety_test2.c"
//#include "SRC/CS_CRC_table.c"
#endif

