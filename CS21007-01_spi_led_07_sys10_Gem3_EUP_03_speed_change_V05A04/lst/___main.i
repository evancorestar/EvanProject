#line 1 "___Main.c"
#line 1 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdio.h"
 
 
 





 






 







 




  
 








#line 47 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdio.h"


  



    typedef unsigned int size_t;    









 
 

 



    typedef struct __va_list __va_list;






   




 




typedef struct __fpos_t_struct {
    unsigned __int64 __pos;
    



 
    struct {
        unsigned int __state1, __state2;
    } __mbstate;
} fpos_t;
   


 


   

 

typedef struct __FILE FILE;
   






 

#line 136 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdio.h"


extern FILE __stdin, __stdout, __stderr;
extern FILE *__aeabi_stdin, *__aeabi_stdout, *__aeabi_stderr;

#line 166 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdio.h"
    

    

    





     



   


 


   


 

   



 

   


 




   


 





    


 






extern __declspec(__nothrow) int remove(const char *  ) __attribute__((__nonnull__(1)));
   





 
extern __declspec(__nothrow) int rename(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   








 
extern __declspec(__nothrow) FILE *tmpfile(void);
   




 
extern __declspec(__nothrow) char *tmpnam(char *  );
   











 

extern __declspec(__nothrow) int fclose(FILE *  ) __attribute__((__nonnull__(1)));
   







 
extern __declspec(__nothrow) int fflush(FILE *  );
   







 
extern __declspec(__nothrow) FILE *fopen(const char * __restrict  ,
                           const char * __restrict  ) __attribute__((__nonnull__(1,2)));
   








































 
extern __declspec(__nothrow) FILE *freopen(const char * __restrict  ,
                    const char * __restrict  ,
                    FILE * __restrict  ) __attribute__((__nonnull__(2,3)));
   








 
extern __declspec(__nothrow) void setbuf(FILE * __restrict  ,
                    char * __restrict  ) __attribute__((__nonnull__(1)));
   




 
extern __declspec(__nothrow) int setvbuf(FILE * __restrict  ,
                   char * __restrict  ,
                   int  , size_t  ) __attribute__((__nonnull__(1)));
   















 
#pragma __printf_args
extern __declspec(__nothrow) int fprintf(FILE * __restrict  ,
                    const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   


















 
#pragma __printf_args
extern __declspec(__nothrow) int _fprintf(FILE * __restrict  ,
                     const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   



 
#pragma __printf_args
extern __declspec(__nothrow) int printf(const char * __restrict  , ...) __attribute__((__nonnull__(1)));
   




 
#pragma __printf_args
extern __declspec(__nothrow) int _printf(const char * __restrict  , ...) __attribute__((__nonnull__(1)));
   



 
#pragma __printf_args
extern __declspec(__nothrow) int sprintf(char * __restrict  , const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   






 
#pragma __printf_args
extern __declspec(__nothrow) int _sprintf(char * __restrict  , const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   



 

#pragma __printf_args
extern __declspec(__nothrow) int __ARM_snprintf(char * __restrict  , size_t  ,
                     const char * __restrict  , ...) __attribute__((__nonnull__(3)));


#pragma __printf_args
extern __declspec(__nothrow) int snprintf(char * __restrict  , size_t  ,
                     const char * __restrict  , ...) __attribute__((__nonnull__(3)));
   















 

#pragma __printf_args
extern __declspec(__nothrow) int _snprintf(char * __restrict  , size_t  ,
                      const char * __restrict  , ...) __attribute__((__nonnull__(3)));
   



 
#pragma __scanf_args
extern __declspec(__nothrow) int fscanf(FILE * __restrict  ,
                    const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   






























 
#pragma __scanf_args
extern __declspec(__nothrow) int _fscanf(FILE * __restrict  ,
                     const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   



 
#pragma __scanf_args
extern __declspec(__nothrow) int scanf(const char * __restrict  , ...) __attribute__((__nonnull__(1)));
   






 
#pragma __scanf_args
extern __declspec(__nothrow) int _scanf(const char * __restrict  , ...) __attribute__((__nonnull__(1)));
   



 
#pragma __scanf_args
extern __declspec(__nothrow) int sscanf(const char * __restrict  ,
                    const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   








 
#pragma __scanf_args
extern __declspec(__nothrow) int _sscanf(const char * __restrict  ,
                     const char * __restrict  , ...) __attribute__((__nonnull__(1,2)));
   



 

 
extern __declspec(__nothrow) int vfscanf(FILE * __restrict  , const char * __restrict  , __va_list) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) int vscanf(const char * __restrict  , __va_list) __attribute__((__nonnull__(1)));
extern __declspec(__nothrow) int vsscanf(const char * __restrict  , const char * __restrict  , __va_list) __attribute__((__nonnull__(1,2)));

extern __declspec(__nothrow) int _vfscanf(FILE * __restrict  , const char * __restrict  , __va_list) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) int _vscanf(const char * __restrict  , __va_list) __attribute__((__nonnull__(1)));
extern __declspec(__nothrow) int _vsscanf(const char * __restrict  , const char * __restrict  , __va_list) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) int __ARM_vsscanf(const char * __restrict  , const char * __restrict  , __va_list) __attribute__((__nonnull__(1,2)));

extern __declspec(__nothrow) int vprintf(const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1)));
   





 
extern __declspec(__nothrow) int _vprintf(const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1)));
   



 
extern __declspec(__nothrow) int vfprintf(FILE * __restrict  ,
                    const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1,2)));
   






 
extern __declspec(__nothrow) int vsprintf(char * __restrict  ,
                     const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1,2)));
   






 
extern __declspec(__nothrow) int __ARM_vsnprintf(char * __restrict  , size_t  ,
                     const char * __restrict  , __va_list  ) __attribute__((__nonnull__(3)));

extern __declspec(__nothrow) int vsnprintf(char * __restrict  , size_t  ,
                     const char * __restrict  , __va_list  ) __attribute__((__nonnull__(3)));
   







 

extern __declspec(__nothrow) int _vsprintf(char * __restrict  ,
                      const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1,2)));
   



 
extern __declspec(__nothrow) int _vfprintf(FILE * __restrict  ,
                     const char * __restrict  , __va_list  ) __attribute__((__nonnull__(1,2)));
   



 
extern __declspec(__nothrow) int _vsnprintf(char * __restrict  , size_t  ,
                      const char * __restrict  , __va_list  ) __attribute__((__nonnull__(3)));
   



 

#pragma __printf_args
extern __declspec(__nothrow) int asprintf(char **  , const char * __restrict  , ...) __attribute__((__nonnull__(2)));
extern __declspec(__nothrow) int vasprintf(char **  , const char * __restrict  , __va_list  ) __attribute__((__nonnull__(2)));

#pragma __printf_args
extern __declspec(__nothrow) int __ARM_asprintf(char **  , const char * __restrict  , ...) __attribute__((__nonnull__(2)));
extern __declspec(__nothrow) int __ARM_vasprintf(char **  , const char * __restrict  , __va_list  ) __attribute__((__nonnull__(2)));
   








 

extern __declspec(__nothrow) int fgetc(FILE *  ) __attribute__((__nonnull__(1)));
   







 
extern __declspec(__nothrow) char *fgets(char * __restrict  , int  ,
                    FILE * __restrict  ) __attribute__((__nonnull__(1,3)));
   










 
extern __declspec(__nothrow) int fputc(int  , FILE *  ) __attribute__((__nonnull__(2)));
   







 
extern __declspec(__nothrow) int fputs(const char * __restrict  , FILE * __restrict  ) __attribute__((__nonnull__(1,2)));
   




 
extern __declspec(__nothrow) int getc(FILE *  ) __attribute__((__nonnull__(1)));
   







 




    extern __declspec(__nothrow) int (getchar)(void);

   





 
extern __declspec(__nothrow) char *gets(char *  ) __attribute__((__nonnull__(1)));
   









 
extern __declspec(__nothrow) int putc(int  , FILE *  ) __attribute__((__nonnull__(2)));
   





 




    extern __declspec(__nothrow) int (putchar)(int  );

   



 
extern __declspec(__nothrow) int puts(const char *  ) __attribute__((__nonnull__(1)));
   





 
extern __declspec(__nothrow) int ungetc(int  , FILE *  ) __attribute__((__nonnull__(2)));
   






















 

extern __declspec(__nothrow) size_t fread(void * __restrict  ,
                    size_t  , size_t  , FILE * __restrict  ) __attribute__((__nonnull__(1,4)));
   











 

extern __declspec(__nothrow) size_t __fread_bytes_avail(void * __restrict  ,
                    size_t  , FILE * __restrict  ) __attribute__((__nonnull__(1,3)));
   











 

extern __declspec(__nothrow) size_t fwrite(const void * __restrict  ,
                    size_t  , size_t  , FILE * __restrict  ) __attribute__((__nonnull__(1,4)));
   







 

extern __declspec(__nothrow) int fgetpos(FILE * __restrict  , fpos_t * __restrict  ) __attribute__((__nonnull__(1,2)));
   








 
extern __declspec(__nothrow) int fseek(FILE *  , long int  , int  ) __attribute__((__nonnull__(1)));
   














 
extern __declspec(__nothrow) int fsetpos(FILE * __restrict  , const fpos_t * __restrict  ) __attribute__((__nonnull__(1,2)));
   










 
extern __declspec(__nothrow) long int ftell(FILE *  ) __attribute__((__nonnull__(1)));
   











 
extern __declspec(__nothrow) void rewind(FILE *  ) __attribute__((__nonnull__(1)));
   





 

extern __declspec(__nothrow) void clearerr(FILE *  ) __attribute__((__nonnull__(1)));
   




 

extern __declspec(__nothrow) int feof(FILE *  ) __attribute__((__nonnull__(1)));
   


 
extern __declspec(__nothrow) int ferror(FILE *  ) __attribute__((__nonnull__(1)));
   


 
extern __declspec(__nothrow) void perror(const char *  );
   









 

extern __declspec(__nothrow) int _fisatty(FILE *   ) __attribute__((__nonnull__(1)));
    
 

extern __declspec(__nothrow) void __use_no_semihosting_swi(void);
extern __declspec(__nothrow) void __use_no_semihosting(void);
    





 











#line 1021 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdio.h"



 

#line 2 "___Main.c"
#line 1 "library/M451Series.h"









 



















 











































































































 








 
 
 



 





 

typedef enum IRQn
{
     
    NonMaskableInt_IRQn           = -14,       
    MemoryManagement_IRQn         = -12,       
    BusFault_IRQn                 = -11,       
    UsageFault_IRQn               = -10,       
    SVCall_IRQn                   = -5,        
    DebugMonitor_IRQn             = -4,        
    PendSV_IRQn                   = -2,        
    SysTick_IRQn                  = -1,        

     

    BOD_IRQn                      = 0,         
    IRC_IRQn                      = 1,         
    PWRWU_IRQn                    = 2,         
    RAMPE_IRQn                    = 3,         
    CKFAIL_IRQn                   = 4,         
    RTC_IRQn                      = 6,         
    TAMPER_IRQn                   = 7,         
    WDT_IRQn                      = 8,         
    WWDT_IRQn                     = 9,         
    EINT0_IRQn                    = 10,        
    EINT1_IRQn                    = 11,        
    EINT2_IRQn                    = 12,        
    EINT3_IRQn                    = 13,        
    EINT4_IRQn                    = 14,        
    EINT5_IRQn                    = 15,        
    GPA_IRQn                      = 16,        
    GPB_IRQn                      = 17,        
    GPC_IRQn                      = 18,        
    GPD_IRQn                      = 19,        
    GPE_IRQn                      = 20,        
    GPF_IRQn                      = 21,        
    SPI0_IRQn                     = 22,        
    SPI1_IRQn                     = 23,        
    BRAKE0_IRQn                   = 24,        
    PWM0P0_IRQn                   = 25,        
    PWM0P1_IRQn                   = 26,        
    PWM0P2_IRQn                   = 27,        
    BRAKE1_IRQn                   = 28,        
    PWM1P0_IRQn                   = 29,        
    PWM1P1_IRQn                   = 30,        
    PWM1P2_IRQn                   = 31,        
    TMR0_IRQn                     = 32,        
    TMR1_IRQn                     = 33,        
    TMR2_IRQn                     = 34,        
    TMR3_IRQn                     = 35,        
    UART0_IRQn                    = 36,        
    UART1_IRQn                    = 37,        
    I2C0_IRQn                     = 38,        
    I2C1_IRQn                     = 39,        
    PDMA_IRQn                     = 40,        
    DAC_IRQn                      = 41,        
    ADC00_IRQn                    = 42,        
    ADC01_IRQn                    = 43,        
    ACMP01_IRQn                   = 44,        
    ADC02_IRQn                    = 46,        
    ADC03_IRQn                    = 47,        
    UART2_IRQn                    = 48,        
    UART3_IRQn                    = 49,        
    SPI2_IRQn                     = 51,        
    USBD_IRQn                     = 53,        
    USBH_IRQn                     = 54,        
    USBOTG_IRQn                   = 55,        
    CAN0_IRQn                     = 56,        
    SC0_IRQn                      = 58,        
    TK_IRQn                       = 63         
} IRQn_Type;






 

 






   

#line 1 "library/core_cm4.h"
 




















 






















 




 


 

 













#line 89 "library/core_cm4.h"


 
#line 103 "library/core_cm4.h"

#line 152 "library/core_cm4.h"

#line 1 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"
 
 





 









     
#line 27 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"
     











#line 46 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"





 

     

     
typedef   signed          char int8_t;
typedef   signed short     int int16_t;
typedef   signed           int int32_t;
typedef   signed       __int64 int64_t;

     
typedef unsigned          char uint8_t;
typedef unsigned short     int uint16_t;
typedef unsigned           int uint32_t;
typedef unsigned       __int64 uint64_t;

     

     
     
typedef   signed          char int_least8_t;
typedef   signed short     int int_least16_t;
typedef   signed           int int_least32_t;
typedef   signed       __int64 int_least64_t;

     
typedef unsigned          char uint_least8_t;
typedef unsigned short     int uint_least16_t;
typedef unsigned           int uint_least32_t;
typedef unsigned       __int64 uint_least64_t;

     

     
typedef   signed           int int_fast8_t;
typedef   signed           int int_fast16_t;
typedef   signed           int int_fast32_t;
typedef   signed       __int64 int_fast64_t;

     
typedef unsigned           int uint_fast8_t;
typedef unsigned           int uint_fast16_t;
typedef unsigned           int uint_fast32_t;
typedef unsigned       __int64 uint_fast64_t;

     




typedef   signed           int intptr_t;
typedef unsigned           int uintptr_t;


     
typedef   signed     long long intmax_t;
typedef unsigned     long long uintmax_t;




     

     





     





     





     

     





     





     





     

     





     





     





     

     






     






     






     

     


     


     


     

     
#line 216 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"

     



     






     
    
 



#line 241 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"

     







     










     











#line 305 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdint.h"






 
#line 154 "library/core_cm4.h"
#line 1 ".\\library\\core_cmInstr.h"
 




















 





 



 


 









 







 







 






 








 







 







 









 









 
__attribute__((section(".rev16_text"))) static __inline __asm uint32_t __REV16(uint32_t value)
{
  rev16 r0, r0
  bx lr
}








 
__attribute__((section(".revsh_text"))) static __inline __asm int32_t __REVSH(int32_t value)
{
  revsh r0, r0
  bx lr
}









 











 









 









 









 











 











 











 







 










 










 









 






#line 615 ".\\library\\core_cmInstr.h"

   

#line 155 "library/core_cm4.h"
#line 1 ".\\library\\core_cmFunc.h"
 




















 





 



 


 





 
 






 
static __inline uint32_t __get_CONTROL(void)
{
  register uint32_t __regControl         __asm("control");
  return(__regControl);
}







 
static __inline void __set_CONTROL(uint32_t control)
{
  register uint32_t __regControl         __asm("control");
  __regControl = control;
}







 
static __inline uint32_t __get_IPSR(void)
{
  register uint32_t __regIPSR          __asm("ipsr");
  return(__regIPSR);
}







 
static __inline uint32_t __get_APSR(void)
{
  register uint32_t __regAPSR          __asm("apsr");
  return(__regAPSR);
}







 
static __inline uint32_t __get_xPSR(void)
{
  register uint32_t __regXPSR          __asm("xpsr");
  return(__regXPSR);
}







 
static __inline uint32_t __get_PSP(void)
{
  register uint32_t __regProcessStackPointer  __asm("psp");
  return(__regProcessStackPointer);
}







 
static __inline void __set_PSP(uint32_t topOfProcStack)
{
  register uint32_t __regProcessStackPointer  __asm("psp");
  __regProcessStackPointer = topOfProcStack;
}







 
static __inline uint32_t __get_MSP(void)
{
  register uint32_t __regMainStackPointer     __asm("msp");
  return(__regMainStackPointer);
}







 
static __inline void __set_MSP(uint32_t topOfMainStack)
{
  register uint32_t __regMainStackPointer     __asm("msp");
  __regMainStackPointer = topOfMainStack;
}







 
static __inline uint32_t __get_PRIMASK(void)
{
  register uint32_t __regPriMask         __asm("primask");
  return(__regPriMask);
}







 
static __inline void __set_PRIMASK(uint32_t priMask)
{
  register uint32_t __regPriMask         __asm("primask");
  __regPriMask = (priMask);
}








 







 








 
static __inline uint32_t  __get_BASEPRI(void)
{
  register uint32_t __regBasePri         __asm("basepri");
  return(__regBasePri);
}







 
static __inline void __set_BASEPRI(uint32_t basePri)
{
  register uint32_t __regBasePri         __asm("basepri");
  __regBasePri = (basePri & 0xff);
}







 
static __inline uint32_t __get_FAULTMASK(void)
{
  register uint32_t __regFaultMask       __asm("faultmask");
  return(__regFaultMask);
}







 
static __inline void __set_FAULTMASK(uint32_t faultMask)
{
  register uint32_t __regFaultMask       __asm("faultmask");
  __regFaultMask = (faultMask & (uint32_t)1);
}











 
static __inline uint32_t __get_FPSCR(void)
{

  register uint32_t __regfpscr         __asm("fpscr");
  return(__regfpscr);



}







 
static __inline void __set_FPSCR(uint32_t fpscr)
{

  register uint32_t __regfpscr         __asm("fpscr");
  __regfpscr = (fpscr);

}




#line 612 ".\\library\\core_cmFunc.h"

 


#line 156 "library/core_cm4.h"
#line 1 ".\\library\\core_cm4_simd.h"
 




















 











 


 



 


 

 
#line 106 ".\\library\\core_cm4_simd.h"








 



#line 641 ".\\library\\core_cm4_simd.h"

 




#line 157 "library/core_cm4.h"








 
#line 192 "library/core_cm4.h"

 






 
#line 208 "library/core_cm4.h"

 













 


 





 


 
typedef union
{
  struct
  {



    uint32_t _reserved0:16;               
    uint32_t GE:4;                        
    uint32_t _reserved1:7;                

    uint32_t Q:1;                         
    uint32_t V:1;                         
    uint32_t C:1;                         
    uint32_t Z:1;                         
    uint32_t N:1;                         
  } b;                                    
  uint32_t w;                             
} APSR_Type;



 
typedef union
{
  struct
  {
    uint32_t ISR:9;                       
    uint32_t _reserved0:23;               
  } b;                                    
  uint32_t w;                             
} IPSR_Type;



 
typedef union
{
  struct
  {
    uint32_t ISR:9;                       



    uint32_t _reserved0:7;                
    uint32_t GE:4;                        
    uint32_t _reserved1:4;                

    uint32_t T:1;                         
    uint32_t IT:2;                        
    uint32_t Q:1;                         
    uint32_t V:1;                         
    uint32_t C:1;                         
    uint32_t Z:1;                         
    uint32_t N:1;                         
  } b;                                    
  uint32_t w;                             
} xPSR_Type;



 
typedef union
{
  struct
  {
    uint32_t nPRIV:1;                     
    uint32_t SPSEL:1;                     
    uint32_t FPCA:1;                      
    uint32_t _reserved0:29;               
  } b;                                    
  uint32_t w;                             
} CONTROL_Type;

 






 


 
typedef struct
{
  volatile uint32_t ISER[8];                  
       uint32_t RESERVED0[24];
  volatile uint32_t ICER[8];                  
       uint32_t RSERVED1[24];
  volatile uint32_t ISPR[8];                  
       uint32_t RESERVED2[24];
  volatile uint32_t ICPR[8];                  
       uint32_t RESERVED3[24];
  volatile uint32_t IABR[8];                  
       uint32_t RESERVED4[56];
  volatile uint8_t  IP[240];                  
       uint32_t RESERVED5[644];
  volatile  uint32_t STIR;                     
}  NVIC_Type;

 



 






 


 
typedef struct
{
  volatile const  uint32_t CPUID;                    
  volatile uint32_t ICSR;                     
  volatile uint32_t VTOR;                     
  volatile uint32_t AIRCR;                    
  volatile uint32_t SCR;                      
  volatile uint32_t CCR;                      
  volatile uint8_t  SHP[12];                  
  volatile uint32_t SHCSR;                    
  volatile uint32_t CFSR;                     
  volatile uint32_t HFSR;                     
  volatile uint32_t DFSR;                     
  volatile uint32_t MMFAR;                    
  volatile uint32_t BFAR;                     
  volatile uint32_t AFSR;                     
  volatile const  uint32_t PFR[2];                   
  volatile const  uint32_t DFR;                      
  volatile const  uint32_t ADR;                      
  volatile const  uint32_t MMFR[4];                  
  volatile const  uint32_t ISAR[5];                  
       uint32_t RESERVED0[5];
  volatile uint32_t CPACR;                    
} SCB_Type;

 















 






























 



 





















 









 


















 










































 









 









 















 






 


 
typedef struct
{
       uint32_t RESERVED0[1];
  volatile const  uint32_t ICTR;                     
  volatile uint32_t ACTLR;                    
} SCnSCB_Type;

 



 















 






 


 
typedef struct
{
  volatile uint32_t CTRL;                     
  volatile uint32_t LOAD;                     
  volatile uint32_t VAL;                      
  volatile const  uint32_t CALIB;                    
} SysTick_Type;

 












 



 



 









 






 


 
typedef struct
{
  volatile  union
  {
    volatile  uint8_t    u8;                   
    volatile  uint16_t   u16;                  
    volatile  uint32_t   u32;                  
  }  PORT [32];                           
       uint32_t RESERVED0[864];
  volatile uint32_t TER;                      
       uint32_t RESERVED1[15];
  volatile uint32_t TPR;                      
       uint32_t RESERVED2[15];
  volatile uint32_t TCR;                      
       uint32_t RESERVED3[29];                                  
  volatile  uint32_t IWR;                      
  volatile const  uint32_t IRR;                      
  volatile uint32_t IMCR;                     
       uint32_t RESERVED4[43];                                  
  volatile  uint32_t LAR;                      
  volatile const  uint32_t LSR;                      
       uint32_t RESERVED5[6];                                   
  volatile const  uint32_t PID4;                     
  volatile const  uint32_t PID5;                     
  volatile const  uint32_t PID6;                     
  volatile const  uint32_t PID7;                     
  volatile const  uint32_t PID0;                     
  volatile const  uint32_t PID1;                     
  volatile const  uint32_t PID2;                     
  volatile const  uint32_t PID3;                     
  volatile const  uint32_t CID0;                     
  volatile const  uint32_t CID1;                     
  volatile const  uint32_t CID2;                     
  volatile const  uint32_t CID3;                     
} ITM_Type;

 



 



























 



 



 



 









   






 


 
typedef struct
{
  volatile uint32_t CTRL;                     
  volatile uint32_t CYCCNT;                   
  volatile uint32_t CPICNT;                   
  volatile uint32_t EXCCNT;                   
  volatile uint32_t SLEEPCNT;                 
  volatile uint32_t LSUCNT;                   
  volatile uint32_t FOLDCNT;                  
  volatile const  uint32_t PCSR;                     
  volatile uint32_t COMP0;                    
  volatile uint32_t MASK0;                    
  volatile uint32_t FUNCTION0;                
       uint32_t RESERVED0[1];
  volatile uint32_t COMP1;                    
  volatile uint32_t MASK1;                    
  volatile uint32_t FUNCTION1;                
       uint32_t RESERVED1[1];
  volatile uint32_t COMP2;                    
  volatile uint32_t MASK2;                    
  volatile uint32_t FUNCTION2;                
       uint32_t RESERVED2[1];
  volatile uint32_t COMP3;                    
  volatile uint32_t MASK3;                    
  volatile uint32_t FUNCTION3;                
} DWT_Type;

 






















































 



 



 



 



 



 



 



























   






 


 
typedef struct
{
  volatile uint32_t SSPSR;                    
  volatile uint32_t CSPSR;                    
       uint32_t RESERVED0[2];
  volatile uint32_t ACPR;                     
       uint32_t RESERVED1[55];
  volatile uint32_t SPPR;                     
       uint32_t RESERVED2[131];
  volatile const  uint32_t FFSR;                     
  volatile uint32_t FFCR;                     
  volatile const  uint32_t FSCR;                     
       uint32_t RESERVED3[759];
  volatile const  uint32_t TRIGGER;                  
  volatile const  uint32_t FIFO0;                    
  volatile const  uint32_t ITATBCTR2;                
       uint32_t RESERVED4[1];
  volatile const  uint32_t ITATBCTR0;                
  volatile const  uint32_t FIFO1;                    
  volatile uint32_t ITCTRL;                   
       uint32_t RESERVED5[39];
  volatile uint32_t CLAIMSET;                 
  volatile uint32_t CLAIMCLR;                 
       uint32_t RESERVED7[8];
  volatile const  uint32_t DEVID;                    
  volatile const  uint32_t DEVTYPE;                  
} TPI_Type;

 



 



 












 






 



 





















 



 





















 



 



 


















 






   







 


 
typedef struct
{
  volatile const  uint32_t TYPE;                     
  volatile uint32_t CTRL;                     
  volatile uint32_t RNR;                      
  volatile uint32_t RBAR;                     
  volatile uint32_t RASR;                     
  volatile uint32_t RBAR_A1;                  
  volatile uint32_t RASR_A1;                  
  volatile uint32_t RBAR_A2;                  
  volatile uint32_t RASR_A2;                  
  volatile uint32_t RBAR_A3;                  
  volatile uint32_t RASR_A3;                  
} MPU_Type;

 









 









 



 









 






























 








 


 
typedef struct
{
       uint32_t RESERVED0[1];
  volatile uint32_t FPCCR;                    
  volatile uint32_t FPCAR;                    
  volatile uint32_t FPDSCR;                   
  volatile const  uint32_t MVFR0;                    
  volatile const  uint32_t MVFR1;                    
} FPU_Type;

 



























 



 












 
























 












 







 


 
typedef struct
{
  volatile uint32_t DHCSR;                    
  volatile  uint32_t DCRSR;                    
  volatile uint32_t DCRDR;                    
  volatile uint32_t DEMCR;                    
} CoreDebug_Type;

 




































 






 







































 






 

 
#line 1366 "library/core_cm4.h"

#line 1375 "library/core_cm4.h"











 










 

 



 




 










 
static __inline void NVIC_SetPriorityGrouping(uint32_t PriorityGroup)
{
  uint32_t reg_value;
  uint32_t PriorityGroupTmp = (PriorityGroup & (uint32_t)0x07);                

  reg_value  =  ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR;                                                    
  reg_value &= ~((0xFFFFUL << 16) | (7UL << 8));              
  reg_value  =  (reg_value                                 |
                ((uint32_t)0x5FA << 16) |
                (PriorityGroupTmp << 8));                                      
  ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR =  reg_value;
}







 
static __inline uint32_t NVIC_GetPriorityGrouping(void)
{
  return ((((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR & (7UL << 8)) >> 8);    
}







 
static __inline void NVIC_EnableIRQ(IRQn_Type IRQn)
{
 
  ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISER[(uint32_t)((int32_t)IRQn) >> 5] = (uint32_t)(1 << ((uint32_t)((int32_t)IRQn) & (uint32_t)0x1F));  
}







 
static __inline void NVIC_DisableIRQ(IRQn_Type IRQn)
{
  ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ICER[((uint32_t)(IRQn) >> 5)] = (1 << ((uint32_t)(IRQn) & 0x1F));  
}











 
static __inline uint32_t NVIC_GetPendingIRQ(IRQn_Type IRQn)
{
  return((uint32_t) ((((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISPR[(uint32_t)(IRQn) >> 5] & (1 << ((uint32_t)(IRQn) & 0x1F)))?1:0));  
}







 
static __inline void NVIC_SetPendingIRQ(IRQn_Type IRQn)
{
  ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ISPR[((uint32_t)(IRQn) >> 5)] = (1 << ((uint32_t)(IRQn) & 0x1F));  
}







 
static __inline void NVIC_ClearPendingIRQ(IRQn_Type IRQn)
{
  ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->ICPR[((uint32_t)(IRQn) >> 5)] = (1 << ((uint32_t)(IRQn) & 0x1F));  
}










 
static __inline uint32_t NVIC_GetActive(IRQn_Type IRQn)
{
  return((uint32_t)((((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IABR[(uint32_t)(IRQn) >> 5] & (1 << ((uint32_t)(IRQn) & 0x1F)))?1:0));  
}










 
static __inline void NVIC_SetPriority(IRQn_Type IRQn, uint32_t priority)
{
  if(IRQn < 0) {
    ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->SHP[((uint32_t)(IRQn) & 0xF)-4] = ((priority << (8 - 4)) & 0xff); }  
  else {
    ((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IP[(uint32_t)(IRQn)] = ((priority << (8 - 4)) & 0xff);    }         
}












 
static __inline uint32_t NVIC_GetPriority(IRQn_Type IRQn)
{

  if(IRQn < 0) {
    return((uint32_t)(((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->SHP[((uint32_t)(IRQn) & 0xF)-4] >> (8 - 4)));  }  
  else {
    return((uint32_t)(((NVIC_Type *) ((0xE000E000UL) + 0x0100UL) )->IP[(uint32_t)(IRQn)]           >> (8 - 4)));  }  
}













 
static __inline uint32_t NVIC_EncodePriority (uint32_t PriorityGroup, uint32_t PreemptPriority, uint32_t SubPriority)
{
  uint32_t PriorityGroupTmp = (PriorityGroup & 0x07);           
  uint32_t PreemptPriorityBits;
  uint32_t SubPriorityBits;

  PreemptPriorityBits = ((7 - PriorityGroupTmp) > 4) ? 4 : 7 - PriorityGroupTmp;
  SubPriorityBits     = ((PriorityGroupTmp + 4) < 7) ? 0 : PriorityGroupTmp - 7 + 4;

  return (
           ((PreemptPriority & ((1 << (PreemptPriorityBits)) - 1)) << SubPriorityBits) |
           ((SubPriority     & ((1 << (SubPriorityBits    )) - 1)))
         );
}













 
static __inline void NVIC_DecodePriority (uint32_t Priority, uint32_t PriorityGroup, uint32_t* pPreemptPriority, uint32_t* pSubPriority)
{
  uint32_t PriorityGroupTmp = (PriorityGroup & 0x07);           
  uint32_t PreemptPriorityBits;
  uint32_t SubPriorityBits;

  PreemptPriorityBits = ((7 - PriorityGroupTmp) > 4) ? 4 : 7 - PriorityGroupTmp;
  SubPriorityBits     = ((PriorityGroupTmp + 4) < 7) ? 0 : PriorityGroupTmp - 7 + 4;

  *pPreemptPriority = (Priority >> SubPriorityBits) & ((1 << (PreemptPriorityBits)) - 1);
  *pSubPriority     = (Priority                   ) & ((1 << (SubPriorityBits    )) - 1);
}





 
static __inline void NVIC_SystemReset(void)
{
  __dsb(0xF);                                                     
 
  ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR  = ((0x5FA << 16)      |
                 (((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->AIRCR & (7UL << 8)) |
                 (1UL << 2));                    
  __dsb(0xF);                                                      
  while(1);                                                     
}

 



 




 

















 
static __inline uint32_t SysTick_Config(uint32_t ticks)
{
  if (ticks > (0xFFFFFFUL << 0))  return (1);             

  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->LOAD  = (ticks & (0xFFFFFFUL << 0)) - 1;       
  NVIC_SetPriority (SysTick_IRQn, (1<<4) - 1);   
  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->VAL   = 0;                                           
  ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->CTRL  = (1UL << 2) |
                   (1UL << 1)   |
                   (1UL << 0);                     
  return (0);                                                   
}



 



 




 

extern volatile int32_t ITM_RxBuffer;                     












 
static __inline uint32_t ITM_SendChar (uint32_t ch)
{
  if ((((ITM_Type *) (0xE0000000UL) )->TCR & (1UL << 0))                  &&       
      (((ITM_Type *) (0xE0000000UL) )->TER & (1UL << 0)        )                    )      
  {
    while (((ITM_Type *) (0xE0000000UL) )->PORT[0].u32 == 0);
    ((ITM_Type *) (0xE0000000UL) )->PORT[0].u8 = (uint8_t) ch;
  }
  return (ch);
}








 
static __inline int32_t ITM_ReceiveChar (void) {
  int32_t ch = -1;                            

  if (ITM_RxBuffer != 0x5AA55AA5) {
    ch = ITM_RxBuffer;
    ITM_RxBuffer = 0x5AA55AA5;        
  }

  return (ch);
}








 
static __inline int32_t ITM_CheckChar (void) {

  if (ITM_RxBuffer == 0x5AA55AA5) {
    return (0);                                  
  } else {
    return (1);                                  
  }
}

 





#line 249 "library/M451Series.h"
#line 1 "library/system_M451Series.h"









 








#line 20 "library/system_M451Series.h"

 
 
 







 

#line 39 "library/system_M451Series.h"




extern uint32_t SystemCoreClock;      
extern uint32_t CyclesPerUs;          
extern uint32_t PllClock;             










 
extern void SystemInit(void);









 
extern void SystemCoreClockUpdate(void);






 
#line 250 "library/M451Series.h"
#line 251 "library/M451Series.h"



 
 
 





 


 



 


typedef struct
{












































































































































 

    volatile uint32_t CTL[2];         
    volatile uint32_t STATUS;         
    volatile uint32_t VREF;           

} ACMP_T;






 























































   
   


 



 


typedef struct
{

































































































































































































































































































































































































































































































































































 

    volatile const  uint32_t DAT[19];        
    volatile const  uint32_t CURDAT;         
    volatile uint32_t CTL;            
    volatile  uint32_t SWTRG;          
    volatile uint32_t PENDSTS;        
    volatile uint32_t OVSTS;          
    volatile const  uint32_t RESERVE0[8];  
    volatile uint32_t SCTL[19];       
    volatile const  uint32_t RESERVE1[1];  
    volatile uint32_t INTSRC[4];      
    volatile uint32_t CMP[4];         
    volatile const  uint32_t STATUS0;        
    volatile const  uint32_t STATUS1;        
    volatile uint32_t STATUS2;        
    volatile const  uint32_t STATUS3;        
    volatile const  uint32_t DDAT[4];        

} EADC_T;






 

































































































































































































   
   


 



 


typedef struct
{



























































































































































































































 

    volatile uint32_t CREQ;           
    volatile uint32_t CMASK;          
    volatile uint32_t MASK1;          
    volatile uint32_t MASK2;          
    volatile uint32_t ARB1;           
    volatile uint32_t ARB2;           
    volatile uint32_t MCON;           
    volatile uint32_t DAT_A1;         
    volatile uint32_t DAT_A2;         
    volatile uint32_t DAT_B1;         
    volatile uint32_t DAT_B2;         
    volatile const  uint32_t RESERVE0[13];

} CAN_IF_T;




typedef struct
{





































































































































































































































 

    volatile uint32_t CON;            
    volatile uint32_t STATUS;         
    volatile const  uint32_t ERR;            
    volatile uint32_t BTIME;          
    volatile const  uint32_t IIDR;           
    volatile uint32_t TEST;           
    volatile uint32_t BRPE;           
    volatile const  uint32_t RESERVE0[1];  
    volatile CAN_IF_T IF[2];          
    volatile const  uint32_t RESERVE1[8];  
    volatile const  uint32_t TXREQ1;         
    volatile const  uint32_t TXREQ2;         
    volatile const  uint32_t RESERVE3[6];  
    volatile const  uint32_t NDAT1;          
    volatile const  uint32_t NDAT2;          
    volatile const  uint32_t RESERVE4[6];  
    volatile const  uint32_t IPND1;          
    volatile const  uint32_t IPND2;          
    volatile const  uint32_t RESERVE5[6];  
    volatile const  uint32_t MVLD1;          
    volatile const  uint32_t MVLD2;          
    volatile uint32_t WU_EN;          
    volatile uint32_t WU_STATUS;      

} CAN_T;






 
 


                                                                                


                                                             


                                                             


                                                             


                                                             


                                                             



 


















                                              









                                            












                                             



                                             















                                            



 


                                                                                  


                                                                                  
                                          


                                                                                  


                                                                                  


















 



                                        









                                         



                                         












                                         






























                                      






                                      






                                      






                                      






 



                                          



                                            



                                           



                                           



                                           



                                           



                                            



                                                 



 




   
   


 



 


typedef struct
{






















































































































































































































































































































































































































































































 

    volatile uint32_t PWRCTL;         
    volatile uint32_t AHBCLK;         
    volatile uint32_t APBCLK0;        
    volatile uint32_t APBCLK1;        
    volatile uint32_t CLKSEL0;        
    volatile uint32_t CLKSEL1;        
    volatile uint32_t CLKSEL2;        
    volatile uint32_t CLKSEL3;        
    volatile uint32_t CLKDIV0;        
    volatile uint32_t CLKDIV1;        
    volatile const  uint32_t RESERVE0[6];  
    volatile uint32_t PLLCTL;         
    volatile const  uint32_t RESERVE1[3];  
    volatile const  uint32_t STATUS;         
    volatile const  uint32_t RESERVE2[3];  
    volatile uint32_t CLKOCTL;        
    volatile const  uint32_t RESERVE3[3];  
    volatile uint32_t CLKDCTL;        
    volatile uint32_t CLKDSTS;        
    volatile uint32_t CDUPB;          
    volatile uint32_t CDLOWB;         

} CLK_T;






 


































































































































































































































































































   
   



 



 


typedef struct
{







































































 

    volatile uint32_t CTL;            
    volatile uint32_t DAT;            
    volatile uint32_t SEED;           
    volatile const  uint32_t CHECKSUM;       

} CRC_T;






 


































   
   


 



 


typedef struct
{


































































































 

    volatile uint32_t CTL;            
    volatile uint32_t SWTRG;          
    volatile uint32_t DAT;            
    volatile const  uint32_t DATOUT;         
    volatile uint32_t STATUS;         
    volatile uint32_t TCTL;           

} DAC_T;






 

















































   
   


 



 


typedef struct
{





























































































































 

    volatile uint32_t CTL0;           
    volatile uint32_t TCTL0;          
    volatile const  uint32_t RESERVE0[2];  
    volatile uint32_t CTL1;           
    volatile uint32_t TCTL1;          

} EBI_T;






 









































































   
   


 



 


typedef struct
{













































































































































































































































 

    volatile uint32_t ISPCTL;         
    volatile uint32_t ISPADDR;        
    volatile uint32_t ISPDAT;         
    volatile uint32_t ISPCMD;         
    volatile uint32_t ISPTRG;         
    volatile const  uint32_t DFBA;           
    volatile uint32_t FTCTL;          
    volatile const  uint32_t RESERVE0[9];  
    volatile const  uint32_t ISPSTS;         
    volatile const  uint32_t RESERVE1[15]; 
    volatile uint32_t MPDAT0;         
    volatile uint32_t MPDAT1;         
    volatile uint32_t MPDAT2;         
    volatile uint32_t MPDAT3;         
    volatile const  uint32_t RESERVE2[12]; 
    volatile const  uint32_t MPSTS;          
    volatile const  uint32_t MPADDR;         

} FMC_T;







 






























































































   
   


 



 


typedef struct
{





















































































































































































 

    volatile uint32_t MODE;           
    volatile uint32_t DINOFF;         
    volatile uint32_t DOUT;           
    volatile uint32_t DATMSK;         
    volatile const  uint32_t PIN;            
    volatile uint32_t DBEN;           
    volatile uint32_t INTTYPE;        
    volatile uint32_t INTEN;          
    volatile uint32_t INTSRC;         
    volatile uint32_t SMTEN;          
    volatile uint32_t SLEWCTL;        
    volatile uint32_t DRVCTL;         

} GPIO_T;




typedef struct
{

































 

    volatile uint32_t DBCTL;          

} GPIO_DBCTL_T;







 





























































































































































































































































































































































































































































































































































































































   
   


 



 


typedef struct
{











































































































































































































































































































































































 

    volatile uint32_t CTL;            
    volatile uint32_t ADDR0;          
    volatile uint32_t DAT;            
    volatile const  uint32_t STATUS;         
    volatile uint32_t CLKDIV;         
    volatile uint32_t TOCTL;          
    volatile uint32_t ADDR1;          
    volatile uint32_t ADDR2;          
    volatile uint32_t ADDR3;          
    volatile uint32_t ADDRMSK0;       
    volatile uint32_t ADDRMSK1;       
    volatile uint32_t ADDRMSK2;       
    volatile uint32_t ADDRMSK3;       
    volatile const  uint32_t RESERVE0[2];  
    volatile uint32_t WKCTL;          
    volatile uint32_t WKSTS;          
    volatile uint32_t BUSCTL;         
    volatile uint32_t BUSTCTL;        
    volatile uint32_t BUSSTS;         
    volatile uint32_t PKTSIZE;        
    volatile const  uint32_t PKTCRC;         
    volatile uint32_t BUSTOUT;        
    volatile uint32_t CLKTOUT;        

} I2C_T;






 







































































































































































   
   

 



 


typedef struct
{




















































































































































































































 

    volatile uint32_t CTL;            
    volatile uint32_t PHYCTL;         
    volatile uint32_t INTEN;          
    volatile uint32_t INTSTS;         
    volatile const  uint32_t STATUS;         

} OTG_T;






 




























































































































   
   


 



 


typedef struct
{













































































 

    volatile uint32_t CTL;            
    volatile uint32_t SA;             
    volatile uint32_t DA;             
    volatile uint32_t NEXT;           

} DSCT_T;




typedef struct
{































































































































































































































































































































 
    
    DSCT_T        DSCT[12];                    
    volatile const  uint32_t CURSCAT[12];                                                                                                      
    volatile const  uint32_t RESERVE0[196];       
    volatile uint32_t CHCTL;                       
    volatile  uint32_t STOP;                        
    volatile  uint32_t SWREQ;                       
    volatile const  uint32_t TRGSTS;                      
    volatile uint32_t PRISET;                      
    volatile  uint32_t PRICLR;                      
    volatile uint32_t INTEN;                       
    volatile uint32_t INTSTS;                      
    volatile uint32_t ABTSTS;                      
    volatile uint32_t TDSTS;                       
    volatile uint32_t SCATSTS;                     
    volatile const  uint32_t TACTSTS;                                                                                                          
    volatile const  uint32_t RESERVE1[1];                 
    volatile uint32_t TOUTEN;                      
    volatile uint32_t TOUTIEN;                     
    volatile uint32_t SCATBA;                      
    volatile uint32_t TOC0_1;                      
    volatile uint32_t TOC2_3;                      
    volatile uint32_t TOC4_5;                      
    volatile uint32_t TOC6_7;                                                                                                           
    volatile const  uint32_t RESERVE2[12];                
    volatile uint32_t REQSEL0_3;                   
    volatile uint32_t REQSEL4_7;                   
    volatile uint32_t REQSEL8_11;     

} PDMA_T;






 























































































































































   
   


 



 


typedef struct
{






























































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































 

    volatile uint32_t CTL0;           
    volatile uint32_t CTL1;           
    volatile uint32_t SYNC;           
    volatile uint32_t SWSYNC;         
    volatile uint32_t CLKSRC;         
    volatile uint32_t CLKPSC0_1;      
    volatile uint32_t CLKPSC2_3;      
    volatile uint32_t CLKPSC4_5;      
    volatile uint32_t CNTEN;          
    volatile uint32_t CNTCLR;         
    volatile uint32_t LOAD;           
    volatile const  uint32_t RESERVE0[1];  
    volatile uint32_t PERIOD[6];      
    volatile const  uint32_t RESERVE1[2];  
    volatile uint32_t CMPDAT[6];      
    volatile const  uint32_t RESERVE2[2];  
    volatile uint32_t DTCTL0_1;       
    volatile uint32_t DTCTL2_3;       
    volatile uint32_t DTCTL4_5;       
    volatile const  uint32_t RESERVE3[1];  
    volatile uint32_t PHS0_1;         
    volatile uint32_t PHS2_3;         
    volatile uint32_t PHS4_5;         
    volatile const  uint32_t RESERVE4[1];  
    volatile const  uint32_t CNT[6];         
    volatile const  uint32_t RESERVE5[2];  
    volatile uint32_t WGCTL0;         
    volatile uint32_t WGCTL1;         
    volatile uint32_t MSKEN;          
    volatile uint32_t MSK;            
    volatile uint32_t BNF;            
    volatile uint32_t FAILBRK;        
    volatile uint32_t BRKCTL0_1;      
    volatile uint32_t BRKCTL2_3;      
    volatile uint32_t BRKCTL4_5;      
    volatile uint32_t POLCTL;         
    volatile uint32_t POEN;           
    volatile  uint32_t SWBRK;          
    volatile uint32_t INTEN0;         
    volatile uint32_t INTEN1;         
    volatile uint32_t INTSTS0;        
    volatile uint32_t INTSTS1;        
    volatile uint32_t IFA;            
    volatile uint32_t DACTRGEN;       
    volatile uint32_t EADCTS0;        
    volatile uint32_t EADCTS1;        
    volatile uint32_t FTCMPDAT0_1;    
    volatile uint32_t FTCMPDAT2_3;    
    volatile uint32_t FTCMPDAT4_5;    
    volatile const  uint32_t RESERVE6[1];  
    volatile uint32_t SSCTL;          
    volatile  uint32_t SSTRG;          
    volatile const  uint32_t RESERVE7[2];  
    volatile uint32_t STATUS;         
    volatile const  uint32_t RESERVE8[55]; 
    volatile uint32_t CAPINEN;        
    volatile uint32_t CAPCTL;         
    volatile const  uint32_t CAPSTS;         
    volatile const  uint32_t RCAPDAT0;       
    volatile const  uint32_t FCAPDAT0;       
    volatile const  uint32_t RCAPDAT1;       
    volatile const  uint32_t FCAPDAT1;       
    volatile const  uint32_t RCAPDAT2;       
    volatile const  uint32_t FCAPDAT2;       
    volatile const  uint32_t RCAPDAT3;       
    volatile const  uint32_t FCAPDAT3;       
    volatile const  uint32_t RCAPDAT4;       
    volatile const  uint32_t FCAPDAT4;       
    volatile const  uint32_t RCAPDAT5;       
    volatile const  uint32_t FCAPDAT5;       
    volatile uint32_t PDMACTL;        
    volatile const  uint32_t PDMACAP0_1;     
    volatile const  uint32_t PDMACAP2_3;     
    volatile const  uint32_t PDMACAP4_5;     
    volatile const  uint32_t RESERVE9[1];  
    volatile uint32_t CAPIEN;         
    volatile uint32_t CAPIF;          
    volatile const  uint32_t RESERVE10[43];
    volatile const  uint32_t PBUF[6];        
    volatile const  uint32_t CMPBUF[6];      
    volatile const  uint32_t RESERVE11[3]; 
    volatile const  uint32_t FTCBUF0_1;      
    volatile const  uint32_t FTCBUF2_3;      
    volatile const  uint32_t FTCBUF4_5;      
    volatile uint32_t FTCI;           

} PWM_T;






 
























































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































   
   


 



 


typedef struct
{























































































































































































































































































































 

    volatile uint32_t INIT;           
    volatile  uint32_t RWEN;           
    volatile uint32_t FREQADJ;        
    volatile uint32_t TIME;           
    volatile uint32_t CAL;            
    volatile uint32_t CLKFMT;         
    volatile uint32_t WEEKDAY;        
    volatile uint32_t TALM;           
    volatile uint32_t CALM;           
    volatile const  uint32_t LEAPYEAR;       
    volatile uint32_t INTEN;          
    volatile uint32_t INTSTS;         
    volatile uint32_t TICK;           
    volatile uint32_t TAMSK;          
    volatile uint32_t CAMSK;          
    volatile uint32_t SPRCTL;         
    volatile uint32_t SPR[20];        
    volatile const  uint32_t RESERVE0[28]; 
    volatile uint32_t LXTCTL;         
    volatile uint32_t LXTOCTL;        
    volatile uint32_t LXTICTL;        
    volatile uint32_t TAMPCTL;        

} RTC_T;






 



















































































































































































































   
   


 



 


typedef struct
{






















































































































































































































































































































































































































































































































































































































 

    volatile uint32_t DAT;            
    volatile uint32_t CTL;            
    volatile uint32_t ALTCTL;         
    volatile uint32_t EGT;            
    volatile uint32_t RXTOUT;         
    volatile uint32_t ETUCTL;         
    volatile uint32_t INTEN;          
    volatile uint32_t INTSTS;         
    volatile uint32_t STATUS;         
    volatile uint32_t PINCTL;         
    volatile uint32_t TMRCTL0;        
    volatile uint32_t TMRCTL1;        
    volatile uint32_t TMRCTL2;        
    volatile uint32_t UARTCTL;        
    volatile const  uint32_t TMRDAT0;        
    volatile const  uint32_t TMRDAT1_2;      

} SC_T;






 

























































































































































































































































































































   
   


 



 


typedef struct
{












































































































































































































































































































































































































































































 

    volatile uint32_t CTL;            
    volatile uint32_t CLKDIV;         
    volatile uint32_t SSCTL;          
    volatile uint32_t PDMACTL;        
    volatile uint32_t FIFOCTL;        
    volatile uint32_t STATUS;         
    volatile const  uint32_t RESERVE0[2];  
    volatile  uint32_t TX;             
    volatile const  uint32_t RESERVE1[3];  
    volatile const  uint32_t RX;             
    volatile const  uint32_t RESERVE2[11]; 
    volatile uint32_t I2SCTL;         
    volatile uint32_t I2SCLK;         
    volatile uint32_t I2SSTS;         

} SPI_T;






 




































































































































































































































































































   
   


 



 


typedef struct
{











































































































































































































































































































































































































































































































































































































































































 

    volatile const  uint32_t PDID;           
    volatile uint32_t RSTSTS;         
    volatile uint32_t IPRST0;         
    volatile uint32_t IPRST1;         
    volatile uint32_t IPRST2;         
    volatile const  uint32_t RESERVE0[1];  
    volatile uint32_t BODCTL;         
    volatile uint32_t IVSCTL;         
    volatile const  uint32_t RESERVE1[1];  
    volatile uint32_t PORCTL;         
    volatile uint32_t VREFCTL;        
    volatile uint32_t USBPHY;         
    volatile uint32_t GPA_MFPL;       
    volatile uint32_t GPA_MFPH;       
    volatile uint32_t GPB_MFPL;       
    volatile uint32_t GPB_MFPH;       
    volatile uint32_t GPC_MFPL;       
    volatile uint32_t GPC_MFPH;       
    volatile uint32_t GPD_MFPL;       
    volatile uint32_t GPD_MFPH;       
    volatile uint32_t GPE_MFPL;       
    volatile uint32_t GPE_MFPH;       
    volatile uint32_t GPF_MFPL;       
    volatile const  uint32_t RESERVE2[25]; 
    volatile uint32_t SRAM_INTCTL;    
    volatile const  uint32_t SRAM_STATUS;    
    volatile const  uint32_t SRAM_ERRADDR;   
    volatile const  uint32_t RESERVE3[1];  
    volatile uint32_t SRAM_BISTCTL;   
    volatile const  uint32_t SRAM_BISTSTS;   
    volatile const  uint32_t RESERVE4[6];  
    volatile uint32_t IRCTCTL;        
    volatile uint32_t IRCTIEN;        
    volatile uint32_t IRCTISTS;       
    volatile const  uint32_t RESERVE5[1];  
    volatile uint32_t REGLCTL;        

} SYS_T;






 




























































































































































































































































































































































































































































































































   


typedef struct
{





















































































































 

    volatile  uint32_t NMIEN;           
    volatile const   uint32_t NMISTS;          

} SYS_INT_T;






 



























































































   
   


 



 


typedef struct
{


















































































































































































































































































































































































































































































































































































































 

    volatile uint32_t CTL;            
    volatile uint32_t REFCTL;         
    volatile uint32_t CCBDAT0;        
    volatile uint32_t CCBDAT1;        
    volatile uint32_t CCBDAT2;        
    volatile uint32_t CCBDAT3;        
    volatile uint32_t CCBDAT4;        
    volatile uint32_t IDLESEL;        
    volatile uint32_t POLSEL;         
    volatile uint32_t POLCTL;         
    volatile uint32_t STATUS;         
    volatile const  uint32_t DAT0;           
    volatile const  uint32_t DAT1;           
    volatile const  uint32_t DAT2;           
    volatile const  uint32_t DAT3;           
    volatile const  uint32_t DAT4;           
    volatile uint32_t INTEN;          
    volatile uint32_t TH0_1;          
    volatile uint32_t TH2_3;          
    volatile uint32_t TH4_5;          
    volatile uint32_t TH6_7;          
    volatile uint32_t TH8_9;          
    volatile uint32_t TH10_11;        
    volatile uint32_t TH12_13;        
    volatile uint32_t TH14_15;        
    volatile uint32_t TH16;           

} TK_T;






 

























































































































































































































































































































































































































































































   
   


 



 


typedef struct
{












































































































































































 

    volatile uint32_t CTL;            
    volatile uint32_t CMP;            
    volatile uint32_t INTSTS;         
    volatile const  uint32_t CNT;            
    volatile const  uint32_t CAP;            
    volatile uint32_t EXTCTL;         
    volatile uint32_t EINTSTS;        

} TIMER_T;






 





















































































   
   


 



 


typedef struct
{




































































































































































































































































































































































































































































































































































































































































 

    volatile uint32_t DAT;            
    volatile uint32_t INTEN;          
    volatile uint32_t FIFO;           
    volatile uint32_t LINE;           
    volatile uint32_t MODEM;          
    volatile uint32_t MODEMSTS;       
    volatile uint32_t FIFOSTS;        
    volatile uint32_t INTSTS;         
    volatile uint32_t TOUT;           
    volatile uint32_t BAUD;           
    volatile uint32_t IRDA;           
    volatile uint32_t ALTCTL;         
    volatile uint32_t FUNCSEL;        
    volatile uint32_t LINCTL;         
    volatile uint32_t LINSTS;         

} UART_T;






 
























































































































































































































































































































































   
   


 



 



 

typedef struct
{


































































 

    volatile uint32_t BUFSEG;         
    volatile uint32_t MXPLD;          
    volatile uint32_t CFG;            
    volatile uint32_t CFGP;           

} USBD_EP_T;





typedef struct
{































































































































































































































 

    volatile uint32_t INTEN;          
    volatile uint32_t INTSTS;         
    volatile uint32_t FADDR;          
    volatile const  uint32_t EPSTS;          
    volatile uint32_t ATTR;           
    volatile const  uint32_t VBUSDET;        
    volatile uint32_t STBUFSEG;       
    volatile const  uint32_t RESERVE0[29]; 
    volatile uint32_t SE0;            
    volatile const  uint32_t RESERVE1[283];
    USBD_EP_T     EP[8];          

} USBD_T;






 


























































































































































   
   


 



 


typedef struct
{































































































































































































































































































































































































































































































































 

    volatile const  uint32_t HcRevision;     
    volatile uint32_t HcControl;      
    volatile uint32_t HcCommandStatus;  
    volatile uint32_t HcInterruptStatus;  
    volatile uint32_t HcInterruptEnable;  
    volatile uint32_t HcInterruptDisable;  
    volatile uint32_t HcHCCA;         
    volatile uint32_t HcPeriodCurrentED;  
    volatile uint32_t HcControlHeadED;  
    volatile uint32_t HcControlCurrentED;  
    volatile uint32_t HcBulkHeadED;   
    volatile uint32_t HcBulkCurrentED;  
    volatile uint32_t HcDoneHead;     
    volatile uint32_t HcFmInterval;   
    volatile const  uint32_t HcFmRemaining;  
    volatile const  uint32_t HcFmNumber;     
    volatile uint32_t HcPeriodicStart;  
    volatile uint32_t HcLSThreshold;  
    volatile uint32_t HcRhDescriptorA;  
    volatile uint32_t HcRhDescriptorB;  
    volatile uint32_t HcRhStatus;     
    volatile uint32_t HcRhPortStatus[2];  
    volatile const  uint32_t RESERVE0[105];
    volatile uint32_t HcPhyControl;   
    volatile uint32_t HcMiscControl;  

} USBH_T;







 




























































































































































































































   
   


 



 


typedef struct
{



















































































 

    volatile uint32_t CTL;            
    volatile uint32_t ALTCTL;         

} WDT_T;






 


































   
   


 



 


typedef struct
{











































































 

    volatile  uint32_t RLDCNT;         
    volatile uint32_t CTL;            
    volatile uint32_t STATUS;         
    volatile const  uint32_t CNT;            

} WWDT_T;






 




























   
   


   


 
 
 


 

 




 



 
#line 16954 "library/M451Series.h"

 
#line 16969 "library/M451Series.h"

 
#line 16982 "library/M451Series.h"
   


 
 
 


 


#line 17008 "library/M451Series.h"







#line 17036 "library/M451Series.h"

 
#line 17070 "library/M451Series.h"

 










#line 17088 "library/M451Series.h"





#line 1 "library/sys.h"
 








 











 



 



 


 
 
 





#line 60 "library/sys.h"








 
 
 
#line 77 "library/sys.h"


 
 
 






 
 
 







 
 
 






 

#line 118 "library/sys.h"


#line 128 "library/sys.h"


#line 138 "library/sys.h"


#line 148 "library/sys.h"




























































#line 216 "library/sys.h"


#line 226 "library/sys.h"


#line 236 "library/sys.h"


#line 245 "library/sys.h"


#line 256 "library/sys.h"


#line 266 "library/sys.h"


#line 275 "library/sys.h"


#line 285 "library/sys.h"









































#line 335 "library/sys.h"


#line 345 "library/sys.h"


#line 353 "library/sys.h"


#line 361 "library/sys.h"


#line 369 "library/sys.h"








#line 383 "library/sys.h"














































#line 437 "library/sys.h"


#line 447 "library/sys.h"


#line 457 "library/sys.h"


#line 467 "library/sys.h"


#line 475 "library/sys.h"


#line 484 "library/sys.h"


#line 494 "library/sys.h"


#line 502 "library/sys.h"



















































#line 561 "library/sys.h"


















#line 585 "library/sys.h"


#line 593 "library/sys.h"









#line 610 "library/sys.h"


#line 620 "library/sys.h"


#line 630 "library/sys.h"


#line 640 "library/sys.h"





















































   




 







 








 








 








 








 









 








 








 








 












 








 








 








 








 








 








 








 








 








 








 








 















 



 
 
 








 
static __inline void SYS_UnlockReg(void)
{
    do
    {
        ((SYS_T *) ((0x40000000UL) + 0x00000))->REGLCTL = 0x59;
        ((SYS_T *) ((0x40000000UL) + 0x00000))->REGLCTL = 0x16;
        ((SYS_T *) ((0x40000000UL) + 0x00000))->REGLCTL = 0x88;
    }
    while(((SYS_T *) ((0x40000000UL) + 0x00000))->REGLCTL == 0);
}







 
static __inline void SYS_LockReg(void)
{
    ((SYS_T *) ((0x40000000UL) + 0x00000))->REGLCTL = 0;
}


void SYS_ClearResetSrc(uint32_t u32Src);
uint32_t SYS_GetBODStatus(void);
uint32_t SYS_GetResetSrc(void);
uint32_t SYS_IsRegLocked(void);
uint32_t SYS_ReadPDID(void);
void SYS_ResetChip(void);
void SYS_ResetCPU(void);
void SYS_ResetModule(uint32_t u32ModuleIndex);
void SYS_EnableBOD(int32_t i32Mode, uint32_t u32BODLevel);
void SYS_DisableBOD(void);


   

   

   






#line 17094 "library/M451Series.h"
#line 1 "library/clk.h"









 










 



 



 


#line 39 "library/clk.h"


 
 
 






#line 56 "library/clk.h"








 
 
 




#line 77 "library/clk.h"

#line 84 "library/clk.h"

#line 91 "library/clk.h"

#line 98 "library/clk.h"















 
 
 






















 
 
 









 
 
 






 
 
 



 
 
 















 
 
 

 

#line 199 "library/clk.h"

#line 208 "library/clk.h"








































































































































   




 







 
static __inline uint32_t CLK_GetPLLClockFreq(void)
{
    uint32_t u32PllFreq = 0, u32PllReg;
    uint32_t u32FIN, u32NF, u32NR, u32NO;
    uint8_t au8NoTbl[4] = {1, 2, 2, 4};

    u32PllReg = ((CLK_T *) ((0x40000000UL) + 0x00200))->PLLCTL;

    if(u32PllReg & ((0x1ul << (16)) | (0x1ul << (18))))
        return 0;            

    if(u32PllReg & 0x00080000UL)
        u32FIN = (22118400UL);     
    else
        u32FIN = (12000000UL);      

    if(u32PllReg & (0x1ul << (17)))
        return u32FIN;       

     
    u32NO = au8NoTbl[((u32PllReg & (0x3ul << (14))) >> (14))];
    u32NF = ((u32PllReg & (0x1fful << (0))) >> (0)) + 2;
    u32NR = ((u32PllReg & (0x1ful << (9))) >> (9)) + 2;

     
    u32PllFreq = (((u32FIN >> 2) * u32NF) / (u32NR * u32NO) << 2);

    return u32PllFreq;
}









 
static __inline void CLK_SysTickDelay(uint32_t us)
{
    ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->LOAD = us * CyclesPerUs;
    ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->VAL  = (0x00);
    ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->CTRL = (1UL << 2) | (1UL << 0);

     
    while((((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->CTRL & (1UL << 16)) == 0);
    
     
    ((SysTick_Type *) ((0xE000E000UL) + 0x0010UL) )->CTRL = 0;
}


void CLK_DisableCKO(void);
void CLK_EnableCKO(uint32_t u32ClkSrc, uint32_t u32ClkDiv, uint32_t u32ClkDivBy1En);
void CLK_PowerDown(void);
void CLK_Idle(void);
uint32_t CLK_GetHXTFreq(void);
uint32_t CLK_GetLXTFreq(void);
uint32_t CLK_GetHCLKFreq(void);
uint32_t CLK_GetPCLK0Freq(void);
uint32_t CLK_GetPCLK1Freq(void);
uint32_t CLK_GetCPUFreq(void);
uint32_t CLK_SetCoreClock(uint32_t u32Hclk);
void CLK_SetHCLK(uint32_t u32ClkSrc, uint32_t u32ClkDiv);
void CLK_SetModuleClock(uint32_t u32ModuleIdx, uint32_t u32ClkSrc, uint32_t u32ClkDiv);
void CLK_SetSysTickClockSrc(uint32_t u32ClkSrc);
void CLK_EnableXtalRC(uint32_t u32ClkMask);
void CLK_DisableXtalRC(uint32_t u32ClkMask);
void CLK_EnableModuleClock(uint32_t u32ModuleIdx);
void CLK_DisableModuleClock(uint32_t u32ModuleIdx);
uint32_t CLK_EnablePLL(uint32_t u32PllClkSrc, uint32_t u32PllFreq);
void CLK_DisablePLL(void);
uint32_t CLK_WaitClockReady(uint32_t u32ClkMask);
void CLK_EnableSysTick(uint32_t u32ClkSrc, uint32_t u32Count);
void CLK_DisableSysTick(void);



   

   

   





#line 17095 "library/M451Series.h"
#line 1 "library/gpio.h"
 









 











 



 



 





 
 
 






 
 
 







 
 
 




 
 
 






#line 88 "library/gpio.h"















 
#line 192 "library/gpio.h"


   




 













 














 













 














 














 














 














 















 































 










 











 










 

















 














 



void GPIO_SetMode(GPIO_T *port, uint32_t u32PinMask, uint32_t u32Mode);
void GPIO_EnableInt(GPIO_T *port, uint32_t u32Pin, uint32_t u32IntAttribs);
void GPIO_DisableInt(GPIO_T *port, uint32_t u32Pin);


   

   

   








 
#line 17096 "library/M451Series.h"
#line 1 "library/i2c.h"
 









 



#line 1 "library/M451Series.h"









 



















 











































































































 

#line 17146 "library/M451Series.h"

 



#line 16 "library/i2c.h"









 



 



 

 
 
 
#line 47 "library/i2c.h"

 
 
 



 
 
 





   



 









 










 










 










 











 










 











 











 










 











 











 












 












 












 












 












 











 












 











 











 











 











 











 











 


 
 
 








 
static __inline void I2C_STOP(I2C_T *i2c)
{

    (i2c)->CTL |= ((0x1ul << (3)) | (0x1ul << (4)));
    while(i2c->CTL & (0x1ul << (4)));
}

void I2C_ClearTimeoutFlag(I2C_T *i2c);
void I2C_Close(I2C_T *i2c);
void I2C_Trigger(I2C_T *i2c, uint8_t u8Start, uint8_t u8Stop, uint8_t u8Si, uint8_t u8Ack);
void I2C_DisableInt(I2C_T *i2c);
void I2C_EnableInt(I2C_T *i2c);
uint32_t I2C_GetBusClockFreq(I2C_T *i2c);
uint32_t I2C_GetIntFlag(I2C_T *i2c);
uint32_t I2C_GetStatus(I2C_T *i2c);
uint32_t I2C_Open(I2C_T *i2c, uint32_t u32BusClock);
uint8_t I2C_GetData(I2C_T *i2c);
void I2C_SetSlaveAddr(I2C_T *i2c, uint8_t u8SlaveNo, uint8_t u8SlaveAddr, uint8_t u8GCMode);
void I2C_SetSlaveAddrMask(I2C_T *i2c, uint8_t u8SlaveNo, uint8_t u8SlaveAddrMask);
uint32_t I2C_SetBusClockFreq(I2C_T *i2c, uint32_t u32BusClock);
void I2C_EnableTimeout(I2C_T *i2c, uint8_t u8LongTimeout);
void I2C_DisableTimeout(I2C_T *i2c);
void I2C_EnableWakeup(I2C_T *i2c);
void I2C_DisableWakeup(I2C_T *i2c);
void I2C_SetData(I2C_T *i2c, uint8_t u8Data);

uint32_t I2C_SMBusGetStatus(I2C_T *i2c);
void I2C_SMBusClearInterruptFlag(I2C_T *i2c, uint8_t u8ClrSMBusIntFlag);
void I2C_SMBusSetPacketByteCount(I2C_T *i2c, uint32_t u32PktSize);
void I2C_SMBusOpen(I2C_T *i2c, uint8_t u8HostDevice);
void I2C_SMBusClose(I2C_T *i2c);
void I2C_SMBusPECTxEnable(I2C_T *i2c, uint8_t u8PECTxEn);
uint8_t I2C_SMBusGetPECValue(I2C_T *i2c);
void I2C_SMBusIdleTimeout(I2C_T *i2c, uint32_t us, uint32_t u32Hclk);
void I2C_SMBusTimeout(I2C_T *i2c, uint32_t ms, uint32_t u32Pclk);
void I2C_SMBusClockLoTimeout(I2C_T *i2c, uint32_t ms, uint32_t u32Pclk);
   

   

   

#line 17097 "library/M451Series.h"
#line 1 "library/crc.h"
 








 











 



 



 
 
 
 





 
 
 





 
 
 




   




 












 










 










 


void CRC_Open(uint32_t u32Mode, uint32_t u32Attribute, uint32_t u32Seed, uint32_t u32DataLen);
uint32_t CRC_GetChecksum(void);

   

   

   







 
#line 17098 "library/M451Series.h"
#line 1 "library/ebi.h"
 








 











 



 



 
 
 
 




 
 
 



 
 
 



 
 
 



 
 
 
#line 65 "library/ebi.h"

#line 73 "library/ebi.h"

   




 









 











 










 











 










 











 










 











 










 











 










 











 


void EBI_Open(uint32_t u32Bank, uint32_t u32DataWidth, uint32_t u32TimingClass, uint32_t u32BusMode, uint32_t u32CSActiveLevel);
void EBI_Close(uint32_t u32Bank);
void EBI_SetBusTiming(uint32_t u32Bank, uint32_t u32TimingConfig, uint32_t u32MclkDiv);

   

   

   







 
#line 17099 "library/M451Series.h"
#line 1 "library/rtc.h"
 








 











 



 



 
 
 
 



 
 
 





 
 
 
#line 56 "library/rtc.h"

 
 
 
#line 67 "library/rtc.h"

 
 
 






 
 
 




   




 


 
typedef struct
{
    uint32_t u32Year;            
    uint32_t u32Month;           
    uint32_t u32Day;             
    uint32_t u32DayOfWeek;       
    uint32_t u32Hour;            
    uint32_t u32Minute;          
    uint32_t u32Second;          
    uint32_t u32TimeScale;       
    uint32_t u32AmPm;            
} S_RTC_TIME_DATA_T;

   




 










 










 










 










 











 











 











 












 













 










 
static __inline void RTC_WaitAccessEnable(void)
{
     
    while((((RTC_T *) (((0x40000000UL) + 0x00040000) + 0x01000))->RWEN & (0x1ul << (16))) == (0x1ul << (16)));
    ((RTC_T *) (((0x40000000UL) + 0x00040000) + 0x01000))->RWEN = 0x0000A965UL;

     
    while((((RTC_T *) (((0x40000000UL) + 0x00040000) + 0x01000))->RWEN & (0x1ul << (16))) == 0x0);
}

void RTC_Open(S_RTC_TIME_DATA_T *sPt);
void RTC_Close(void);
void RTC_32KCalibration(int32_t i32FrequencyX100);
void RTC_GetDateAndTime(S_RTC_TIME_DATA_T *sPt);
void RTC_GetAlarmDateAndTime(S_RTC_TIME_DATA_T *sPt);
void RTC_SetDateAndTime(S_RTC_TIME_DATA_T *sPt);
void RTC_SetAlarmDateAndTime(S_RTC_TIME_DATA_T *sPt);
void RTC_SetDate(uint32_t u32Year, uint32_t u32Month, uint32_t u32Day, uint32_t u32DayOfWeek);
void RTC_SetTime(uint32_t u32Hour, uint32_t u32Minute, uint32_t u32Second, uint32_t u32TimeMode, uint32_t u32AmPm);
void RTC_SetAlarmDate(uint32_t u32Year, uint32_t u32Month, uint32_t u32Day);
void RTC_SetAlarmTime(uint32_t u32Hour, uint32_t u32Minute, uint32_t u32Second, uint32_t u32TimeMode, uint32_t u32AmPm);
uint32_t RTC_GetDayOfWeek(void);
void RTC_SetTickPeriod(uint32_t u32TickSelection);
void RTC_EnableInt(uint32_t u32IntFlagMask);
void RTC_DisableInt(uint32_t u32IntFlagMask);
void RTC_EnableSpareAccess(void);
void RTC_DisableSpareRegister(void);
void RTC_EnableSnooperDetection(uint32_t u32PinCondition);
void RTC_DisableSnooperDetection(void);

   

   

   







 
#line 17100 "library/M451Series.h"
#line 1 "library/timer.h"
 








 











 



 



 
 
 
 
#line 47 "library/timer.h"

   




 













 












 











 













 










 
static __inline void TIMER_Start(TIMER_T *timer)
{
    timer->CTL |= (0x1ul << (30));
}









 
static __inline void TIMER_Stop(TIMER_T *timer)
{
    timer->CTL &= ~(0x1ul << (30));
}











 
static __inline void TIMER_EnableWakeup(TIMER_T *timer)
{
    timer->CTL |= (0x1ul << (23));
}









 
static __inline void TIMER_DisableWakeup(TIMER_T *timer)
{
    timer->CTL &= ~(0x1ul << (23));
}









 
static __inline void TIMER_EnableCaptureDebounce(TIMER_T *timer)
{
    timer->EXTCTL |= (0x1ul << (6));
}









 
static __inline void TIMER_DisableCaptureDebounce(TIMER_T *timer)
{
    timer->EXTCTL &= ~(0x1ul << (6));
}









 
static __inline void TIMER_EnableEventCounterDebounce(TIMER_T *timer)
{
    timer->EXTCTL |= (0x1ul << (7));
}









 
static __inline void TIMER_DisableEventCounterDebounce(TIMER_T *timer)
{
    timer->EXTCTL &= ~(0x1ul << (7));
}









 
static __inline void TIMER_EnableInt(TIMER_T *timer)
{
    timer->CTL |= (0x1ul << (29));
}









 
static __inline void TIMER_DisableInt(TIMER_T *timer)
{
    timer->CTL &= ~(0x1ul << (29));
}









 
static __inline void TIMER_EnableCaptureInt(TIMER_T *timer)
{
    timer->EXTCTL |= (0x1ul << (5));
}









 
static __inline void TIMER_DisableCaptureInt(TIMER_T *timer)
{
    timer->EXTCTL &= ~(0x1ul << (5));
}










 
static __inline uint32_t TIMER_GetIntFlag(TIMER_T *timer)
{
    return ((timer->INTSTS & (0x1ul << (0))) ? 1 : 0);
}









 
static __inline void TIMER_ClearIntFlag(TIMER_T *timer)
{
    timer->INTSTS = (timer->INTSTS & ~(0x1ul << (1))) | (0x1ul << (0));
}










 
static __inline uint32_t TIMER_GetCaptureIntFlag(TIMER_T *timer)
{
    return timer->EINTSTS;
}









 
static __inline void TIMER_ClearCaptureIntFlag(TIMER_T *timer)
{
    timer->EINTSTS = (0x1ul << (0));
}










 
static __inline uint32_t TIMER_GetWakeupFlag(TIMER_T *timer)
{
    return (timer->INTSTS & (0x1ul << (1)) ? 1 : 0);
}









 
static __inline void TIMER_ClearWakeupFlag(TIMER_T *timer)
{
    timer->INTSTS = (timer->INTSTS & ~(0x1ul << (0))) | (0x1ul << (1));
}









 
static __inline uint32_t TIMER_GetCaptureData(TIMER_T *timer)
{
    return timer->CAP;
}









 
static __inline uint32_t TIMER_GetCounter(TIMER_T *timer)
{
    return timer->CNT;
}

uint32_t TIMER_Open(TIMER_T *timer, uint32_t u32Mode, uint32_t u32Freq);
void TIMER_Close(TIMER_T *timer);
void TIMER_Delay(TIMER_T *timer, uint32_t u32Usec);
void TIMER_EnableCapture(TIMER_T *timer, uint32_t u32CapMode, uint32_t u32Edge);
void TIMER_DisableCapture(TIMER_T *timer);
void TIMER_EnableEventCounter(TIMER_T *timer, uint32_t u32Edge);
void TIMER_DisableEventCounter(TIMER_T *timer);
uint32_t TIMER_GetModuleClock(TIMER_T *timer);

   

   

   







 
#line 17101 "library/M451Series.h"
#line 1 "library/wdt.h"
 








 











 



 



 
 
 
 
#line 42 "library/wdt.h"

 
 
 





   




 









 










 










 











 











 











 













 










 
static __inline void WDT_Close(void)
{
    ((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL = 0;
    return;
}









 
static __inline void WDT_EnableInt(void)
{
    ((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL |= (0x1ul << (6));
    return;
}









 
static __inline void WDT_DisableInt(void)
{
    
    ((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL &= ~((0x1ul << (6)) | (0x1ul << (2)) | (0x1ul << (3)) | (0x1ul << (5)));
    return;
}

void WDT_Open(uint32_t u32TimeoutInterval, uint32_t u32ResetDelay, uint32_t u32EnableReset, uint32_t u32EnableWakeup);

   

   

   







 
#line 17102 "library/M451Series.h"
#line 1 "library/wwdt.h"
 








 











 



 



 
 
 
 
#line 50 "library/wwdt.h"

 
 
 


   




 









 










 











 











 










 













 


void WWDT_Open(uint32_t u32PreScale, uint32_t u32CmpValue, uint32_t u32EnableInt);

   

   

   







 
#line 17103 "library/M451Series.h"
#line 1 "library/spi.h"









 



 
 
 
#line 18 "library/spi.h"









 



 



 













 
#line 61 "library/spi.h"

 
#line 71 "library/spi.h"


 





 



 





 



 




 





 



 



 
#line 120 "library/spi.h"

   




 






 







 







 







 







 







 







 







 







 







 







 







 







 







 







 







 








 








 








 







 








 







 







 







 







 









 







 







 








 








 







 







 











 
static __inline void I2S_ENABLE_TX_ZCD(SPI_T *i2s, uint32_t u32ChMask)
{
    if(u32ChMask == 0)
        i2s->I2SCTL |= (0x1ul << (16));
    else
        i2s->I2SCTL |= (0x1ul << (17));
}









 
static __inline void I2S_DISABLE_TX_ZCD(SPI_T *i2s, uint32_t u32ChMask)
{
    if(u32ChMask == 0)
        i2s->I2SCTL &= ~(0x1ul << (16));
    else
        i2s->I2SCTL &= ~(0x1ul << (17));
}






 







 







 







 







 







 







 







 







 







 







 







 










 
static __inline void I2S_SET_MONO_RX_CHANNEL(SPI_T *i2s, uint32_t u32Ch)
{
    u32Ch == (0x1ul << (23)) ?
    (i2s->I2SCTL |= (0x1ul << (23))) :
    (i2s->I2SCTL &= ~(0x1ul << (23)));
}







 







 








 









 







 







 




 
uint32_t SPI_Open(SPI_T *spi, uint32_t u32MasterSlave, uint32_t u32SPIMode, uint32_t u32DataWidth, uint32_t u32BusClock);
void SPI_Close(SPI_T *spi);
void SPI_ClearRxFIFO(SPI_T *spi);
void SPI_ClearTxFIFO(SPI_T *spi);
void SPI_DisableAutoSS(SPI_T *spi);
void SPI_EnableAutoSS(SPI_T *spi, uint32_t u32SSPinMask, uint32_t u32ActiveLevel);
uint32_t SPI_SetBusClock(SPI_T *spi, uint32_t u32BusClock);
void SPI_SetFIFO(SPI_T *spi, uint32_t u32TxThreshold, uint32_t u32RxThreshold);
uint32_t SPI_GetBusClock(SPI_T *spi);
void SPI_EnableInt(SPI_T *spi, uint32_t u32Mask);
void SPI_DisableInt(SPI_T *spi, uint32_t u32Mask);
uint32_t SPI_GetIntFlag(SPI_T *spi, uint32_t u32Mask);
void SPI_ClearIntFlag(SPI_T *spi, uint32_t u32Mask);
uint32_t SPI_GetStatus(SPI_T *spi, uint32_t u32Mask);

uint32_t I2S_Open(SPI_T *i2s, uint32_t u32MasterSlave, uint32_t u32SampleRate, uint32_t u32WordWidth, uint32_t u32Channels, uint32_t u32DataFormat);
void I2S_Close(SPI_T *i2s);
void I2S_EnableInt(SPI_T *i2s, uint32_t u32Mask);
void I2S_DisableInt(SPI_T *i2s, uint32_t u32Mask);
uint32_t I2S_EnableMCLK(SPI_T *i2s, uint32_t u32BusClock);
void I2S_DisableMCLK(SPI_T *i2s);
void I2S_SetFIFO(SPI_T *i2s, uint32_t u32TxThreshold, uint32_t u32RxThreshold);


   

   

   







 
#line 17104 "library/M451Series.h"
#line 1 "library/sc.h"
 








 











 



 



 
#line 37 "library/sc.h"

#line 48 "library/sc.h"


   




 





















 






















 











 
#line 121 "library/sc.h"











 
#line 141 "library/sc.h"










 
#line 160 "library/sc.h"










 
#line 179 "library/sc.h"







 









 









 








 
static __inline void SC_SetTxRetry(SC_T *sc, uint32_t u32Count)
{
    while((sc)->CTL & (0x1ul << (30)));
    if(u32Count == 0) {       
        (sc)->CTL &= ~((0x7ul << (20)) | (0x1ul << (23)));
    } else {
        (sc)->CTL = ((sc)->CTL & ~(0x7ul << (20))) | ((u32Count - 1) << (20)) | (0x1ul << (23));
    }
}







 
static __inline void  SC_SetRxRetry(SC_T *sc, uint32_t u32Count)
{
    while((sc)->CTL & (0x1ul << (30)));
    if(u32Count == 0) {       
        (sc)->CTL &= ~((0x7ul << (16)) | (0x1ul << (19)));
    } else {
        (sc)->CTL = ((sc)->CTL & ~(0x7ul << (16))) | ((u32Count - 1) << (16)) | (0x1ul << (19));
    }
}


uint32_t SC_IsCardInserted(SC_T *sc);
void SC_ClearFIFO(SC_T *sc);
void SC_Close(SC_T *sc);
void SC_Open(SC_T *sc, uint32_t u32CardDet, uint32_t u32PWR);
void SC_ResetReader(SC_T *sc);
void SC_SetBlockGuardTime(SC_T *sc, uint32_t u32BGT);
void SC_SetCharGuardTime(SC_T *sc, uint32_t u32CGT);
void SC_StopAllTimer(SC_T *sc);
void SC_StartTimer(SC_T *sc, uint32_t u32TimerNum, uint32_t u32Mode, uint32_t u32ETUCount);
void SC_StopTimer(SC_T *sc, uint32_t u32TimerNum);


   

   

   







 

#line 17105 "library/M451Series.h"
#line 1 "library/scuart.h"
 








 











 



 



 













   




 

 







 











 









 









 










 









 



 







 










 










 










 









 


 













 














 
















 













 












 













 


void SCUART_Close(SC_T* sc);
uint32_t SCUART_Open(SC_T* sc, uint32_t u32baudrate);
uint32_t SCUART_Read(SC_T* sc, uint8_t *pu8RxBuf, uint32_t u32ReadBytes);
uint32_t SCUART_SetLineConfig(SC_T* sc, uint32_t u32Baudrate, uint32_t u32DataWidth, uint32_t u32Parity, uint32_t  u32StopBits);
void SCUART_SetTimeoutCnt(SC_T* sc, uint32_t u32TOC);
void SCUART_Write(SC_T* sc, uint8_t *pu8TxBuf, uint32_t u32WriteBytes);

   

   

   







 
#line 17106 "library/M451Series.h"
#line 1 "library/acmp.h"
 









 



 
 
 
#line 19 "library/acmp.h"









 



 




 



 
 
 
#line 65 "library/acmp.h"

 
 
 




   




 

 
 
 








 








 













 








 








 









 








 








 








 








 








 








 








 








 








 













 








 








 

















 











 










 












 




 
void ACMP_Open(ACMP_T *, uint32_t u32ChNum, uint32_t u32NegSrc, uint32_t u32HysteresisEn);
void ACMP_Close(ACMP_T *, uint32_t u32ChNum);



   

   

   








 
#line 17107 "library/M451Series.h"
#line 1 "library/eadc.h"









 



 
 
 
#line 18 "library/eadc.h"










 



 



 

 
 
 






#line 55 "library/eadc.h"

 
 
 




#line 85 "library/eadc.h"







 
 
 
#line 101 "library/eadc.h"

   



 
 
 
 






 









 







 









 








 








 








 










 









 










 










 










 










 










 








 








 








 








 








 










 








 










 









 








 








 








 








 








 















 
#line 404 "library/eadc.h"














 
#line 428 "library/eadc.h"














 
#line 452 "library/eadc.h"














 
#line 476 "library/eadc.h"







 








 










 








 







 







 







 







 


 
 
 
void EADC_Open(EADC_T *eadc, uint32_t u32InputMode);
void EADC_Close(EADC_T *eadc);
void EADC_ConfigSampleModule(EADC_T *eadc, uint32_t u32ModuleNum, uint32_t u32TriggerSource, uint32_t u32Channel);
void EADC_SetTriggerDelayTime(EADC_T *eadc, uint32_t u32ModuleNum, uint32_t u32TriggerDelayTime, uint32_t u32DelayClockDivider);
void EADC_SetInternalSampleTime(EADC_T *eadc, uint32_t u32SampleTime);
void EADC_SetExtendSampleTime(EADC_T *eadc, uint32_t u32ModuleNum, uint32_t u32ExtendSampleTime);

   

   

   







 
#line 17108 "library/M451Series.h"
#line 1 "library/dac.h"









 



 
 
 
#line 18 "library/dac.h"










 



 




 

 
 
 



#line 57 "library/dac.h"





   




 
 
 
 






 







 







 








 







 








 








 







 







 







 







 










 








 









 









 








 








 







 


void DAC_Open(DAC_T *dac, uint32_t u32Ch, uint32_t u32TrgSrc);
void DAC_Close(DAC_T *dac, uint32_t u32Ch);
float DAC_SetDelayTime(DAC_T *dac, uint32_t u16Delay);

   

   

   







 
#line 17109 "library/M451Series.h"
#line 1 "library/can.h"
 









 



#line 16 "library/can.h"









 



 



 
 
 
 



 
 
 



 
 
 



 
 
 
typedef struct
{
    uint32_t  IdType;
    uint32_t  FrameType;
    uint32_t  Id;
    uint8_t   DLC;
    uint8_t   Data[8];
} STR_CANMSG_T;

 
 
 
typedef struct
{
    uint8_t   u8Xtd;
    uint8_t   u8Dir;
    uint32_t  u32Id;
    uint8_t   u8IdType;
} STR_CANMASK_T;




   




 










 











 










 










 












 



 
 
 
uint32_t CAN_SetBaudRate(CAN_T *tCAN, uint32_t u32BaudRate);
uint32_t CAN_Open(CAN_T *tCAN, uint32_t u32BaudRate, uint32_t u32Mode);
void CAN_Close(CAN_T *tCAN);
void CAN_CLR_INT_PENDING_BIT(CAN_T *tCAN, uint8_t u32MsgNum);
void CAN_EnableInt(CAN_T *tCAN, uint32_t u32Mask);
void CAN_DisableInt(CAN_T *tCAN, uint32_t u32Mask);
int32_t CAN_Transmit(CAN_T *tCAN, uint32_t u32MsgNum , STR_CANMSG_T* pCanMsg);
int32_t CAN_Receive(CAN_T *tCAN, uint32_t u32MsgNum , STR_CANMSG_T* pCanMsg);
int32_t CAN_SetMultiRxMsg(CAN_T *tCAN, uint32_t u32MsgNum , uint32_t u32MsgCount, uint32_t u32IDType, uint32_t u32ID);
int32_t CAN_SetRxMsg(CAN_T *tCAN, uint32_t u32MsgNum , uint32_t u32IDType, uint32_t u32ID);
int32_t CAN_SetRxMsgAndMsk(CAN_T *tCAN, uint32_t u32MsgNum , uint32_t u32IDType, uint32_t u32ID, uint32_t u32IDMask);
int32_t CAN_SetTxMsg(CAN_T *tCAN, uint32_t u32MsgNum , STR_CANMSG_T* pCanMsg);
int32_t CAN_TriggerTxMsg(CAN_T  *tCAN, uint32_t u32MsgNum);


   

   

   







 
#line 17110 "library/M451Series.h"
#line 1 "library/usbd.h"








 






 



 



 
typedef struct s_usbd_info
{
    const uint8_t *gu8DevDesc;             
    const uint8_t *gu8ConfigDesc;          
    const uint8_t **gu8StringDesc;         
    const uint8_t **gu8HidReportDesc;      
    const uint32_t *gu32HidReportSize;     
    const uint32_t *gu32ConfigHidDescIdx;  	

} S_USBD_INFO_T;

extern const S_USBD_INFO_T gsInfo;

   






 



#line 57 "library/usbd.h"


 




 
#line 76 "library/usbd.h"

 
#line 85 "library/usbd.h"

 



 
#line 97 "library/usbd.h"

 







 



 
 
 














#line 140 "library/usbd.h"
















   




 










 












 












 











 











 











 











 











 











 











 














 











 














 











 















 












 











 












 












 













 











 













 













 











 











 










 












 















 
static __inline void USBD_MemCopy(uint8_t *dest, uint8_t *src, int32_t size)
{
    while(size--) *dest++ = *src++;
}











 
static __inline void USBD_SetStall(uint8_t epnum)
{
    uint32_t u32CfgAddr;
    uint32_t u32Cfg;
    int i;

    for(i = 0; i < 8; i++)
    {
        u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFG;  
        u32Cfg = *((volatile uint32_t *)(u32CfgAddr));

        if((u32Cfg & 0xf) == epnum)
        {
            u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFGP;  
            u32Cfg = *((volatile uint32_t *)(u32CfgAddr));

            *((volatile uint32_t *)(u32CfgAddr)) = (u32Cfg | (0x1ul << (1)));
            break;
        }
    }
}









 
static __inline void USBD_ClearStall(uint8_t epnum)
{
    uint32_t u32CfgAddr;
    uint32_t u32Cfg;
    int i;

    for(i = 0; i < 8; i++)
    {
        u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFG;  
        u32Cfg = *((volatile uint32_t *)(u32CfgAddr));

        if((u32Cfg & 0xf) == epnum)
        {
            u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFGP;  
            u32Cfg = *((volatile uint32_t *)(u32CfgAddr));

            *((volatile uint32_t *)(u32CfgAddr)) = (u32Cfg & ~(0x1ul << (1)));
            break;
        }
    }
}











 
static __inline uint32_t USBD_GetStall(uint8_t epnum)
{
    uint32_t u32CfgAddr;
    uint32_t u32Cfg;
    int i;

    for(i = 0; i < 8; i++)
    {
        u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFG;  
        u32Cfg = *((volatile uint32_t *)(u32CfgAddr));

        if((u32Cfg & 0xf) == epnum)
        {
            u32CfgAddr = (uint32_t)(i << 4) + (uint32_t)&((USBD_T *) (((0x40000000UL) + 0x00040000) + 0x80000))->EP[0].CFGP;  
            break;
        }
    }

    return ((*((volatile uint32_t *)(u32CfgAddr))) & (0x1ul << (1)));
}


extern volatile uint8_t g_usbd_RemoteWakeupEn;


typedef void (*VENDOR_REQ)(void);            
typedef void (*CLASS_REQ)(void);             
typedef void (*SET_INTERFACE_REQ)(void);     
typedef void (*SET_CONFIG_CB)(void);        


 
void USBD_Open(const S_USBD_INFO_T *param, CLASS_REQ pfnClassReq, SET_INTERFACE_REQ pfnSetInterface);
void USBD_Start(void);
void USBD_GetSetupPacket(uint8_t *buf);
void USBD_ProcessSetupPacket(void);
void USBD_StandardRequest(void);
void USBD_PrepareCtrlIn(uint8_t *pu8Buf, uint32_t u32Size);
void USBD_CtrlIn(void);
void USBD_PrepareCtrlOut(uint8_t *pu8Buf, uint32_t u32Size);
void USBD_CtrlOut(void);
void USBD_SwReset(void);
void USBD_SetVendorRequest(VENDOR_REQ pfnVendorReq);
void USBD_SetConfigCallback(SET_CONFIG_CB pfnSetConfigCallback);
void USBD_LockEpStall(uint32_t u32EpBitmap);

   

   

   




 
#line 17111 "library/M451Series.h"
#line 1 "library/fmc.h"
 









 



#line 16 "library/fmc.h"









 



 



 

 
 
 


 
 
 












 
 
 



 
 
 
#line 75 "library/fmc.h"

 
 
 






   



 

 
 
 









 











 












 











 












 











 













 











 













 











 


 
 
 











 
static __inline void FMC_Write(uint32_t u32Addr, uint32_t u32Data)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x21;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT = u32Data;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);
}













 
static __inline void FMC_Write8(uint32_t u32Addr, uint32_t u32Data0, uint32_t u32Data1)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x61;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT0 = u32Data0;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT1 = u32Data1;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);
}











 
static __inline uint32_t FMC_Read(uint32_t u32Addr)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x00;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT = 0;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}












 
static __inline int32_t FMC_Erase(uint32_t u32Addr)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x22;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);

     
    if(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL & (0x1ul << (6)))
    {
        ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |= (0x1ul << (6));
        return -1;
    }
    return 0;
}










 
static __inline uint32_t FMC_ReadUID(uint8_t u8Index)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x04;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = (u8Index << 2);
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT = 0;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}










 
static __inline uint32_t FMC_ReadCID(void)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x0B;            
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = 0x0;                           
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = (0x1ul << (0));           



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG & (0x1ul << (0))) ;   

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}










 
static __inline uint32_t FMC_ReadPID(void)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x0C;           
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = 0x04;                          
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = (0x1ul << (0));          



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG & (0x1ul << (0)));   

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}










 
static __inline uint32_t FMC_ReadUCID(uint32_t u32Index)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x04;           
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = (0x04 * u32Index) + 0x10;      
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = (0x1ul << (0));          



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG & (0x1ul << (0)));   

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}













 
static __inline void FMC_SetVectorPageAddr(uint32_t u32PageAddr)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x2E;  
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32PageAddr;        
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;                



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);               
}













 
static __inline uint32_t FMC_GetVECMAP(void)
{
    return (((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPSTS & (0x7ffful << (9)));
}











 
static __inline uint32_t FMC_GetCheckSum(uint32_t u32Addr, int32_t i32Size)
{
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x2D;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT = i32Size;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;



    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);

    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x0D;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;
    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG);

    return ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPDAT;
}












 
static __inline void FMC_Write256(uint32_t u32Addr, uint32_t *pu32Buf)
{
    int32_t i, idx;
    volatile uint32_t *pu32IspData;
    

    
    idx = 0;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCMD = 0x27;
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = u32Addr;

retrigger:

    
    

    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT0 = pu32Buf[idx + 0];
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT1 = pu32Buf[idx + 1];
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT2 = pu32Buf[idx + 2];
    ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT3 = pu32Buf[idx + 3];



    ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPTRG = 0x1;

    pu32IspData = &((FMC_T *) ((0x40000000UL) + 0x0C000))->MPDAT0;
    idx += 4;

    for(i = idx; i < 256 / 4; i += 4) 
    {

        __set_PRIMASK(1); 
        do
        {
            if((((FMC_T *) ((0x40000000UL) + 0x0C000))->MPSTS & (0x1ul << (0))) == 0)
            {
                __set_PRIMASK(0);
                
                ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPADDR & (~0xful);
                idx = (((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR - u32Addr) / 4;
                
                goto retrigger;
            }
        }
        while(((FMC_T *) ((0x40000000UL) + 0x0C000))->MPSTS & (3 << (4)));

        
        pu32IspData[0] = pu32Buf[i  ];
        pu32IspData[1] = pu32Buf[i + 1];

        do
        {
            if((((FMC_T *) ((0x40000000UL) + 0x0C000))->MPSTS & (0x1ul << (0))) == 0)
            {
                __set_PRIMASK(0);
                
                ((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR = ((FMC_T *) ((0x40000000UL) + 0x0C000))->MPADDR & (~0xful);
                idx = (((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPADDR - u32Addr) / 4;
                
                goto retrigger;
            }
        }
        while(((FMC_T *) ((0x40000000UL) + 0x0C000))->MPSTS & (3 << (6)));

        
        pu32IspData[2] = pu32Buf[i + 2];
        pu32IspData[3] = pu32Buf[i + 3];
        __set_PRIMASK(0);
    }

    while(((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPSTS & (0x1ul << (0)));
}

void FMC_Open(void);
void FMC_Close(void);
void FMC_EnableAPUpdate(void);
void FMC_DisableAPUpdate(void);
void FMC_EnableConfigUpdate(void);
void FMC_DisableConfigUpdate(void);
void FMC_EnableLDUpdate(void);
void FMC_DisableLDUpdate(void);
int32_t FMC_ReadConfig(uint32_t *u32Config, uint32_t u32Count);
int32_t FMC_WriteConfig(uint32_t *u32Config, uint32_t u32Count);
void FMC_SetBootSource(int32_t i32BootSrc);
int32_t FMC_GetBootSource(void);
uint32_t FMC_ReadDataFlashBaseAddr(void);
void FMC_EnableFreqOptimizeMode(uint32_t u32Mode);
void FMC_DisableFreqOptimizeMode(void);
   

   

   








#line 17112 "library/M451Series.h"
#line 1 "library/uart.h"









 












 



 



 

 
 
 






 
 
 











 
 
 
















 
 
 




 
 
 




 
 
 






 
 
 
#line 107 "library/uart.h"


 
 
 




   




 











 












 












 











 












 












 













 











 












 












 












 












 












 






















 






















 



































 











 
static __inline void UART_CLEAR_RTS(UART_T* uart)
{
    uart->MODEM |= (0x1ul << (9));
    uart->MODEM &= ~(0x1ul << (1));
}










 
static __inline void UART_SET_RTS(UART_T* uart)
{
    uart->MODEM |= (0x1ul << (9)) | (0x1ul << (1));
}










 












 



void UART_ClearIntFlag(UART_T* uart , uint32_t u32InterruptFlag);
void UART_Close(UART_T* uart);
void UART_DisableFlowCtrl(UART_T* uart);
void UART_DisableInt(UART_T*  uart, uint32_t u32InterruptFlag);
void UART_EnableFlowCtrl(UART_T* uart);
void UART_EnableInt(UART_T*  uart, uint32_t u32InterruptFlag);
void UART_Open(UART_T* uart, uint32_t u32baudrate);
uint32_t UART_Read(UART_T* uart, uint8_t *pu8RxBuf, uint32_t u32ReadBytes);
void UART_SetLine_Config(UART_T* uart, uint32_t u32baudrate, uint32_t u32data_width, uint32_t u32parity, uint32_t  u32stop_bits);
void UART_SetTimeoutCnt(UART_T* uart, uint32_t u32TOC);
void UART_SelectIrDAMode(UART_T* uart, uint32_t u32Buadrate, uint32_t u32Direction);
void UART_SelectRS485Mode(UART_T* uart, uint32_t u32Mode, uint32_t u32Addr);
void UART_SelectLINMode(UART_T* uart, uint32_t u32Mode, uint32_t u32BreakLength);
uint32_t UART_Write(UART_T* uart, uint8_t *pu8TxBuf, uint32_t u32WriteBytes);




   

   

   







 
#line 17113 "library/M451Series.h"
#line 1 "library/pwm.h"
 








 











 



 



 
#line 38 "library/pwm.h"

 
 
 




 
 
 



 
 
 





 
 
 
#line 79 "library/pwm.h"






 
 
 
#line 96 "library/pwm.h"

#line 105 "library/pwm.h"




 
 
 







 
 
 



 
 
 
#line 136 "library/pwm.h"

 
 
 




 
 
 
#line 153 "library/pwm.h"

 
 
 
#line 165 "library/pwm.h"

 
 
 







   




 







 








 








 








 










 










 
#line 247 "library/pwm.h"









 









 









 












 
















 











 











 












 













 
#line 366 "library/pwm.h"









 










 










 






























 
#line 441 "library/pwm.h"












 












 




 
 
 
uint32_t PWM_ConfigCaptureChannel(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32UnitTimeNsec, uint32_t u32CaptureEdge);
uint32_t PWM_ConfigOutputChannel(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Frequency, uint32_t u32DutyCycle);
void PWM_Start(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_Stop(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_ForceStop(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_EnableADCTrigger(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Condition);
void PWM_DisableADCTrigger(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearADCTriggerFlag(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Condition);
uint32_t PWM_GetADCTriggerFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableDACTrigger(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Condition);
void PWM_DisableDACTrigger(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearDACTriggerFlag(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Condition);
uint32_t PWM_GetDACTriggerFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableFaultBrake(PWM_T *pwm, uint32_t u32ChannelMask, uint32_t u32LevelMask, uint32_t u32BrakeSource);
void PWM_EnableCapture(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_DisableCapture(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_EnableOutput(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_DisableOutput(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_EnablePDMA(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32RisingFirst, uint32_t u32Mode);
void PWM_DisablePDMA(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableDeadZone(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Duration);
void PWM_DisableDeadZone(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableCaptureInt(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Edge);
void PWM_DisableCaptureInt(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Edge);
void PWM_ClearCaptureIntFlag(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32Edge);
uint32_t PWM_GetCaptureIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableDutyInt(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32IntDutyType);
void PWM_DisableDutyInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearDutyIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
uint32_t PWM_GetDutyIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableFaultBrakeInt(PWM_T *pwm, uint32_t u32BrakeSource);
void PWM_DisableFaultBrakeInt(PWM_T *pwm, uint32_t u32BrakeSource);
void PWM_ClearFaultBrakeIntFlag(PWM_T *pwm, uint32_t u32BrakeSource);
uint32_t PWM_GetFaultBrakeIntFlag(PWM_T *pwm, uint32_t u32BrakeSource);
void PWM_EnablePeriodInt(PWM_T *pwm, uint32_t u32ChannelNum,  uint32_t u32IntPeriodType);
void PWM_DisablePeriodInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearPeriodIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
uint32_t PWM_GetPeriodIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableZeroInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_DisableZeroInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearZeroIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
uint32_t PWM_GetZeroIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableAcc(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32IntFlagCnt, uint32_t u32IntAccSrc);
void PWM_DisableAcc(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableAccInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_DisableAccInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearAccInt(PWM_T *pwm, uint32_t u32ChannelNum);
uint32_t PWM_GetAccInt(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearFTDutyIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
uint32_t PWM_GetFTDutyIntFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_EnableLoadMode(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32LoadMode);
void PWM_DisableLoadMode(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32LoadMode);
void PWM_ConfigSyncPhase(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32SyncSrc, uint32_t u32Direction, uint32_t u32StartPhase);
void PWM_EnableSyncPhase(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_DisableSyncPhase(PWM_T *pwm, uint32_t u32ChannelMask);
void PWM_EnableSyncNoiseFilter(PWM_T *pwm, uint32_t u32ClkCnt, uint32_t u32ClkDivSel);
void PWM_DisableSyncNoiseFilter(PWM_T *pwm);
void PWM_EnableSyncPinInverse(PWM_T *pwm);
void PWM_DisableSyncPinInverse(PWM_T *pwm);
void PWM_SetClockSource(PWM_T *pwm, uint32_t u32ChannelNum, uint32_t u32ClkSrcSel);
void PWM_EnableBrakeNoiseFilter(PWM_T *pwm, uint32_t u32BrakePinNum, uint32_t u32ClkCnt, uint32_t u32ClkDivSel);
void PWM_DisableBrakeNoiseFilter(PWM_T *pwm, uint32_t u32BrakePinNum);
void PWM_EnableBrakePinInverse(PWM_T *pwm, uint32_t u32BrakePinNum);
void PWM_DisableBrakePinInverse(PWM_T *pwm, uint32_t u32BrakePinNum);
void PWM_SetBrakePinSource(PWM_T *pwm, uint32_t u32BrakePinNum, uint32_t u32SelAnotherModule);
uint32_t PWM_GetWrapAroundFlag(PWM_T *pwm, uint32_t u32ChannelNum);
void PWM_ClearWrapAroundFlag(PWM_T *pwm, uint32_t u32ChannelNum);


   

   

   







 
#line 17114 "library/M451Series.h"
#line 1 "library/pdma.h"
 








 











 



 



 


 
 
 




 
 
 




 
 
 





 
 
 



#line 69 "library/pdma.h"

 
 
 
#line 96 "library/pdma.h"

 
 
 





   



 









 










 










 










 










 










 










 











 











 











 











 











 











 










 


 
 
 
void PDMA_Open(uint32_t u32Mask);
void PDMA_Close(void);
void PDMA_SetTransferCnt(uint32_t u32Ch, uint32_t u32Width, uint32_t u32TransCount);
void PDMA_SetTransferAddr(uint32_t u32Ch, uint32_t u32SrcAddr, uint32_t u32SrcCtrl, uint32_t u32DstAddr, uint32_t u32DstCtrl);
void PDMA_SetTransferMode(uint32_t u32Ch, uint32_t u32Peripheral, uint32_t u32ScatterEn, uint32_t u32DescAddr);
void PDMA_SetBurstType(uint32_t u32Ch, uint32_t u32BurstType, uint32_t u32BurstSize);
void PDMA_EnableTimeout(uint32_t u32Mask);
void PDMA_DisableTimeout(uint32_t u32Mask);
void PDMA_SetTimeOut(uint32_t u32Ch, uint32_t u32OnOff, uint32_t u32TimeOutCnt);
void PDMA_Trigger(uint32_t u32Ch);
void PDMA_EnableInt(uint32_t u32Ch, uint32_t u32Mask);
void PDMA_DisableInt(uint32_t u32Ch, uint32_t u32Mask);


   

   

   







 
#line 17115 "library/M451Series.h"
#line 1 "library/tk.h"
 









 



#line 16 "library/tk.h"









 



 



 
















#line 58 "library/tk.h"













#line 91 "library/tk.h"


   




 








 








 









 










 







 











 











 
















 







 







 








 




























 



























 



 
 
 
void TK_Open(void);
void TK_Close(void);
void TK_SetScanMode(uint32_t u32Mode);
void TK_ConfigSensitivity(uint32_t u32PulseWidth, uint32_t u32SenseCnt, uint32_t u32AVCCHSel);
void TK_SetCapBankPol(uint32_t u32CapBankPolSel);
void TK_EnableTkPolarity(uint32_t u32Mask);
void TK_DisableTkPolarity(uint32_t u32Mask);
void TK_SetCompCapBankData(uint32_t u32TKNum, uint32_t u32CapData);
void TK_SetTkPol(uint32_t u32Mask, uint32_t u32PolSel);
void TK_SetRefKeyCapBankData(uint32_t u32CapData);
void TK_SetScanThreshold(uint32_t u32TKNum, uint32_t u32HighLevel, uint32_t u32LowLevel);
void TK_EnableInt(uint32_t u32Msk);
void TK_DisableInt(uint32_t u32Msk);


   

   

   







 
#line 17116 "library/M451Series.h"
#line 1 "library/otg.h"
 









 



 
 
 
#line 19 "library/otg.h"









 



 




 



 
 
 






   




 

 
 
 







 







 








 







 







 







 







 







 









 









 




















 




















 




















 




















 













 




   

   

   








 
#line 17117 "library/M451Series.h"

typedef volatile unsigned char  vu8;
typedef volatile unsigned long  vu32;
typedef volatile unsigned short vu16;




#line 17131 "library/M451Series.h"

#line 17138 "library/M451Series.h"

   







 



#line 3 "___Main.c"
#line 1 "H/CS_Robert.h"
				


#line 21 "H/CS_Robert.h"
























							
							

							
							
							
							
							

							
							
							
							
							
							










































#line 109 "H/CS_Robert.h"


















#line 133 "H/CS_Robert.h"
























#line 167 "H/CS_Robert.h"













#line 186 "H/CS_Robert.h"



































typedef unsigned char uChar;
typedef unsigned short uInt;
typedef signed short Int16;
typedef unsigned long uLong;
typedef signed long Long;



typedef struct bits {
	uChar b0:1;
	uChar b1:1;
	uChar b2:1;
	uChar b3:1;
	uChar b4:1;
	uChar b5:1;
	uChar b6:1;
	uChar b7:1;
	} BITS;
typedef union bit_char {
	uChar byte;
	BITS bit;
	} BIT_CHAR;























	





 
#line 285 "H/CS_Robert.h"





















#line 313 "H/CS_Robert.h"










#line 329 "H/CS_Robert.h"


#line 337 "H/CS_Robert.h"











































































































#line 452 "H/CS_Robert.h"


#line 460 "H/CS_Robert.h"


































































































#line 570 "H/CS_Robert.h"







#line 583 "H/CS_Robert.h"






#line 595 "H/CS_Robert.h"

#line 602 "H/CS_Robert.h"





















#line 631 "H/CS_Robert.h"


























































#line 698 "H/CS_Robert.h"




#line 715 "H/CS_Robert.h"


















#line 742 "H/CS_Robert.h"





#line 757 "H/CS_Robert.h"


#line 766 "H/CS_Robert.h"




#line 778 "H/CS_Robert.h"


#line 789 "H/CS_Robert.h"









#line 804 "H/CS_Robert.h"

#line 811 "H/CS_Robert.h"








#line 825 "H/CS_Robert.h"
























































#line 1067 "H/CS_Robert.h"




#line 1078 "H/CS_Robert.h"








#line 1096 "H/CS_Robert.h"







#line 1110 "H/CS_Robert.h"



































enum{
	E_485_write_2byte=1
	,E_485_write_1byte
	,E_485_read_2byte
	,E_485_read_1byte
	,E_485_inc_updown_1byte
	,E_485_read_para
	,E_485_write_para	
	,E_485_write_1byte_return	
};



enum{
	E_485_motor_stop=1
	,E_485_motor_forward
	,E_485_inc_up_down
	,E_485_inc_feedback
	,E_485_inc_set_AD
	,E_485_read_err=6
	,E_485_H_page		
	,E_485_reset_err
	,E_485_set_motor_rpm
	,E_485_read_set_motor_rpm=10
	,E_485_read_amp
	,E_485_ESP
	,E_485_inc_stop
	,E_485_cal_inc
	,E_485_get_inc_max=15
	,E_485_get_inc_min
	,E_485_set_spd_acc		
	,E_485_set_spd_dec
	,E_485_motor_backward
	,E_485_get_spd_acc		
	,E_485_get_spd_dec	
	,E_485_read_real_rpm
	,E_485_read_control	
	,E_485_set_para
	,E_485_cal_inc_state
};




















 


























































#line 1288 "H/CS_Robert.h"


















#line 1313 "H/CS_Robert.h"
















#line 1335 "H/CS_Robert.h"


















#line 1359 "H/CS_Robert.h"

































#line 1399 "H/CS_Robert.h"

#line 1413 "H/CS_Robert.h"

#line 1423 "H/CS_Robert.h"



























 















 












 

#line 1490 "H/CS_Robert.h"

   





 












#line 1518 "H/CS_Robert.h"




















#line 1544 "H/CS_Robert.h"












































































































































#line 1690 "H/CS_Robert.h"


















#line 1714 "H/CS_Robert.h"




#line 1724 "H/CS_Robert.h"


















































#line 1781 "H/CS_Robert.h"



#line 1790 "H/CS_Robert.h"







	
#line 1810 "H/CS_Robert.h"

































typedef struct
{

    volatile uint32_t ram;            

} iec_chk1_addr;

typedef struct
{

    volatile uint32_t ram;            

} iec_chk2_addr;










#line 4 "___Main.c"
#line 1 "H/CS_main.h"
void F_2mSecProcess(void);
void F_SystemInit(void);
void Sub_Init_Sys(void);
void Sub_Init_IO(void);
void Sub_Init_TimerA(void);
void Sub_Init_TimerB(void);
void Sub_Init_TimerC_PWM(void);
void Sub_Init_UART0(void);
void Sub_Init_UART1(void);
void F_PowerOnString(void);
void A_SWCTRL(uChar onoff);
void Force_IdleMode(void);
void F_CheckSleep(void);
void test(void);

void F_BeepPulse(void);
void F_BeepProcess(void);
void F_KeyboardScan(void);
uChar GetASCII (uChar data);
void read_UID(void);




void F_idle_mode(void);
void F_manual_mode(void);
void F_SafetyMode(void);
void F_ErrorMode(void);


void F_5K_mode(void);
void F_FTest_mode(void);
void F_THR_mode(void);
void F_hiit_mode(void);
void F_program_mode(void);
void F_all_setting_Mode(void);

void key_selt_program(void);
void key_start_to_run(void);
void key_start_to_QK_run(void);		
void key_to_setting_mode(void);
void data_init(void);
void DoSetting(void);
void Reset(void);
void ev_Enable_INT(void);
void F_normal_mode(void);









void flash_7Seg(uChar Saddr);

void Display_7Seg8(void);
void Display_7Seg8_2s(void);
void Display_7Seg8_2digital(void);
void Display_speed(void);
void Display_incline(void);




void Set7SegRam(uChar data);


void F_Check7Seg(uChar Tdata,uChar Taddr);
void F_Show7Seg(uChar Tdata,uChar Taddr);
void F_Clear7Seg(uChar Taddr);
void Display_7Seg8p(uChar sft);
void F_Check7Seg2(uChar Tdata,uChar Taddr);
void F_Show7Seg2(uChar Tdata,uChar Taddr);
void F_Clear7Seg2(uChar Taddr);
void Display_7Seg2_8(uChar sft);



void F_ClearMiChar(uChar Taddr);
void F_ShowMiChar(uChar Tdata,uChar Taddr);
void F_CheckMiChar(uChar Tdata,uChar Taddr);
void Display_W16(uChar sft);

void Display_W8(uChar sft);
void Display_W8_s2(uChar sft);
void Display_W8_2(uChar sft);
void Display_W16_3(uChar sft);
void Clear_M4(uChar sft);
void Clear_M3(uChar sft);
void Clear_M2(uChar sft);
void display_run_init(void);


void check_string_order_flag(void);
void Disp_warm_timr(void);
void Display_W16_s3(uChar sft);
void Display_W16_s2(uChar sft);
void Display_W8_2_s2(uChar sft);
void Display_7Seg16_d3(uChar sft);
void Display_W16_3_s2(uChar sft);
void summary_auto_scan(void);	
void F_Show7Seg_all(void);











void Int_BCD(void);
void Char_BCD(void);
void Char_HEX(void);

void Force_Wait(uChar data8);
void Force_Wait_Beep(uChar data8);

void DelayX(uInt cnt);
void F_DataProcess(void);
void F_ErrorProcess(void);


void set_inc_table(void);










void ClearActionMode(void);
void F_5K_mode(void);
void key_stop_setting_to_idle(void);
void F_321go_load(void);
void Key_UpDn_SPD(void);
void Key_SelSegData(void);
void Key_UpDn_INC(void);
void F_TimeUpDownEvent(void);
void disp_spd_key_press(void);
void F_dist_down_event(void);
void set_top_spd(void);
void F_idle_mode_init(void);
void Key_THR_UpDown(void);
void stop_treadmill(void);
void key_enter_to_see_score(void);
void THR_inc_inc(void);
void THR_inc_dec(void);

void key_stop_to_pause(void);
void key_stop_to_workout(void);

void PowerDownFunction(void);









void F_RxProcess0_FmMCU(void);
void run_RS485(void);
void Tx0_out(void);
unsigned int crc_chk(uChar *data, uChar length);
















void F_HoldKeyProcess(void);
void ClearHoldKeyStatus(void);
void F_ScanLine(void);
void F_CalKeyValue(void);
void F_NumberTransfer4(void);
void F_NumberTransfer_spd(void);
void clr_key_NBuf(void);
void set_spd_clr_key_cnt(void);
void set_data_up_key_chk(void);
void set_data_down_key_chk(void);
void keypad_overRange_reset(void);
void keypad_overRange_reset_spd(void);
void F_set_clr_key_cnt(void);












void F_safeykey(void);
void select_err_string(uChar SelStr);
void F_FactoryMode(void);

void F_EngMode(void);
void prodcut_test_mode(void);
void error_to_stop_inverter(void);











void read_FTest_profile(void);
void cal_hiit_ttl_line(void);
void Disp_FTest_score(void);




void F_TimeUpDownEvent_hiit(void);	
void cal_hiit_disp_level(void);
void cal_hiit_interval_cnt(void);
void F_disp_FTest(void);
void Disp_ctt_level(void);
void F_disp_ftest_workout(void);













void F_SaveOdo(void);
uChar EE_Read8(uChar ReadAddr8);
void EE_Write16(uChar WriteAddr8,uInt data16);
uInt EE_Read16(uChar ReadAddr8);
void EE_Write8(uChar WriteAddr8,uChar data8);
void F_Read_AllEEPROM(void);
void F_InitValue_EEROM(void);
void Init_I2C(void);









void check_incline_zero(void);

void Display_SpeedValue(void);
void SpeedProcess(void);


void Incline_process_enable(void);
void Incline_error_detect(void);

void clear_action_inc_WC(void);

void inc_stop(void);
void inc_err_detect(void);


void f_reed_switch_speed_dect(void);
void f_cal_speed(void);











void Sub_Init_UART1(void);
void Gem3_sds_receive(void);
void Gem3_sds_trans(void);

uint8_t sds_rx_chksum(uint8_t * data, uint8_t len);
uint8_t sds_tx_chksum(uint8_t * data, uint8_t len);















void F_RxProcess3(void);
void Tx3_out(void);

void WriteUSART3(uChar data);

void F_TxProcess3(void);

void F_10msecLoop_deviceScan(void);












void get_SPI_data(void);

void Init_SPI(void);









void flash_line_led(void);





extern const uChar T_7SegAddr[];
extern const uChar T_7SegCharTable[];

extern const uChar TStr_empty[];	
extern const uint32_t T_lgiht_level[];








void TIMER_Close(TIMER_T *timer);

void IEC_chk_ram_cycle(void);
void IEC_chk_rom_cycle(void);
void Init_WDT(void);
void clr_WDT_cnt(void);
void IEC_chk_IO(void);
void IEC_chk_err_occur(void);
void IEC60730_CPU_Reg_Test(void);

uChar IEC60730_CPU_PC_Test(void);


uLong IEC60730_FullRamMarchC_WOM(void);
uLong IEC60730_FullRamMarchX_WOM(void);
uLong IEC60730_FullRamMarchX_WOM_2(void);
uLong IEC60730_PartRamMarchC_WOM(void);
uLong IEC60730_PartRamMarchX_WOM(void);

uLong IEC60730_RAM_MarchC_Test_RunTime(uint32_t*);
uLong IEC60730_RAM_MarchX_Test_RunTime(uint32_t*);

void IEC_chk_clk_time1(void);
void IEC_chk_int_time1(void);

void IEC_init_chk(void);

void IEC_chk_EEPROM(void);

void IEC_compare_speed(void);

void IEC60730_CPU_Reg_Test_RunTime(void);
void IEC60730_Flash_Test_runtime(void);
void IEC60730_RAM_MarchC_Test_runtime(void);
void IEC60730_RAM_MarchX_Test_runtime(void);
void IEC60730_RAM_MarchCX_Test_runtime(void);
void IEC_runtime_test(void);
void IEC_chk_RAM(void);

void RS485_no_resp_chk(void);

extern const uChar KNOWN_CRC_table[1];


extern const uChar __FW_data1;
extern const uChar __FW_data2;






extern const uLong __ldrom_stop;




void ChkLdromStop(void);


#line 5 "___Main.c"

#line 1 "SRC/CS_Ram.c"



uChar Test1,Test2,Test3,Test4,Test5,Test6,Test7,Test8,Test9,Test10;
uInt test16_10,test16_11,test16_12,test16_13,test16_14,test16_15,test16_16,test16_17,test16_18,test16_19,test16_20;

uChar RS485_test1;
uLong test32_1,test32_2,test32_3,test32_4,test32_5,test32_6,test32_7,test32_8,test32_9;
uLong test32_10,test32_11test32_12,test32_13,test32_14,test32_15,test32_16,test32_17,test32_18;

uInt test16_1,test16_2,test16_3,test16_4,test16_5,test16_6,test16_7,test16_8,test16_9;
uInt test216_1,test216_2,test216_3,test216_4;

uInt test16_21,test16_22,test16_23,test16_24,test16_25,test16_26,test16_27,test16_28,test16_29;


uChar Test_buf1[10];
uInt Test_buf1_cnt;

uInt Test16_buf_1[200];
uInt Test16_buf_2[200];
uInt Test16_buf_3[200];

uInt Test16_buf_1_cnt;



uChar inc_home_test_level;




uInt catch_bug_timr;

BIT_CHAR catch_bug_Flags;
















uInt aa16, aa162,aa163;
uInt aaDist;		

uChar aaStr,bbStr,ccStr;	

uChar gem3_notify_buff[10];

uChar uart_buf[2000];
uInt uart_buf_cnt;

char nameT[];
uChar t8Data = 0;
uLong t32Data = 0;

uChar i2;

BIT_CHAR FtmsFlags1,FtmsFlags2; 	

















	

#line 96 "SRC/CS_Ram.c"

uChar Gem3_ant_powerDev_ID[5][4];
uChar Gem3_ant_powerDev_ID_cnt;
uChar Gem3_ant_cadenceDev_ID[5][4];
uChar Gem3_ant_cadenceDev_ID_cnt;
uChar Gem3_ant_heartDev_ID[5][4];
uChar Gem3_ant_heartDev_ID_cnt;


uChar Gem3_ble_powerDev_ID[5][6];		
uChar Gem3_ble_powerDev_name[5][20];
uChar Gem3_ble_powerDev_name_len[5][1];
uChar Gem3_ble_powerDev_ID_cnt;
uChar Gem3_ble_cadenceDev_ID[5][6];
uChar Gem3_ble_cadenceDev_name[5][20];
uChar Gem3_ble_cadenceDev_ID_cnt;
uChar Gem3_ble_heartDev_ID[5][6];
uChar Gem3_ble_heartDev_name[5][20];
uChar Gem3_ble_heartDev_name_len[5][1];
uChar Gem3_ble_heartDev_ID_cnt;

uChar Gem3_device_type_to_app;	
	
uChar Gem3_serial_tx_buf[40];
uChar Gem3_sds_rx_len;
uChar Gem3_sds_rx_len0;

uChar Gem3_serial_temp_buf[30];
uChar Gem3_serial_rx_buf[2][30];
uChar Gem3_serial_rx0_buf[60];
uChar Gem3_serial_rx1_buf[60];
uChar Gem3_serial_rx_pkg_cnt;



uChar *p1,*p2,*p3,*p4,*p5,*ptemp;

struct{	

		uChar Hrs_10mSec;
		uChar Check;	 
		
		
		uChar gymStatus;
		uint8_t gym_simu_grade[8];
		uChar gymName[10];
		uChar WorkoutData[50];
		
		
		
		
		
		uChar bleCfg_DeviceName[10];
		uChar bleCfg_DeviceName_Len;
		
		uChar DealyScanHrs;
		uChar HRSIdxN;	
		uChar HRSIdx;
		uChar HRS_Name_Show[15+5];
		
		uChar HRS_MAC_Show[6+1];
		uChar bleRec_idxN,bleRec_idx;
		uChar bleRec_sel,bleRec_sel_connt;	
		
		uChar bleRec_Buff[5+1][6];
		uChar bleRec_Name[5][15];
		
		uChar bleRec_Buff_connected[4][6];
		
		
		
		uChar antRec_idxN,antRec_idx;		
		uChar antRec_sel,antRec_sel_connt;	
		
		
		uChar antRec_Buff[5][4];
		


		uChar IdxW,IdxR,IdxBuff[10];
		}Gem3;



	struct{		
		uChar Ver[3];
		}Gem3Ver;
struct{		

		uChar status;	
		
		
		uChar antID,antSerialNum;		
		uChar bleName;	 
		uChar	FECEn;

		
		
		
		

		
		}_ck;


struct{ 
	uInt ID;
	
	uChar antCfg_ID[3];
	uChar Cnt;	
 }MyZone;




BIT_CHAR Gem3Flag0;
BIT_CHAR Gem3Flag1;
BIT_CHAR Gem3Flag2;


























BIT_CHAR app_status_Flag0;
BIT_CHAR app_status_Flag1;
BIT_CHAR app_status_Flag2;

#line 252 "SRC/CS_Ram.c"

#line 261 "SRC/CS_Ram.c"
	






BIT_CHAR rsp_app_Flag0;		
BIT_CHAR rsp_app_Flag1;
#line 278 "SRC/CS_Ram.c"




uChar app_belt_state_d0;
uChar app_belt_state_d1;
uChar app_delay_in_use_time;


#line 295 "SRC/CS_Ram.c"

BIT_CHAR ant_status_Flag0;
BIT_CHAR ant_status_Flag1;

#line 307 "SRC/CS_Ram.c"







BIT_CHAR ble_status_Flag0;
BIT_CHAR ble_status_Flag1;
BIT_CHAR ble_status_Flag2;

#line 324 "SRC/CS_Ram.c"










uChar connect_HR_ant_or_ble;
uChar connect_power_ant_or_ble;

uChar disconnect_HR_ant_or_ble;
uChar disconnect_power_ant_or_ble;

uChar scan_ant_ble_device_time;
uChar chk_ant_ble_connect_time;
uChar chk_ant_ble_disconnect_time;


uLong gem3_watt;
uLong gem3_rpm;
uLong gem3_crank_revo;			
uLong gem3_crank_revo_old;
uLong gem3_crank_time;			
uLong gem3_crank_time_old;
uChar gem3_21007_crank_time;	

uLong gem3_rpm2;
uLong gem3_rpm3;

uChar gem3_cmd_err_cnt;	

uChar ctrl_gem3_flow;	
uChar init_gem3_flow;	
uChar ping_gem3_cnt;	
uChar ping_gem3_ok_cnt;	

uChar idle_gem3_flow;	
uChar gem3_flow_err_cnt;	

uInt gem3_flow_cmd_delay;	

uChar gem3_enable_adver_delay;	
uChar gem3_wait_HR_connect_delay;	
uChar gem3_wait_power_connect_delay;	

uChar gem3_disconnect_HR_device_cnt;
uChar gem3_disconnect_power_device_cnt;


struct{				
	uChar Value;		
	uChar Old;		
	uChar WaitTime;		
	uChar Test1Old,Test2Old;
	uChar Mode;
#line 388 "SRC/CS_Ram.c"
	
	}Heart;

struct{
	uInt Set8;		
	uInt Set8_old;		

	uChar ChangeWaitTime_lift;

	uChar up_down;			
	uInt IncAD16;			
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Ble;

char nameT[8]={"EBR1_   "};

















BIT_CHAR str_flag1;
BIT_CHAR str_flag2;
BIT_CHAR str_priority_flag;
BIT_CHAR dot_str_flag1;
BIT_CHAR DisplayChangeFlags;
BIT_CHAR DisplayChangeFlags1;
BIT_CHAR DisplayChangeFlags2;
BIT_CHAR DisplayChangeFlags3;
BIT_CHAR DisplayChangeFlags4;
BIT_CHAR DisplayChangeFlags5;

BIT_CHAR flash_flag1;


BIT_CHAR flash_flag2;

#line 447 "SRC/CS_Ram.c"




















































	

















uChar TwinTime;	

uChar seg_string_buf[10];	
uChar seg_string_timr_buf[10];	
uChar seg_string_buf_idx; 
uChar seg_string_buf_flash_idx; 
uChar seg_string_chg_timr; 
uChar seg_string_timr; 
uChar seg_string_num;
uChar seg_string_priority;	
							
							
							
							
			


uChar TestIndex;
uChar SegAddr;
uChar SegData[2];

uChar one_string_Num;

uChar hiit_dot_start_line;
uChar hiit_dot_flash_line;
uChar hiit_flash_sprint_no;
uChar hiit_flash_sprint_time;




const uChar* Taddr;
const uChar* Saddr;

struct{
	uChar Counter;		
	uInt SegStartAddr;
	uInt SegEndAddr;		
	uInt DotStartAddr;
	uInt DotEndAddr;		
	uChar DotStringWaitTime;		
	uChar SegStringWaitTime;	


	uChar _7Seg[6];		
	uChar _7Seg2[6];

	uInt _7Seg16[3];		
	
	uChar Lap[4];
	uChar HR[3];
	uChar Lap_HR[8];



	uChar BLE;
	uChar select_LED;	
	
	uChar PicIndex;
	uChar LCDAddress;
}Display;


uChar SegAddr;

uChar summary_auto_scan_timr;










BIT_CHAR factory_flag;
BIT_CHAR engineer_flag;



uChar Range,Range2;
uChar acc_temp,dec_temp;
uChar spd_M_max;
uChar spd_E_max;
uChar spd_M_min;
uChar spd_E_min;
uChar eeprom_err_cnt;

uChar spd_DM_dot_level[9];	

uChar err_string_Num;
uChar eng_mode_250ms;		








BIT_CHAR StatusFlags;

BIT_CHAR system_flag1;
BIT_CHAR system_flag2;
BIT_CHAR system_flag3;

BIT_CHAR lwr_err_flag;
BIT_CHAR err_flag;




#line 638 "SRC/CS_Ram.c"


#line 648 "SRC/CS_Ram.c"


















#line 673 "SRC/CS_Ram.c"


#line 683 "SRC/CS_Ram.c"


uChar flash_unit_data;

uInt safty_timer;
uChar system_err_code;

uChar _100us;
uChar _100us2;

uChar _2msec;
uChar _2msec2;
uChar _6msec;

uChar _10msec;
uChar _250msec;
uChar _250msec2;


uInt temperature_cnt;

uChar cal_inc_state;		
							
							
							
							
							
							
							
							
							
							
							
							




unsigned long update_result;
unsigned long update_ver;













uInt spd_max_Hz;
uInt spd_acc_rate,spd_dec_rate;
uInt unit;
uInt inc_max_AD,inc_min_AD;		
uInt dec_max_AD,dec_min_AD;		

















struct{				
	uChar ScanLine;										
	uInt KeyBuffer;										
	uInt PORTDBuffer[1];
	uInt TempPortD;
	uInt TempPortD0,TempPortD1,TempPortD2,TempPortD3,TempPortD4,TempPortD5;
	uInt XorPortD;										
	uChar MultiKeyCode;								
	uChar MultiKeyTime;								
	uInt BackUpPortD;
	
	uChar NBuf[5];
	uChar NValByte1,NValByte2;
	uInt NValWord;
	uInt BufData;

}Key;

uChar start_key_cnt;
uChar start_key_time;
uChar spd_inc_key_delay;
uChar inc_key_check;		




uChar	key_delay;











BIT_CHAR beep_flag1;
BIT_CHAR beep_flag2;

#line 807 "SRC/CS_Ram.c"



uChar BeepTime,BeepCnt2;
uChar Beep_delay_cnt;

uChar Beep_3sec_cnt;










BIT_CHAR select_flag;
BIT_CHAR ftest_flag;









												




uInt set_data_temp16;
uChar set_data_temp8;

uChar show_set_data_selt;

uInt max_data_temp,min_data_temp,default_data_temp;


uInt MeterTime;	





uChar inc_avg;
uChar inc_avg_timer;
uLong inc_avg_cnt;
uLong inc_avg_data;





















BIT_CHAR mode_flag;
BIT_CHAR main_flag1;
BIT_CHAR main_flag2;






#line 896 "SRC/CS_Ram.c"







uChar set_table_select;
uChar set_table_select_idx;
uChar set_table_select_idx_old;
uChar set_select;

uChar FTest_cnt;
uChar THR_cnt;

uChar action_setting1;
uChar MainMode;	
uChar SaveFlag;	

uChar warm_play_cool_timr;	
							

struct{		
	uChar Speed[35];
	uChar Incline[35];
	
	uChar Incline_WC[4];	
							
							
							
	
										
	uChar Mode1;
	uChar Mode2;
	uChar Mode3;
	uChar Mode4;
	uChar Mode5;
	uChar ModeTime;		
	uChar _10mSec;			
	uInt ChangeTime,ChangeTime2;		
	uInt ChangeTimeCounter;	
	uChar SpeedOld;			


	uChar Level;			
	uChar Track_Level;			
	
	uInt SleepTime;		
	uInt TrackNum;	
	uChar hiit_line_cnt;
}Action;


struct{				
	uChar Profile;		 			
	uChar Profile_backup_symm;		 			

	uChar Profile_BackUp;
	uChar Profile_ScanIndex;
	uChar SegData; 
	uChar SegData_BackUp; 

	uChar Seg_ScanIndex; 
	
	uChar Dot_Sec;
	uChar Seg_Sec;

	uChar Dot_ScanFlashTime; 
}Select;










BIT_CHAR incline_flag;
BIT_CHAR incline_flag1;
BIT_CHAR incline_flag2;






















#line 1006 "SRC/CS_Ram.c"


uInt inc_ad_reg_1[9];
uInt inc_ad_sum1;
uChar inc_ad_reg_cnt;


uInt inc_timr;
uInt inc_timr_up_temp;
uInt inc_timr_down_temp;

uInt inc_timr_old;
uInt inc_timr_target;
uChar inc_max;

uInt inc_chg_UpDown_timr;

uChar inc_7Seg_timr;

uChar inc_state;
uInt inc_highest_ad;
uInt inc_lowest_ad;
uInt inc_ad_stop_diff;		
uInt inc_ad_diff_div2;		
uInt inc_ad_chg_timr;
uInt inc_err_cnt;		
uInt inc_table_ad[26+1];



uInt inc1_ad_reg_1[64+1];
uLong inc1_ad_sum1;








uInt IadBuf[16];		

struct{
	uInt Set8;		
	uInt Set8_backup;		
	uInt Set8_old;		

	uChar ChangeWaitTime_lift;

	uChar up_down;			
	uInt SetAD8;			
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Inc;





BIT_CHAR incline2_flag;
BIT_CHAR incline2_flag2;

#line 1077 "SRC/CS_Ram.c"




uChar inc2_ad_delay;


uInt inc2_chg_UpDown_timr;

uInt inc2_highest_ad;
uInt inc2_lowest_ad;
uInt inc2_ad_stop_diff;
uInt inc2_ad_diff_div2;
uInt inc2_ad_chg_timr;

uInt inc2_err_cnt;	
uChar inc2_state;




struct{

	
	uChar Set8;		
	uChar Set8_old;		
	
	
	
	

	
	uChar ChangeWaitTime_lift;

	uChar up_down;			
	uInt SetAD8;			
	uInt SetAD8_old;
	uInt AD8,AD8_Old;
	uInt AD8_temp,ADMax,ADMin;
	uChar err_timr;
}Inc2;












uChar chg_spd_run_way;

uChar chg_spd_run_way;


uInt real_speed;			
uInt real_speed_10m;			
uLong avg_speed_1mm;			

uLong real_dist_mm;			

uInt avg_watts;		
uInt watts;			
uLong avg_watt_sum;		
uLong avg_watt_cnt;		

uInt real_rpm;		
uInt avg_rpm;		
uLong avg_rpm_sum;		
uLong avg_rpm_cnt;		

	
uInt t_reed_switch_rpm[5];
uChar t_reed_switch_rpm_cnt;
uInt reed_switch_rpm_total;
uInt reed_switch_rpm;
uInt reed_switch_rpm_display;

uChar reed_switch_rpm_i;
uInt reed_switch_1ms_cnt;
uChar reed_switch_hi_low_cnt_for_cal;
uChar reed_switch_hi_low_cnt_for_cal_old;
uChar reed_switch_hi_low_cnt;
uInt reed_switch_cnt_for_cal;
uInt reed_switch_cnt_for_cal_old;
uInt tatal_angle_gap;
uInt reed_switch_true_speed16;
uChar reed_switch_distance_cnt;

uInt reed_switch_cnt_for_spd_delay;


uChar reed_switch_hi_low_for_spd_delay;

BIT_CHAR reed_switch_capture_flags;
BIT_CHAR spd_flag;

#line 1183 "SRC/CS_Ram.c"


#line 1192 "SRC/CS_Ram.c"













BIT_CHAR speed_flag;
BIT_CHAR speed_flag2;

#line 1216 "SRC/CS_Ram.c"








uChar SpeedOrderOut;		
uInt SpeedOrderCounter;	
uChar SpeedMinOrder;		
uChar TestSpeedCounter;
uChar TopSpd8;
uChar top_spd_min;		
uChar top_spd_max;
uInt top_spd16_tmp;		

uInt real_rpm_raw;					
uLong real_rpm_raw_to_console;		
uLong real_rpm_raw_to_console_sum;	
uInt real_rpm_raw_to_console_buf[17];		
uChar real_rpm_raw_to_console_buf_cnt;		
uLong real_speed_temp;	
						
uInt spd_cool_time;	

struct{
	uInt  Set16;	
	uInt  Set16_old;	
	uInt  Max16;	
	uInt  Max8,Min8;		
	uInt Top8;
	uInt Top8_for_warm;
	uInt Set8;			
	uInt Set8_old;			
	uInt Value8;		
	uInt Value8_complement;		
	uInt Value8_metric;		
	uChar DetectorWait;	
	uInt IntTime;		
	uInt Counter;		
	uInt CalTime;		
	uInt CalCounter;	
	uInt RPM;			

	uChar _30NoRPM;
	uInt AvgRPM;
	uInt AvgRPMCnt;
	unsigned long AvgRPMData;
	uInt AvgValue;		
	unsigned long AvgValue8Data;
	uInt AvgValue8;
	uLong AvgValue8Cnt;

	uChar back_to_x;		
}Speed;













BIT_CHAR time_flag;







struct{
	
	uLong hour;		
	uLong Minute;	
	uLong Second;	
}OdoTime;

struct{
	
	uLong km;		
	uLong meter;		
}OdoMeter;	
uLong OdometerTemp;	


struct{
	uChar Second;	
	uChar Minute;	
	uChar passSecond;	
	uChar passMinute;	
	uChar Hour;
	uChar SetMinute;	
	uChar SetSecond;	
	uChar Temp; 	
	uChar PicChange;	
	uChar ttt1;

	uChar TotalMin16;	
	uChar TotalSec; 
	uChar set5k_minute;
}Time;
uChar cool_down_time;
uChar warm_up_time;


struct{
	uLong elapsed_dist;			
	uLong total_dist;			
	uLong total_temp;			
	uLong Set16;			
	uLong Value;			
	uLong Temp;			
	uLong LevelTime;	
	uLong for1m;	

	uLong meter_temp;	
	uLong meter_ftms;	
}Distance;
uLong TempDist16;


uLong dist_seg_for_led_cnt;
uLong dist_seg_for_led_cnt_org;
uLong dist_seg_for_led_cnt_elapsed;

uChar dist_spi_led_cnt;
uChar dist_spi_led_cnt_old;
uChar dist_spi_led_cnt_delay;		


uLong vertical;
uLong vertical_10cm;
uInt ble_TTsec;
uInt ble_distance;











BIT_CHAR rs485_flag;
BIT_CHAR rs485_flag2;
BIT_CHAR rs485_flag3;
BIT_CHAR rs485_flag4;
BIT_CHAR rs485_flag5;

BIT_CHAR rs485_1set_flag;
BIT_CHAR rs485_1set_flag2;


BIT_CHAR rs485_rm_status;




























































#line 1445 "SRC/CS_Ram.c"


#line 1454 "SRC/CS_Ram.c"


#line 1462 "SRC/CS_Ram.c"


uChar rs485_cal_inc_ctrl;

uChar rs485_brake_level;		
uInt rs485_acc_rate;
uInt rs485_dec_rate;
uInt rs485_motor_state;


uInt rs485_acc_rate_backup;		
uInt rs485_dec_rate_backup;		


uInt rs485_control_state;

uChar rs485_inc_cal_state;				

uChar rs485_init_state;				
uInt rs485_err_code;
uInt rs485_err_code_temp;

uInt motor_2000H_cmd;

uChar rs485_cmd_format;	
uChar rs485_cmd_format_err;

uChar rs485_inc_up_dowm_respond;
uChar rs485_chgable_para_cmd;	

uChar rs485_no_resp_timer;
uChar chk_respond_cmd; 
						
uChar Tx_trans_delay;
uChar speed_PG_err_timr;
uChar PG_err_H_page_timr;
uInt inverter_amp;
uInt inverter_H_page;
uInt inverter_set_Hz;
uInt inverter_inc_value;



uChar motor_run_step;
uChar motor_stop_step;
uChar motor_state;		



uInt rs485_err_37_timr;		

uInt rs485_err_35_timr;		
uInt rs485_err_01_timr;		



uInt rs485_err_14_timr;		
uInt rs485_err_33_timr;		
uInt rs485_err_21_timr;		


uChar cmd_switch;
						

uChar no_rx_485_timr_cnt;
uInt rx_crc;
uInt rx_buf_crc_16;


uChar PAFERS[50];

uChar TxBuf0[50+1];
uChar TxBuf0_split[50+1];
uChar i0;
uChar i0_split;
uChar Ridx;
uChar Ridx2;

struct{
 		uChar RxIdxW;		
        uChar RxIdxR;		
        uChar RxBuf[50];
        uChar ErrCode;
}Uart0;




uChar cali_inverter_step;
uChar set_inverter_000Ch;

uInt cali_inverter_timer;

uInt inverter_000Ch_data;
uInt inverter_212Eh_data;










BIT_CHAR UARTFlag1;







uChar Uart0_RxBuf_sig[50+1];

uChar ValueBuf[24],ValueIndex_Isr,ValueIndex;








 








BIT_CHAR KeyFlag1;
BIT_CHAR KeyFlag2;
BIT_CHAR KeypadFlag;

#line 1606 "SRC/CS_Ram.c"




											



											







uChar num_point_key;	
uChar ContinuousTime;	
uChar R_HoldTime_Unit;
uChar clr_key_cnt;		
						

uChar keaypad_set_spd_timr;

uLong key_test_check_sum;	
uLong key_test_counter;		

uLong key_test_check_sum1;	
uLong key_test_counter1;		



uChar	key_delay;













uChar _Single,_10,_100,_1000,_10000;	
uChar _1BCDData;
uInt  _2BCDData;




















BIT_CHAR system_test_flag1;
































uChar reciprocal_reset;	
uInt ur_ITE_timeout;

uChar csafe_show_word;


uChar Rx3_idx;
uChar Tx3_idx;

uChar TxBuf3[30],TxWaitRxCnt3;


uInt u3_rx_gap_timr;
uInt u3_rx_gap_timr_old;
uInt u3_rx_buf_cnt;
uChar u3_cmd_len_return;

uChar uart3_rx_cmd;
uChar uart3_tx_cmd;
uChar u3_packet_buf[20];

struct{
	uChar RxIdxW;		
	uChar RxIdxR;		
	uChar RxBuf[250+1];
	uChar ErrCode;
}Uart3;

BIT_CHAR u3_rspFlags;
BIT_CHAR u3_rspFlags2;
BIT_CHAR u3_rspFlags3;
BIT_CHAR u3_rspFlags4;
BIT_CHAR ITE_Flags;

#line 1748 "SRC/CS_Ram.c"

#line 1757 "SRC/CS_Ram.c"

#line 1766 "SRC/CS_Ram.c"


















 




uInt ur_ITE_spd_max_hz;
uInt ur_ITE_flash_acc_rate;
uInt ur_ITE_flash_dec_rate;
uInt ur_ITE_inc2_AD;
uInt ur_ITE_inc_AD;

uInt ur_ITE_inc2_AD_old;
uInt ur_ITE_inc_AD_old;

uInt ur_ITE_spd_hz;
uInt ur_ITE_spd_hz_old;
uChar ur_ITE_spd_mode;
uChar ur_ITE_inc_mode;
uChar ur_ITE_inc2_mode;
uChar ur_ITE_MainMode;

uChar ur_ITE_ctrl_brake;
uInt ur_ITE_acc_rate;
uInt ur_ITE_dec_rate;
uChar ur_ITE_clr_err1;
uChar ur_ITE_clr_err2;
uChar ur_ITE_en_reset;
uChar ur_ITE_en_EUP;
uChar ur_ITE_unit;
uChar ur_ITE_ldrom_stop;
uChar ur_ITE_ctrl_timeout;
uChar ur_ITE_ctrl_test;
uChar ur_ITE_ctrl_inc_cal;























BIT_CHAR spi_led_flag1;










#line 1857 "SRC/CS_Ram.c"

#line 1864 "SRC/CS_Ram.c"












#line 1882 "SRC/CS_Ram.c"







uint32_t spi_tx_data[87];
uint32_t spi2_tx_data[87];







uint32_t spi_rx_data[87];
volatile uint16_t spi_tx_data_cnt;
volatile uint16_t spi2_tx_data_cnt;
volatile uint16_t spi2_tx_data_cnt2;
volatile uint16_t spi_rx_data_cnt;
uInt	spi_tx_data_cnt_max;

uChar spi_led_state;
uChar spi_led_test_state;
uChar spi_led_test_state2;
















BIT_CHAR IEC60335_err_flags;

#line 1934 "SRC/CS_Ram.c"



BIT_CHAR IEC_chk_flags;











uChar IEC_chk_ram_8b;
uInt IEC_chk_ram_16b;
uLong IEC_chk_ram_32b;

uInt IEC60335_chk_clk_cnt;
uInt C60335_chk_clk_cnt_buf[50];
uChar IEC60335_chk_clk_cnt_buf_idx;

uChar CPUTestPass;

uChar CRCTable[256];
volatile uChar KNOWN_CRC;	

volatile uLong u32Time1Cnt;

volatile uLong u32SysTickCnt;
volatile uLong u32Timer0Cnt;
uLong u32TimerRatio;
uLong u32TimeDevation;

uLong volatile RAMStartAddr;
uLong volatile RAMEndAddr;
uLong volatile RAM_cnt;
uChar volatile RAM_march_C_X_cnt;
uLong volatile RAMCurrentAddr;

uLong volatile safety_test2_RAM_start_addr;
uLong volatile safety_test2_RAM_end_addr;

uLong i_Flash_Test;
uChar CRC_s_Flash_Test;
uChar *cPtr_Flash_Test;
uLong StartAddr_Flash_Test;
uLong volatile RAMTestPass;


uChar IEC_chk_IO_erp_cnt;
uChar IEC_chk_IO_sw_cnt;

uLong IEC_test_ram1;
uLong IEC_test_ram2;


















#line 7 "___Main.c"

#line 1 "SRC/CS_GEM3.c"

#line 1 "SRC/CS_gem3.h"








#line 10 "SRC/CS_gem3.h"




























                                      
																			




#line 50 "SRC/CS_gem3.h"



typedef struct{
	  uint8_t     timeout;                
	  uint8_t     cmdLen;                 
    uint8_t     data[80]; 
}_gem3_setCmd_;




typedef struct{
	  uint8_t   status;
}_status_;
typedef struct{
	  uint8_t   status;
    uint8_t   errCode;     
}_errCode_;
typedef struct{
	  uint8_t   status;
	  uint16_t  u16data;
    uint8_t   errCode;     
}_u16erre_;
typedef struct{
	  uint8_t   status;
    uint8_t   data;
}_data1_;
typedef struct{
	  uint8_t   status;
    uint16_t  data;
}_data16_;
typedef struct{
	  uint8_t   status;
    uint32_t  data;
}_data32_;


typedef struct{
	  uint8_t   status;
	  uint8_t   vendorID;
    uint16_t  productID;
	  uint8_t   hardwareVer;
	  uint8_t   fwVerMajor;
	  uint8_t   fwVerMinor;
	  uint8_t   fwVerBuild;
	  uint8_t   bootVerSimple;
	  uint8_t   bootVerMajor;
	  uint8_t   bootVerVendor;
	  uint8_t   bootVerDevice;
	  uint8_t   bootVerRevision;
}_Info_;
typedef struct{
	  uint8_t   status;
    uint8_t   errCode;
	  uint8_t   srNum[8];
}_srNum_;
typedef struct{
	  uint16_t  stFreq;
    uint16_t  endFreq;
	  uint8_t   scanSpeed;
	  uint8_t   modulation;
		uint8_t   palioad;
}_radioTest_;

typedef struct{
	  _status_   _ping;
	  _errCode_  _shutdown;
    _Info_     _info;          
	  _errCode_  _restart;
    _srNum_    _serialNum;
	  _errCode_  _disGEM_HCI;
	  _errCode_  _cfgBaudRate;
	  _errCode_  _stRadioTest;
	  _errCode_  _spRadioTest;
	  _errCode_  _initBootloader;

	  _status_   _evtPowerUp;
	  _status_   _evtShutdown;
	  _errCode_  _evtBootloader;
}_system_;



typedef struct{
	  uint8_t   status;
	  uint8_t   ioCfg[18][2]; 
}_ioCfg_;

typedef struct{
	  _ioCfg_   _getIO;
	  _errCode_ _setIO;
	  _data1_   _getLowFreq;
}_hwMsg_;



typedef struct{
	  uint8_t   status;
    uint8_t   state;
	  uint16_t  conIdx;
}_multcon_;
typedef struct{
	  uint8_t   status;
    uint8_t   reason;
	  uint16_t  conIdx;
}_multDiscon_;
typedef struct{
	  uint8_t   status;
    uint8_t   state;
	  uint16_t  handel;
	  uint8_t   pAddrType;
	  uint8_t   pAddr[6];
	  uint8_t   deviceType;
}_evtCtlCon_;

typedef struct{
	  _errCode_   _stAdv;
	  _errCode_   _spAdv;
    _data1_     _state;
    _multcon_   _multState;
    _data1_     _disconnect;
    _multcon_   _multDisconnect;
	  _data1_     _enMultCon;
    _data1_     _multConState;
	 
	  _status_      _evtAdvTimeOut;
	  _evtCtlCon_   _evtCtlCon;
	  _data1_       _evtCtlDisCon;
	  _multDiscon_  _evtMultCtlDisCon;
	  _status_      _evtReConAttTimeout;
}_bleCtl_;



typedef struct{
	  uint8_t   status;
	  uint8_t   name[20];
}_bleName_;
typedef struct{
	  uint8_t   status;
	  uint16_t  fastItv;
	  uint16_t  fastTimeout;
	  uint16_t  normalItv;
	  uint16_t  normalTimeout;
}_getAdvRate_;
typedef struct{
	  uint8_t   status;
	  uint8_t   addrType;
    uint8_t   address[6];
}_getDevaddr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  itvMin;
	  uint16_t  itvMax;
}_conInterval_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[8];
}_mfAdv_;
typedef struct{
	  _bleName_     _name;
	  _errCode_     _setName;
	  _getAdvRate_  _getAdvRate;
	  _errCode_     _setAdvRate;
	  _getDevaddr_  _getDevAddr;
	  _errCode_     _setDevAddr;
	  _data1_       _getTxpower;
	  _errCode_     _setTxpower;
	  _conInterval_ _conInterval;
	  _errCode_     _setConItv;
	  _mfAdv_       _mfAdv;
	  _errCode_     _setMfAdv;
}_bleCfg_;



typedef struct{
	  uint8_t   status;
	  uint8_t   name[20];
}_mfcName_;
typedef struct{
	  uint8_t   status;
	  uint8_t   vSourceID;
	  uint16_t  vendorID;
	  uint16_t  productID;
	  uint16_t  productVer;
}_pnpID_;
typedef struct{
	  _mfcName_     _getMfcName;
	  _errCode_     _setName;
	  _mfcName_     _getModelNum;
	  _errCode_     _setModelNum;
	  _mfcName_     _getSerialNum;
	  _errCode_     _setSerialNum;
	  _mfcName_     _getHwRevNum;
	  _errCode_     _setHwRevNum;
	  _mfcName_     _getFwRevNum;
	  _errCode_     _setFwRevNum;
	  _data1_       _getBatSerInc;
	  _errCode_     _setBatSerInc;
	  _data1_       _getBatLevel;
	  _errCode_     _setBatLevel;
	  _pnpID_       _getPnpID;
	  _errCode_     _setPnpID;
	  _data1_       _getBscsInc;
	  _errCode_     _setBscsInc;
	  _data1_       _getBpwsInc;
	  _errCode_     _setBpwsInc;
}_bleSvc_;



typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
    uint8_t   errCode;
}_stDiscovery_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   addr[6];
	  uint8_t   nameType;  
	  uint8_t   nameLen;
	  uint8_t   name[20];
	  uint8_t   rssi;
    uint32_t  deviceID;
}_devDcv_;
typedef struct{
	  uint8_t   status;
	  uint8_t   addr[6];
	  uint16_t  cmpID;
	  uint8_t   uuid[16];
	  uint16_t  major;
	  uint16_t  minor;
	  uint8_t   type;
	  uint8_t   name[20];
	  int8_t    rssi;
    int8_t    rssv;
}_ibeaconDcr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serviceID;
}_dcrTimeout_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   addr[6];
}_devConn_;
typedef struct{
	  uint8_t   status;
	  uint16_t  serID;
	  uint8_t   reason;
}_devConnFail_;
typedef struct{
	  uint8_t   status;
	  uint16_t  flag;
	  int16_t   instPower;
    uint8_t   pPowerBalance;
    uint16_t  accTorque;
    uint32_t  wheelRevo;
    uint16_t  wheelTime;
    uint32_t  crankRevo;
    uint16_t  crankTime;
	  int16_t   maxForce;
		int16_t   minForce;
	  int16_t   maxTorque;
		int16_t   minTorque;
    uint32_t  maxAngle;
    uint32_t  minAngle;
    uint16_t  topDeadSpot;
    uint16_t  bttDeadSpot;
    uint16_t  accAeadSpot;
}_cpData_;
typedef struct{
	  uint8_t   status;
	  uint8_t   flag;
    uint32_t  wheelRevo;
    uint16_t  wheelTime;
    uint16_t  crankRevo;
    uint16_t  crankTime;
}_cscData_;
typedef struct{
	  uint8_t   status;
    uint16_t  wheelTime;
    uint8_t   crankTime;
}_bsData_;
typedef struct{
	  _stDiscovery_ _stDiscovery;
	  _stDiscovery_ _spDiscovery;
	  _errCode_     _stiBeacon;
	  _stDiscovery_ _connectDevice;
	  _stDiscovery_ _disconDevice;
	
	  _devDcv_      _evtDevDiscovered;
	  _ibeaconDcr_  _evtIbeacon;
	  _dcrTimeout_  _evtTimeout;
  	_devConn_     _evtDevConn;
    _devConnFail_ _evtDevConnFail;
    _devConnFail_ _evtDevDisConn;
	  _data1_       _evtHrmData;
	  _cpData_      _evtCpData;
	  _cscData_     _evtCscData;
	  _devConnFail_ _evtBattData;
}_bleRcv_;


typedef struct{
	  uint8_t   status;
	  uint8_t   data[64];
}_serialData_;
typedef struct{
	  _errCode_     _sendSerialData;
    _data16_      _getMaxSendLen;
	  _errCode_     _enVerified;
	  _data1_       _getVerified;
	
	  _serialData_  _evtReceived;
	  _status_      _evtTxComplete;
		_status_      _evtTxFail;
	  _data16_      _evtCommStart;
	  _status_      _evtCommStop;
	  _data16_      _evtMtuSizeUpdate;
}_serialDS_;


typedef struct{
	  uint8_t   status;
	  uint8_t   profileID;
    uint8_t   enable;
}_pfenable_;
typedef struct{
	  uint8_t   status;
	  uint8_t   result;
	  uint8_t   profileID;
    uint8_t   mode;
    uint8_t   chanA;
    uint8_t   chanB;
}_freqDiv_;
typedef struct{
	  _pfenable_    _getPfEnable;
	  _errCode_     _setPfEnable;
    _freqDiv_     _getFreqDiv;
	  _errCode_     _setFreqDiv;
	
  	_freqDiv_     _evtFreqDiv;
}_antCtl_;


typedef struct{
	  uint8_t   status;
	  uint8_t   numType;
    uint8_t   number[3];
}_getDevNum_;
typedef struct{
	  uint8_t   status;
	  uint8_t   batteryStatus;
    uint16_t  voltage;
}_batteryLevl_;
typedef struct{
	  uint8_t   status;
	  uint16_t  manufID;
}_manufID_;
typedef struct{
	  uint8_t   status;
	  uint8_t   main;
	  uint8_t   supplemental;
}_swVer_;
typedef struct{
	  uint8_t   status;
	  uint32_t  srNumber;
}_antSrNum_;
typedef struct{
	  _getDevNum_   _getDevNum;
	  _errCode_     _setDevNum;
    _data1_       _getTranPower;
	  _errCode_     _setTranPower; 
	  _batteryLevl_ _getBatteryLevl;
	  _errCode_     _setBatteryLevl;
	  _data1_       _getHwVer;
	  _errCode_     _setHwVer;
	  _manufID_     _manufID;
	  _errCode_     _setmanufID;
	  _manufID_     _modelID;
	  _errCode_     _setModelID;
	  _swVer_       _swVer;
	  _errCode_     _setSwVer;
	  _antSrNum_    _antSrNum;
	  _errCode_     _setAntsrNum;
}_antCfg_;


typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint8_t   errCode;
}_antDcvr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint8_t   errCode;
	  uint8_t   battStatus;
	  uint8_t   voltCoarse;
	  uint8_t   voltFractional;
	  uint8_t   index;
	  uint8_t   number;
}_antBatSt_;

typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint32_t  number;
	  uint8_t   rssi;
}_eantDcvr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
}_antTimeout_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
    uint32_t  number;
}_antConnect_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
	  uint8_t   errCode;
    uint16_t  manufacturerID;
	  uint16_t  modelNum;
	  uint32_t  devSerNum;
	  uint8_t   hwVer;
	  uint8_t   swMain;
	  uint8_t   swSpmt;
}_antMnftr_;
typedef struct{
	  uint8_t   status;
	  uint16_t  power;
	  uint8_t   cadence;
    uint8_t   evtCount;
	  uint16_t  accPeriod;
	  uint16_t  accTorque;
}_antBkPower_;
typedef struct{
	  uint8_t   status;
	  uint8_t   response;
	  uint8_t   autoZeroSupport;
    uint8_t   autoZeroEnable;
	  uint16_t  data;
}_antBkPwCali_;
typedef struct{
	  uint8_t   status;
	  uint16_t  speed;
		uint32_t  distance;
}_antSdDt_;
typedef struct{
	  uint8_t   status;
	  uint8_t   tarPowerLsb;
		uint8_t   tarPowerMsb;
}_antPCC_;
typedef struct{
	  uint8_t   status;
	  uint8_t   winRst;
		uint8_t   winSpeed;
		uint8_t   winDraFactor;
}_antWin_;
typedef struct{
	  uint8_t   status;
	  uint16_t  grade;
		uint8_t   newCorRst;
}_antTrc_;
typedef struct{
	  uint8_t   status;
	  uint16_t  userWeight;
	  uint16_t  bccWeight;
		uint8_t   bwdOffset;
		uint8_t   bwd;
}_antUcc_;
typedef struct{
	  uint8_t   status;
	  uint16_t  antRecID;
		uint8_t   event;
		uint8_t   freq;
}_antFdrs_;

typedef struct{
	  _antDcvr_     _antStDiscovery;
	  _antDcvr_     _antSpDiscovery;
	  _antDcvr_     _antConnectDev;
	  _antDcvr_     _antDisConnectDev;
	  _antDcvr_     _calibration;
	  _antMnftr_    _antMnftr;
	  _antBatSt_    _antBatStatus;
	  _errCode_     _SaveSlop;
	  _errCode_     _SaveSerial;
	  _antDcvr_     _enFreqDivRxPf;
	  _antDcvr_     _disFreqDivRxPf;
	
	  _eantDcvr_    _evtDiscovery;
	  _antTimeout_  _evtDcrTimeout;
	  _antConnect_  _evtConnected;
	  _antTimeout_  _evtConTimeout;
	  _antDcvr_     _evtDisconnected;
	  _antDcvr_     _evtAckMsg;
    _antConnect_  _evtConnDevSerNumUd;
	  _data1_       _evtHeartRate;
	  _antBkPower_  _evtBikePower;
		_antBkPwCali_ _evtBikePowerCali;
		_antSdDt_     _evtSpeedDist;
		_data1_       _evtCadence;
		_data1_       _evtFecResistance;
		_antPCC_      _evtFecPower;
		_antWin_      _evtFecWin;
		_antTrc_      _evtFecTrackRst;
		_antUcc_      _evtUserConfig;
		_antFdrs_     _evtFreqDivRx;
}_antRcv_;



typedef struct{
	  uint8_t   status;
	  uint8_t   page;
		uint8_t   DataA;
		uint8_t   DataB;
	  uint8_t   DataC;	
}_aBdMeshSt_;

typedef struct{
	   _errCode_     _enBroadcastMesh;
	   _errCode_     _disBroadcastMesh;
	   _errCode_     _setBroadcastDataState;
	   _aBdMeshSt_   _broadcastState;
	   _errCode_     _ctlBroadcastMeshDebug;
	
	   _aBdMeshSt_   _evtEbroadcastState;
}_antMesh_;


typedef struct{
	  uint8_t   status;
	  uint16_t  period;
}_nfcScanPr_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[60];
}_nfcTagCfg_;
typedef struct{
	  uint8_t   status;
	  uint8_t   data[60];
}_nfcRead_;

typedef struct{
	   _errCode_     _enRadio;
	   _errCode_     _disRadio;
	   _errCode_     _setScanPeriod;
	   _nfcScanPr_   _getScanPeriod;
	   _errCode_     _setTestMode;
		 _errCode_     _setTagCfg;
	   _nfcTagCfg_   _nfcTagCfg;
	   _data1_       _commCheck;
	
	   _nfcRead_    _evtRead;
		 _nfcRead_    _evtNDEF;
	   _status_     _evtTagRead;
	   _status_     _evtRequestOOB;
	   _data1_      _evtResponseOOB;
}_nfcMsg_;


typedef struct{
		uint8_t   status;
	  uint32_t  option;
	  uint8_t   reserved[12];
}_addOpt_;


typedef struct{
	  uint8_t   status;
	  uint16_t  data;
	  uint16_t  average;
	  uint8_t   source;
	  uint32_t  serialNum;
}_heartRate_;
typedef struct{
	  uint8_t   status;
	  uint16_t  data;
	  uint32_t  serialNum;
}_cdData_;
typedef struct{
	  uint8_t   status;
	  uint16_t  weight;
	  uint8_t   age;
	  uint8_t   gender;
	  uint8_t   name[20];
}_gymInfo_;
typedef struct{
	  uint8_t   status;
	  uint16_t  total;
	  uint16_t  active;
	  uint16_t  rate;
	  uint8_t   source;
	  uint32_t  serialNum;
}_calorie_;
typedef struct{
	  uint8_t   status;
	  uint8_t   sequence;
		uint8_t   number;
}_item_;
typedef struct{
	  uint8_t   status;
		uint8_t   number;
	  uint8_t   chunk[39];
}_chunk_;
typedef struct{
	  uint8_t   status;
		uint16_t  type;
	  uint32_t  size;
		uint16_t  crc16;	
}_finish_;

typedef struct{
	  uint8_t   status;
		uint16_t  min;
		uint16_t  max;
		uint16_t  minInc;
}_spdRange_;
typedef struct{
	  uint8_t   status;
		uint8_t   source;
		uint8_t   opCode;
		uint8_t   parament[11];
}_equCtl_;
typedef struct{
	   _data1_       _getEquType;
	   _errCode_     _setEquType;
	   _data1_       _getEquState;
	   _errCode_     _setEquState;
	   _mfcName_     _getEquName;
	   _errCode_     _setEquName;
	   _data16_      _getMoveLen;
	   _errCode_     _setMoveLen;
	   _errCode_     _updateWorkout;
     _addOpt_      _getAdtOption;
	   _errCode_     _setAdtOption;
	   _errCode_     _supportItemType;
	   _errCode_     _notifyBeginUpload; 
	   _errCode_     _notifyChunk;
	   _errCode_     _notifyFinish;
	   _errCode_     _notifyCancel;
	   _errCode_     _notifyError;
	   _errCode_     _notifyIssues;
	
	   _heartRate_   _evtHeartRate;
	   _cdData_      _evtCadence;
	   _gymInfo_     _evtUserInfo;  
     _calorie_     _evtCalorie;
	   _item_        _evtItemType;
	   _data16_      _evtBeginUpload;
	   _chunk_       _evtUploadChunk;
		 _finish_      _evtFinishUpload;
		 _status_      _evtCancelUpload;
		 _data1_       _evtProcessIssuse;

     _data32_      _getEcFeature;
     _errCode_     _setEcFeature;
		 _errCode_     _setSpeedRange;
		 _spdRange_    _getSpeedRange;
		 _errCode_     _setInclineRange;
		 _spdRange_    _getInclineRange;
		 _errCode_     _setResistanceRange;
		 _spdRange_    _getResistancedRange;
		 _errCode_     _setTargetPowerRange;
		 _spdRange_    _getTargetPowerange;
		 _errCode_     _setTargetHeartRateRange;
		 _spdRange_    _getTargetHeartRateRange;
		 _errCode_     _notifyEquCtlEvt;
		 
		 _equCtl_      _equipmentCtl;
}_gymMsg_;







typedef struct
{
	  _system_      _sys;
	  _hwMsg_       _hwMsg;
	  _bleCtl_      _bleCtl;
	  _bleCfg_      _bleCfg;
	  _bleSvc_      _bleSvc;
	  _bleRcv_      _bleRcv;
	  _antCtl_      _antCtl;
	  _antCfg_      _antCfg;
	  _antRcv_      _antRcv;
	  _antMesh_     _antMesh;
	  _nfcMsg_      _nfcMsg;
	  _gymMsg_      _gymMsg;
	  _serialDS_    _serialService;
}_gem3_s_ ;



#line 762 "SRC/CS_gem3.h"



#line 796 "SRC/CS_gem3.h"
  
#line 915 "SRC/CS_gem3.h"
  
#line 1001 "SRC/CS_gem3.h"
  
	
	
#line 1034 "SRC/CS_gem3.h"

#line 1053 "SRC/CS_gem3.h"






extern uint32_t gem3_sys_Ping(void);
extern uint32_t gem3_sys_Shutdown(void);
extern uint32_t gem3_sys_GetGemModuleVersionVersionInformation(void);
extern uint32_t gem3_sys_Restart(void);
extern uint32_t gem3_sys_GetSerialNumber(void);
extern uint32_t gem3_sys_DisableGemHciInterface(void);
extern uint32_t gem3_sys_ConfigureBaudrate(uint32_t baudRate);
extern uint32_t gem3_sys_StartRadioTest(_radioTest_  * data);
extern uint32_t gem3_sys_StopRadioTest(void);
extern uint32_t gem3_sys_InitBootloader(uint8_t mode);


extern uint32_t gem3_hw_GetIoConfiguration(void);
extern uint32_t gem3_hw_SetIoConfiguration(uint8_t * pinCong, uint8_t dataLen);
extern uint32_t gem3_hw_GetLowFrequencyClockConfiguration(void);


extern uint32_t gem3_bleCtl_StartAdvertising(void);
extern uint32_t gem3_bleCtl_StopAdvertising(void);
extern uint32_t gem3_bleCtl_GetBluetoothState(uint8_t mult, uint16_t index);
extern uint32_t gem3_bleCtl_DisconnectCentral(uint8_t mult, uint16_t index);
extern uint32_t gem3_bleCtl_MultipleBleConnectionsEnable(uint8_t state);
extern uint32_t gem3_bleCtl_GetMultipleleConnectionsState(void);


extern uint32_t gem3_bleCfg_GetDeviceName(void);
extern uint32_t gem3_bleCfg_SetDeviceName(uint8_t * name, uint8_t len);
extern uint32_t gem3_bleCfg_GetAdvertisingRateTimeout(void);
extern uint32_t gem3_bleCfg_SetAdvertisingRateTimeout(uint16_t faInt, uint16_t faTo, uint16_t noInt, uint16_t noTo);
extern uint32_t gem3_bleCfg_GetDeviceAddress(void);
extern uint32_t gem3_bleCfg_SetDeviceAddress(uint8_t type, uint8_t * addr);
extern uint32_t gem3_bleCfg_GetRadioTransmitPower(void);
extern uint32_t gem3_bleCfg_SetRadioTransmitPower(uint8_t power);
extern uint32_t gem3_bleCfg_GetConnectionInterval(void);
extern uint32_t gem3_bleCfg_SetConnectionInterval(uint16_t min, uint16_t max);
extern uint32_t gem3_bleCfg_GetManufacturerSpecificAdvertisitngData(void);
extern uint32_t gem3_bleCfg_SetManufacturerSpecificAdvertisitngData(uint8_t * data);


extern uint32_t gem3_bleSvc_GetManufacturerNameString(void);
extern uint32_t gem3_bleSvc_SetManufacturerNameString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetModelNumberString(void);
extern uint32_t gem3_bleSvc_SetModelNumberString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetSerialNumberString(void);
extern uint32_t gem3_bleSvc_SetSerialNumberString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetHardwareRevision(void);
extern uint32_t gem3_bleSvc_SetHardwareRevision(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetFirmwareRevisionString(void);
extern uint32_t gem3_bleSvc_SetFirmwareRevisionString(uint8_t * data, uint8_t len);
extern uint32_t gem3_bleSvc_GetBatteryServicecInclude(void);
extern uint32_t gem3_bleSvc_SetBatteryServicecInclude(uint8_t  include);
extern uint32_t gem3_bleSvc_GetReportBatteryLevel(void);
extern uint32_t gem3_bleSvc_SetReportBatteryLevel(uint8_t battyLevel);
extern uint32_t gem3_bleSvc_GetPnpID(void);
extern uint32_t gem3_bleSvc_SetPnpID(uint8_t source, uint16_t Vid, uint16_t Pid, uint16_t Pver);
extern uint32_t gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude(void);
extern uint32_t gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(uint8_t include);
extern uint32_t gem3_bleSvc_GetBikePowerServiceInclude(void);
extern uint32_t gem3_bleSvc_SetBikePowerServiceInclude(uint8_t include);


extern uint32_t gem3_bleRcv_StartDiscovery(uint16_t serID, uint8_t rssi, uint8_t timeout);
extern uint32_t gem3_bleRcv_StopDiscovery(uint16_t serID);
extern uint32_t gem3_bleRcv_StartiBeaconDiscovery(uint16_t cpyID, uint8_t * uuid, int8_t minRssi, uint8_t timeout);
extern uint32_t gem3_bleRcv_ConnectDevice(uint16_t serID, uint8_t * addr, int8_t timeout, uint8_t flag);
extern uint32_t gem3_bleRcv_DisconnectDevice(uint16_t serID);


extern uint32_t gem3_sds_SendSerialData(uint8_t * data, uint8_t len);
extern uint32_t gem3_sds_RequestMaximumSendLength(void);
extern uint32_t gem3_sds_EnableConnectionValidation(uint8_t data);
extern uint32_t gem3_sds_GetVerifiedConnectionState(void);


extern uint32_t gem3_antCtl_GetAntProfileEnable(uint8_t antID);
extern uint32_t gem3_antCtl_SetAntProfileEnable(uint8_t antID, uint8_t enable);
extern uint32_t gem3_antCtl_GetAntProfileFrequencyDiversitySetting(uint8_t antID);
extern uint32_t gem3_antCtl_SetAntProfileFrequencyDiversitySetting(uint8_t antID, uint8_t mode, uint8_t chanA, uint8_t chanB);


extern uint32_t gem3_antCtl_GetDeviceNumber(void);
extern uint32_t gem3_antCtl_SetDeviceNumber(uint8_t numLen,  uint8_t * number);
extern uint32_t gem3_antCtl_GetRadioTransmitPower(void);
extern uint32_t gem3_antCtl_SetRadioTransmitPower(uint8_t txPower);
extern uint32_t gem3_antCtl_GetReportBatteryLevel(void);
extern uint32_t gem3_antCtl_SetReportBatteryLevel(uint8_t status, uint16_t batVolt);
extern uint32_t gem3_antCtl_GetHardwareVersion(void);
extern uint32_t gem3_antCtl_SetHardwareVersion(uint8_t hwVer);
extern uint32_t gem3_antCtl_GetManufacturerIdentifier(void);
extern uint32_t gem3_antCtl_SetManufacturerIdentifier(uint16_t manufID);
extern uint32_t gem3_antCtl_GetModelNumber(void);
extern uint32_t gem3_antCtl_SetModelNumber(uint16_t modelID);
extern uint32_t gem3_antCtl_GetSoftwareVersion(void);
extern uint32_t gem3_antCtl_SetSoftwareVersionr(uint8_t main , uint8_t suppl);
extern uint32_t gem3_antCtl_GetSerialNumber(void);
extern uint32_t gem3_antCtl_SetSerialNumber(uint32_t num);


extern uint32_t gem3_antRcv_StartDiscoveryr(uint16_t revID, uint8_t proximityBin, uint8_t timeout);
extern uint32_t gem3_antRcv_StopDiscoveryr(uint16_t revID);
extern uint32_t gem3_antRcv_ConnectDevice(uint16_t antID, uint8_t * num, uint8_t bin, int8_t timeout, uint8_t flag);
extern uint32_t gem3_antRcv_DisconnectDevice(uint16_t antID);
extern uint32_t gem3_antRcv_RequestCalibration(uint16_t antID, uint8_t numAtt);
extern uint32_t gem3_antRcv_RequestManufacturer(uint16_t antID);
extern uint32_t gem3_antRcv_RequestBatteryStatus(uint16_t antID, uint8_t index);
extern uint32_t gem3_antRcv_SaveSlopCommand(uint16_t slope, uint8_t numOfAtt);
extern uint32_t gem3_antRcv_SaveSerialCommand(uint16_t SerNum, uint8_t numOfAtt);
extern uint32_t gem3_antRcv_EnableFrequencyDiversityForRxProfile(uint16_t antID, uint8_t freq);
extern uint32_t gem3_antRcv_DisableFrequencyDiversityForRxProfile(uint16_t antID);


extern uint32_t gem3_antMesh_EnableAntBroadcastMesh(uint8_t type, uint8_t freq);
extern uint32_t gem3_antMesh_DisableAntBroadcastMesh(void);
extern uint32_t gem3_antMesh_SetBroadcastStateDate(uint8_t page, uint8_t dataA, uint8_t dataB, uint8_t dataC);
extern uint32_t gem3_antMesh_GetBroadcastStateData(void);
extern uint32_t gem3_antMesh_ControlAntBroadcastMeshDebugChannel(uint8_t state);


extern uint32_t gem3_NFC_EnableNfcRadio(void);
extern uint32_t gem3_NFC_DisableNfcRadio(void);
extern uint32_t gem3_NFC_SetNfcReaderScanPeriod(uint16_t scanPeriod);
extern uint32_t gem3_NFC_GetNfcReaderScanPeriod(void);
extern uint32_t gem3_NFC_SetNfcRadioTestMode(uint8_t mode);
extern uint32_t gem3_NFC_SetNfcTagBoardConfiguration(uint8_t * data, uint8_t len);
extern uint32_t gem3_NFC_GetNfcTagBoardConfiguration(void);
extern uint32_t gem3_NFC_NfcTagBoardCommsCheck(void);


extern uint32_t gem3_Gym_GetFitnessEquipmentType(void);
extern uint32_t gem3_Gym_SetFitnessEquipmentType(uint8_t type);
extern uint32_t gem3_Gym_GetFitnessEquipmentState(void) ;
extern uint32_t gem3_Gym_SetFitnessEquipmentState(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetFitnessEquipmentWorkoutProgramName(void);
extern uint32_t gem3_Gym_SetFitnessEquipmentWorkoutProgramName(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetStaticMovementLength(void);
extern uint32_t gem3_Gym_SetStaticMovementLength(uint16_t len);
extern uint32_t gem3_Gym_UpdateWorkoutData(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_GetGymConnectAdditionalOptions(void);
extern uint32_t gem3_Gym_SetGymConnectAdditionalOptions(uint32_t option, uint8_t * reserved);
extern uint32_t gem3_Gym_NotifySupportUploadItemTypeMessage(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_NotifyBeginUploadReceivedMessage(uint16_t type, uint8_t err);
extern uint32_t gem3_Gym_NotifyUploadChunkReceivedMessage(uint8_t num, uint8_t err);
extern uint32_t gem3_Gym_NotifyFinishUploadReceivedMessage(uint16_t type, uint8_t err);
extern uint32_t gem3_Gym_NotifyCancelUploadReceivedMessage(uint16_t type);
extern uint32_t gem3_Gym_NotifyUploadErrorMessage(uint8_t err);
extern uint32_t gem3_Gym_NotifyUploadProcessingAndIssuesMessage(uint8_t * data, uint8_t len);
extern uint32_t gem3_Gym_SetFitnessEquipmentControlFeature(uint32_t flag);
extern uint32_t gem3_Gym_GetFitnessEquipmentControlFeature(void) ;
extern uint32_t gem3_Gym_SetSupportedSpeedRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedSpeedRange(void) ;
extern uint32_t gem3_Gym_SetSupportedInclineControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedInclineControlRange(void);
extern uint32_t gem3_Gym_SetSupportedResistanceControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedResistanceControlRange(void) ;
extern uint32_t gem3_Gym_SetSupportedTargetPowerRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedTargetPowerRange(void);
extern uint32_t gem3_Gym_SetSupportedTargetHeartRateControlRange(uint16_t min, uint16_t max, uint16_t inc);
extern uint32_t gem3_Gym_GetSupportedTargetHeartRateControlRange(void) ;
extern uint32_t gem3_Gym_NotifyEquipmentControlMessageReceived(uint8_t * data, uint8_t len);







typedef void (* gem3_tx_handler_t) (uint8_t * data, uint16_t len);
typedef void (* gem3_evt_handler_t) (uint16_t cmd);

extern _gem3_s_ _m_gem3;

extern void gem3_1ms_int(void);
extern void gem3IrqRxHandle(uint8_t inchar);
extern void gme3EvtHandler(uint8_t txEmpty);
extern void gem3_Initial(gem3_tx_handler_t txHandler, gem3_evt_handler_t evtHandler);







































#line 3 "SRC/CS_GEM3.c"

#line 5 "SRC/CS_GEM3.c"

#line 1 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdbool.h"
 






 





#line 25 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\stdbool.h"



#line 7 "SRC/CS_GEM3.c"
#line 1 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
 
 
 
 




 








 












#line 38 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"


  



    typedef unsigned int size_t;    
#line 54 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"




extern __declspec(__nothrow) void *memcpy(void * __restrict  ,
                    const void * __restrict  , size_t  ) __attribute__((__nonnull__(1,2)));
   




 
extern __declspec(__nothrow) void *memmove(void *  ,
                    const void *  , size_t  ) __attribute__((__nonnull__(1,2)));
   







 
extern __declspec(__nothrow) char *strcpy(char * __restrict  , const char * __restrict  ) __attribute__((__nonnull__(1,2)));
   




 
extern __declspec(__nothrow) char *strncpy(char * __restrict  , const char * __restrict  , size_t  ) __attribute__((__nonnull__(1,2)));
   





 

extern __declspec(__nothrow) char *strcat(char * __restrict  , const char * __restrict  ) __attribute__((__nonnull__(1,2)));
   




 
extern __declspec(__nothrow) char *strncat(char * __restrict  , const char * __restrict  , size_t  ) __attribute__((__nonnull__(1,2)));
   






 






 

extern __declspec(__nothrow) int memcmp(const void *  , const void *  , size_t  ) __attribute__((__nonnull__(1,2)));
   





 
extern __declspec(__nothrow) int strcmp(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   




 
extern __declspec(__nothrow) int strncmp(const char *  , const char *  , size_t  ) __attribute__((__nonnull__(1,2)));
   






 
extern __declspec(__nothrow) int strcasecmp(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   





 
extern __declspec(__nothrow) int strncasecmp(const char *  , const char *  , size_t  ) __attribute__((__nonnull__(1,2)));
   






 
extern __declspec(__nothrow) int strcoll(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   







 

extern __declspec(__nothrow) size_t strxfrm(char * __restrict  , const char * __restrict  , size_t  ) __attribute__((__nonnull__(2)));
   













 


#line 193 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
extern __declspec(__nothrow) void *memchr(const void *  , int  , size_t  ) __attribute__((__nonnull__(1)));

   





 

#line 209 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
extern __declspec(__nothrow) char *strchr(const char *  , int  ) __attribute__((__nonnull__(1)));

   




 

extern __declspec(__nothrow) size_t strcspn(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   




 

#line 232 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
extern __declspec(__nothrow) char *strpbrk(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));

   




 

#line 247 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
extern __declspec(__nothrow) char *strrchr(const char *  , int  ) __attribute__((__nonnull__(1)));

   





 

extern __declspec(__nothrow) size_t strspn(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));
   



 

#line 270 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"
extern __declspec(__nothrow) char *strstr(const char *  , const char *  ) __attribute__((__nonnull__(1,2)));

   





 

extern __declspec(__nothrow) char *strtok(char * __restrict  , const char * __restrict  ) __attribute__((__nonnull__(2)));
extern __declspec(__nothrow) char *_strtok_r(char *  , const char *  , char **  ) __attribute__((__nonnull__(2,3)));

extern __declspec(__nothrow) char *strtok_r(char *  , const char *  , char **  ) __attribute__((__nonnull__(2,3)));

   

































 

extern __declspec(__nothrow) void *memset(void *  , int  , size_t  ) __attribute__((__nonnull__(1)));
   



 
extern __declspec(__nothrow) char *strerror(int  );
   





 
extern __declspec(__nothrow) size_t strlen(const char *  ) __attribute__((__nonnull__(1)));
   



 

extern __declspec(__nothrow) size_t strlcpy(char *  , const char *  , size_t  ) __attribute__((__nonnull__(1,2)));
   
















 

extern __declspec(__nothrow) size_t strlcat(char *  , const char *  , size_t  ) __attribute__((__nonnull__(1,2)));
   






















 

extern __declspec(__nothrow) void _membitcpybl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitcpybb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitcpyhl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitcpyhb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitcpywl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitcpywb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovebl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovebb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovehl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovehb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovewl(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
extern __declspec(__nothrow) void _membitmovewb(void *  , const void *  , int  , int  , size_t  ) __attribute__((__nonnull__(1,2)));
    














































 







#line 502 "C:\\Users\\atiam\\AppData\\Local\\Keil_v5\\ARM\\ARMCC_5.06\\Bin\\..\\include\\string.h"



 

#line 8 "SRC/CS_GEM3.c"







typedef enum __eGem3PacketIndex__
{
	keGetHeader = 0,
	keGetClass,
	keGetMsgID,
	keGetLength,
	keGetData,
	keGetChecksum,
	keGetEndCode
} _eGem3_RxState;
typedef enum __uartError__
{
    kUartErrNone    = 0xFF,
    kUartNoneCmd    = 0,        
    kUartErrPara,               
    kUartErrCksum,              
    kUartErrLength,             
    kErrMode,                   
    kNoSupport,                 
    kBusy,                      
    kLwrTimeOut,                
    kLwrModelError              
}_uartError_;

typedef struct{
    uint8_t  payloadLen;					
    uint8_t  chrpayloadbuf[80];
}_pkgInFormat_;

typedef struct __uartParsingInfo__
{
	  _eGem3_RxState  _state;
    _uartError_     _error;
    _pkgInFormat_   _pkg;
	  uint8_t         dataLen;
    uint8_t         escape;
	  uint8_t         checksum;
}_uartParsingInfo_;

typedef struct
{
	  uint8_t        status;
	  uint8_t        delay_ms;
	  uint16_t       cmd;
    _pkgInFormat_  _pkg;
}_gem3_Package_;


_gem3_s_ _m_gem3;


static void gem3RespErrReason(_errCode_ * err , uint8_t * reason)
{
	  err->status  = 1;
	  err->errCode = *reason;
}


static void gem3RxEvt_System(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:             _m_gem3._sys._evtPowerUp.status = 1; 	 break;
		case 0x02:	          _m_gem3._sys._evtShutdown.status = 1;  break;
		case 0x03:
        gem3RespErrReason(&_m_gem3._sys._evtBootloader, &_packet->chrpayloadbuf[keGetData]);			
		  break;
		}
}
static void gem3RxResp_System(_pkgInFormat_ * _packet)
{
	  uint8_t * dataIdx = &_packet->chrpayloadbuf[keGetData];
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case 0x01:  	               _m_gem3._sys._ping.status = 1;		                          break;
		case 0x02:               gem3RespErrReason(&_m_gem3._sys._shutdown, dataIdx);			  break;
		case 0x03:
        _m_gem3._sys._info.status = 1;
		    memcpy(&_m_gem3._sys._info.vendorID, dataIdx, 12);
			break;
		case 0x04:                 gem3RespErrReason(&_m_gem3._sys._restart, dataIdx);				break;
    case 0x05:
			  _m_gem3._sys._serialNum.status = 1;
		    memcpy(&_m_gem3._sys._serialNum.errCode , dataIdx, 9);
			break;
    case 0x20: gem3RespErrReason(&_m_gem3._sys._disGEM_HCI, dataIdx); 	  break;
    case 0x30:      gem3RespErrReason(&_m_gem3._sys._cfgBaudRate, dataIdx);		break;
    case 0xE0:		     gem3RespErrReason(&_m_gem3._sys._stRadioTest, dataIdx);		break;
    case 0xE1:		       gem3RespErrReason(&_m_gem3._sys._spRadioTest, dataIdx);		break;
    case 0xF0:         gem3RespErrReason(&_m_gem3._sys._initBootloader, dataIdx);	break;
		}
}


static void gem3RxResp_Hardware(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case 0x01:{
		    uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._hwMsg._getIO.status = 1;
		    if(len > sizeof(_m_gem3._hwMsg._getIO.ioCfg)){
					  _m_gem3._hwMsg._getIO.status = 2;          
					  len = sizeof(_m_gem3._hwMsg._getIO.ioCfg);
				}
				memset(&_m_gem3._hwMsg._getIO.ioCfg, 0, sizeof(_ioCfg_)-1); 
		    memcpy(&_m_gem3._hwMsg._getIO.ioCfg, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
    case 0x02:
			  _m_gem3._hwMsg._setIO.status  = 1;
		    _m_gem3._hwMsg._setIO.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

    case 0x03:
			  _m_gem3._hwMsg._getLowFreq.status = 1;
		    _m_gem3._hwMsg._getLowFreq.data   = _packet->chrpayloadbuf[keGetData];
		  break;		
	  }
}


static void gem3RxEvt_BleControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._bleCtl._evtAdvTimeOut.status = 1;
			break;

		case 0x04:{
			  _m_gem3._bleCtl._evtCtlCon.status    = 1;
        _m_gem3._bleCtl._evtCtlCon.handel    = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1] << 8);
        _m_gem3._bleCtl._evtCtlCon.pAddrType = _packet->chrpayloadbuf[keGetData+2];
			  for(uint8_t i=0; i<6; i++)
            _m_gem3._bleCtl._evtCtlCon.pAddr[i] = _packet->chrpayloadbuf[keGetData+3 + i];
			  _m_gem3._bleCtl._evtCtlCon.deviceType = _packet->chrpayloadbuf[keGetData+9];
		  }break;

		case 0x03:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){
			      _m_gem3._bleCtl._evtMultCtlDisCon.status = 1;
					  _m_gem3._bleCtl._evtMultCtlDisCon.reason = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._evtMultCtlDisCon.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
		    }else{
					  _m_gem3._bleCtl._evtCtlDisCon.status = 1;
					  _m_gem3._bleCtl._evtCtlDisCon.data   = _packet->chrpayloadbuf[keGetData];
				}
			}break;
		
		case 0x05:
			  _m_gem3._bleCtl._evtReConAttTimeout.status = 1;
			break;
		}
}

static void gem3RxResp_BleControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
    case 0x01:
		    _m_gem3._bleCtl._stAdv.status  = 1;
		    _m_gem3._bleCtl._stAdv.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
    case 0x02:
		    _m_gem3._bleCtl._spAdv.status  = 1;
		    _m_gem3._bleCtl._spAdv.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

    case 0x03:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){
			      _m_gem3._bleCtl._multState.status = 1;
		        _m_gem3._bleCtl._multState.state  = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._multState.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
				}else{
					  _m_gem3._bleCtl._state.status = 1;
					  _m_gem3._bleCtl._state.data   = _packet->chrpayloadbuf[keGetData];
				}
		  }break;
		
    case 0x04:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
		    if(len){
			      _m_gem3._bleCtl._multDisconnect.status = 1;
		        _m_gem3._bleCtl._multDisconnect.state  = _packet->chrpayloadbuf[keGetData];
					  _m_gem3._bleCtl._multDisconnect.conIdx = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2] << 8);
				}else{
					  _m_gem3._bleCtl._disconnect.status = 1;
					  _m_gem3._bleCtl._disconnect.data   = _packet->chrpayloadbuf[keGetData];
				}
		  }break;
		
		case 0x07:
			  _m_gem3._bleCtl._enMultCon.status = 1;   
		    _m_gem3._bleCtl._enMultCon.data   = _packet->chrpayloadbuf[keGetData];
			break;

		case 0x08:
			  _m_gem3._bleCtl._multConState.status = 1;      
		    _m_gem3._bleCtl._multConState.data   = _packet->chrpayloadbuf[keGetData];
			break;
	  }
}



static void gem3RxResp_BleConfiguration(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleCfg._name.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleCfg._name.name, 0, 20);
		    memcpy(&_m_gem3._bleCfg._name.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x02:
			  _m_gem3._bleCfg._setName.status  = 1;
		    _m_gem3._bleCfg._setName.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x03:
			  _m_gem3._bleCfg._getAdvRate.status        = 1;
			  _m_gem3._bleCfg._getAdvRate.fastItv       = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleCfg._getAdvRate.fastTimeout   = _packet->chrpayloadbuf[keGetData+2] + (_packet->chrpayloadbuf[keGetData+3]<<8);
		    _m_gem3._bleCfg._getAdvRate.normalItv     = _packet->chrpayloadbuf[keGetData+4] + (_packet->chrpayloadbuf[keGetData+5]<<8);
		    _m_gem3._bleCfg._getAdvRate.normalTimeout = _packet->chrpayloadbuf[keGetData+6] + (_packet->chrpayloadbuf[keGetData+7]<<8);
			break;
		
		case 0x04:
			  _m_gem3._bleCfg._setAdvRate.status  = 1;
		    _m_gem3._bleCfg._setAdvRate.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x05:
        _m_gem3._bleCfg._getDevAddr.status   = 1;
		    _m_gem3._bleCfg._getDevAddr.addrType = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._bleCfg._getDevAddr.address, &_packet->chrpayloadbuf[keGetData+1], 6);
			break;
		
		case 0x06:
			  _m_gem3._bleCfg._setDevAddr.status  = 1;
		    _m_gem3._bleCfg._setDevAddr.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x07:
			  _m_gem3._bleCfg._getTxpower.status = 1;
		    _m_gem3._bleCfg._getTxpower.data   = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x08:
			  _m_gem3._bleCfg._setTxpower.status  = 1;
		    _m_gem3._bleCfg._setTxpower.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x09:
			  _m_gem3._bleCfg._conInterval.status  = 1;
		    _m_gem3._bleCfg._conInterval.itvMin = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleCfg._conInterval.itvMax = _packet->chrpayloadbuf[keGetData+2] + (_packet->chrpayloadbuf[keGetData+3]<<8);
		 	break;
		
		case 0x0A:
			  _m_gem3._bleCfg._setConItv.status  = 1;
		    _m_gem3._bleCfg._setConItv.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0B:
			  _m_gem3._bleCfg._mfAdv.status = 1;
		    memcpy(&_m_gem3._bleCfg._mfAdv.data, &_packet->chrpayloadbuf[keGetData], 8);
			break;
		
		case 0x0C:
			  _m_gem3._bleCfg._setMfAdv.status  = 1;
		    _m_gem3._bleCfg._setMfAdv.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		}
}


static void gem3RxResp_BleService(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getMfcName.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleSvc._getMfcName.name, 0, 20);
		    memcpy(&_m_gem3._bleSvc._getMfcName.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x02:
		    _m_gem3._bleSvc._setName.status  = 1;
		    _m_gem3._bleSvc._setName.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case 0x03:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getModelNum.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleSvc._getModelNum.name, 0, 20);
		    memcpy(&_m_gem3._bleSvc._getModelNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x04:
				_m_gem3._bleSvc._setModelNum.status  = 1;
		    _m_gem3._bleSvc._setModelNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x05:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getSerialNum.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleSvc._getSerialNum.name, 0, 20);
		    memcpy(&_m_gem3._bleSvc._getSerialNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x06:
				_m_gem3._bleSvc._setSerialNum.status  = 1;
		    _m_gem3._bleSvc._setSerialNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x07:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getHwRevNum.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleSvc._getHwRevNum.name, 0, 20);
		    memcpy(&_m_gem3._bleSvc._getHwRevNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x08:
				_m_gem3._bleSvc._setHwRevNum.status  = 1;
		    _m_gem3._bleSvc._setHwRevNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x09:{
				uint8_t len = _packet->chrpayloadbuf[keGetLength];
        _m_gem3._bleSvc._getFwRevNum.status = 1;
			  if(len>20)  len = 20;
			  memset(&_m_gem3._bleSvc._getFwRevNum.name, 0, 20);
		    memcpy(&_m_gem3._bleSvc._getFwRevNum.name, &_packet->chrpayloadbuf[keGetData], len);
		  }break;
		
		case 0x0A:
				_m_gem3._bleSvc._setFwRevNum.status  = 1;
		    _m_gem3._bleSvc._setFwRevNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0B:
				_m_gem3._bleSvc._getBatSerInc.status  = 1;
		    _m_gem3._bleSvc._getBatSerInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0C:
				_m_gem3._bleSvc._setBatSerInc.status  = 1;
		    _m_gem3._bleSvc._setBatSerInc.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0D:
				_m_gem3._bleSvc._getBatLevel.status  = 1;
		    _m_gem3._bleSvc._getBatLevel.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0E:
				_m_gem3._bleSvc._setBatLevel.status  = 1;
		    _m_gem3._bleSvc._setBatLevel.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0F:
			  _m_gem3._bleSvc._getPnpID.status     = 1;
		    _m_gem3._bleSvc._getPnpID.vSourceID  = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._bleSvc._getPnpID.vendorID   = _packet->chrpayloadbuf[keGetData+1] + (_packet->chrpayloadbuf[keGetData+2]<<8);
		    _m_gem3._bleSvc._getPnpID.productID  = _packet->chrpayloadbuf[keGetData+3] + (_packet->chrpayloadbuf[keGetData+4]<<8);
		    _m_gem3._bleSvc._getPnpID.productVer = _packet->chrpayloadbuf[keGetData+5] + (_packet->chrpayloadbuf[keGetData+6]<<8);
			break;
		
		case 0x10:
				_m_gem3._bleSvc._setPnpID.status  = 1;
		    _m_gem3._bleSvc._setPnpID.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x11:
				_m_gem3._bleSvc._getBscsInc.status  = 1;
		    _m_gem3._bleSvc._getBscsInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x12:
				_m_gem3._bleSvc._setBscsInc.status  = 1;
		    _m_gem3._bleSvc._setBscsInc.errCode = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case 0x13:
				_m_gem3._bleSvc._getBpwsInc.status  = 1;
		    _m_gem3._bleSvc._getBpwsInc.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x14:
				_m_gem3._bleSvc._setBpwsInc.status  = 1;
		    _m_gem3._bleSvc._setBpwsInc.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}


static void gem3RxEvt_BleReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x06:{
			  uint8_t idx = keGetData;
			  _m_gem3._bleRcv._evtDevDiscovered.status = 1;
		    _m_gem3._bleRcv._evtDevDiscovered.serID  = _packet->chrpayloadbuf[idx] + (_packet->chrpayloadbuf[idx+1]<<8);
			  idx += 2;
        for(uint8_t i=0; i<6; i++)
		        _m_gem3._bleRcv._evtDevDiscovered.addr[i] = _packet->chrpayloadbuf[idx++]; 
		    _m_gem3._bleRcv._evtDevDiscovered.nameType = _packet->chrpayloadbuf[idx++];    
			  _m_gem3._bleRcv._evtDevDiscovered.nameLen = _packet->chrpayloadbuf[idx++];
        uint8_t len = _m_gem3._bleRcv._evtDevDiscovered.nameLen;
			  memset(&_m_gem3._bleRcv._evtDevDiscovered.name, 0, 20);
			  for(uint8_t i=0; i<len; i++)
		        _m_gem3._bleRcv._evtDevDiscovered.name[i] = _packet->chrpayloadbuf[idx++];
			  _m_gem3._bleRcv._evtDevDiscovered.rssi     = _packet->chrpayloadbuf[idx++];
			  
			  if(_packet->chrpayloadbuf[keGetLength] > idx){
			      _m_gem3._bleRcv._evtDevDiscovered.deviceID = (uint32_t)_packet->chrpayloadbuf[idx]
                                            					           + (_packet->chrpayloadbuf[idx+1]<<8)
                                                       			  	 + (_packet->chrpayloadbuf[idx+2]<<16)
                                            			           	   + (_packet->chrpayloadbuf[idx+3]<<24);
				}
		  }break;
		
		case 0x02:
			  _m_gem3._bleRcv._evtTimeout.status    = 1;
		    _m_gem3._bleRcv._evtTimeout.serviceID = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
			break;
		
		case 0x07:{
			  _m_gem3._bleRcv._evtIbeacon.status  = 1;
		    uint8_t len = _packet->chrpayloadbuf[keGetLength]-29-2;
			  memcpy(&_m_gem3._bleRcv._evtIbeacon.addr,  &_packet->chrpayloadbuf[keGetData]   ,  6);
		    memcpy(&_m_gem3._bleRcv._evtIbeacon.cmpID, &_packet->chrpayloadbuf[keGetData+ 6],  2);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.uuid,  &_packet->chrpayloadbuf[keGetData+ 8], 16);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.major, &_packet->chrpayloadbuf[keGetData+24],  2);
				memcpy(&_m_gem3._bleRcv._evtIbeacon.minor, &_packet->chrpayloadbuf[keGetData+26],  2);
		    _m_gem3._bleRcv._evtIbeacon.type = _packet->chrpayloadbuf[keGetData+28];
			  memset(&_m_gem3._bleRcv._evtIbeacon.name, 0, 20);
		    memcpy(&_m_gem3._bleRcv._evtIbeacon.name, &_packet->chrpayloadbuf[keGetData+29] ,len);
		    _m_gem3._bleRcv._evtIbeacon.rssi = _packet->chrpayloadbuf[keGetData+29+len];
				_m_gem3._bleRcv._evtIbeacon.rssi = _packet->chrpayloadbuf[keGetData+30+len];
		  }break;
		
		case 0x03:
			  _m_gem3._bleRcv._evtDevConn.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevConn.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    memcpy(&_m_gem3._bleRcv._evtDevConn.addr,  &_packet->chrpayloadbuf[keGetData+ 2],  6);
			break;
		
		case 0x04:
			  _m_gem3._bleRcv._evtDevConnFail.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevConnFail.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    _m_gem3._bleRcv._evtDevConnFail.reason = _packet->chrpayloadbuf[keGetData+2];
			break;
		
		case 0x05:
			  _m_gem3._bleRcv._evtDevDisConn.status  = 1;
			  memcpy(&_m_gem3._bleRcv._evtDevDisConn.serID, &_packet->chrpayloadbuf[keGetData   ],  2);
		    _m_gem3._bleRcv._evtDevDisConn.reason = _packet->chrpayloadbuf[keGetData+2];
			break;
		
		case 0x40:
			  _m_gem3._bleRcv._evtHrmData.status  = 1;
		    _m_gem3._bleRcv._evtHrmData.data    = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x41:{
			  uint8_t index = keGetData;
			  _m_gem3._bleRcv._evtCpData.status = 1;
			
		    memcpy(&_m_gem3._bleRcv._evtCpData.instPower,  &_packet->chrpayloadbuf[index]   ,  2); 
		    index += 2;
			  memcpy(&_m_gem3._bleRcv._evtCpData.flag,  &_packet->chrpayloadbuf[index]   ,  2);
		    index += 2;

			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0001){
					  memcpy(&_m_gem3._bleRcv._evtCpData.pPowerBalance,  &_packet->chrpayloadbuf[index]   ,  1);
					  index += 1;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0004){
					  memcpy(&_m_gem3._bleRcv._evtCpData.accTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0010){
					  memcpy(&_m_gem3._bleRcv._evtCpData.wheelRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCpData.wheelTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0020){
					  memcpy(&_m_gem3._bleRcv._evtCpData.crankRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCpData.crankTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0040){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxForce,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minForce,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0080){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minTorque,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0100){
					  memcpy(&_m_gem3._bleRcv._evtCpData.maxAngle,  &_packet->chrpayloadbuf[index]   ,  3);
					  index += 3;
					  memcpy(&_m_gem3._bleRcv._evtCpData.minAngle,  &_packet->chrpayloadbuf[index]   ,  3);
					  index += 3;
				}
				if(_m_gem3._bleRcv._evtCpData.flag & 0x0200){
					  memcpy(&_m_gem3._bleRcv._evtCpData.topDeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
			  if(_m_gem3._bleRcv._evtCpData.flag & 0x0400){
					  memcpy(&_m_gem3._bleRcv._evtCpData.bttDeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
						index += 2;
				}
				if(_m_gem3._bleRcv._evtCpData.flag & 0x0200){
					  memcpy(&_m_gem3._bleRcv._evtCpData.accAeadSpot,  &_packet->chrpayloadbuf[index]   ,  2);
				}
		  }break;

		
		case 0x42:{
			   uint8_t index = keGetData;
				_m_gem3._bleRcv._evtCscData.status  = 1;
		    _m_gem3._bleRcv._evtCscData.flag    = _packet->chrpayloadbuf[index++];
			  if(_m_gem3._bleRcv._evtCscData.flag & 0x01){
					  memcpy(&_m_gem3._bleRcv._evtCscData.wheelRevo,  &_packet->chrpayloadbuf[index]   ,  4);
					  index += 4;
					  memcpy(&_m_gem3._bleRcv._evtCscData.wheelTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
				if(_m_gem3._bleRcv._evtCscData.flag & 0x02){
				    memcpy(&_m_gem3._bleRcv._evtCscData.crankRevo,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
					  memcpy(&_m_gem3._bleRcv._evtCscData.crankTime,  &_packet->chrpayloadbuf[index]   ,  2);
					  index += 2;
				}
		  }break;
		
		case 0x21:
			  _m_gem3._bleRcv._evtBattData.status  = 1;
		    memcpy(&_m_gem3._bleRcv._evtBattData.serID,  &_packet->chrpayloadbuf[keGetLength]   ,  2);
		    _m_gem3._bleRcv._evtBattData.reason = _packet->chrpayloadbuf[keGetLength+2];
			break;
		}
}

static void gem3RxResp_BleReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._bleRcv._stDiscovery.status  = 1;
		    _m_gem3._bleRcv._stDiscovery.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._stDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
			break;

		case 0x02:
			  _m_gem3._bleRcv._spDiscovery.status  = 1;
		    _m_gem3._bleRcv._spDiscovery.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._spDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
			break;

		case 0x05:
        _m_gem3._bleRcv._stiBeacon.status  = 1;
		    _m_gem3._bleRcv._stiBeacon.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

		case 0x03:
			  _m_gem3._bleRcv._connectDevice.status  = 1;
		    _m_gem3._bleRcv._connectDevice.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._connectDevice.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;

		case 0x04:
			  _m_gem3._bleRcv._disconDevice.status  = 1;
		    _m_gem3._bleRcv._disconDevice.serID   = _packet->chrpayloadbuf[keGetData] + (_packet->chrpayloadbuf[keGetData+1]<<8);
		    _m_gem3._bleRcv._disconDevice.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		}
}


static void gem3RxEvt_SerialDataService(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:{
        uint8_t len = _packet->chrpayloadbuf[keGetLength];
				Gem3_sds_rx_len=len;		
				_m_gem3._serialService._evtReceived.status  = 1;
			  memcpy(&_m_gem3._serialService._evtReceived.data,  &_packet->chrpayloadbuf[keGetData] , len);
		  }break;
		
		case 0x02:
			  _m_gem3._serialService._evtTxComplete.status  = 1;
			break;
		
		case 0x03:
			  _m_gem3._serialService._evtTxFail.status  = 1;
			break;
		
		case 0x04:
				_m_gem3._serialService._evtCommStart.status  = 1;
			  memcpy(&_m_gem3._serialService._evtCommStart.data,  &_packet->chrpayloadbuf[keGetData] , 2);
			break;
		
		case 0x05:
			   _m_gem3._serialService._evtCommStop.status  = 1;
			break;
		
		case 0x06:
				_m_gem3._serialService._evtMtuSizeUpdate.status  = 1;
			  memcpy(&_m_gem3._serialService._evtMtuSizeUpdate.data,  &_packet->chrpayloadbuf[keGetData] , 2);
			break;
		}
}

static void gem3RxResp_SerialDataService(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._serialService._sendSerialData.status  = 1;
		    _m_gem3._serialService._sendSerialData.errCode = _packet->chrpayloadbuf[keGetData];
		  break;

		case 0x02:
			  _m_gem3._serialService._getMaxSendLen.status  = 1;
		    memcpy(&_m_gem3._serialService._getMaxSendLen.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
			break;
		
#line 672 "SRC/CS_GEM3.c"
		
		case 0x04:
			  _m_gem3._serialService._getVerified.status  = 1;
		   _m_gem3._serialService._getVerified.data = _packet->chrpayloadbuf[keGetData];
			break;
		}
}



static void gem3RxEvt_AntControl(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antCtl._evtFreqDiv.status    = 1;
		    _m_gem3._antCtl._evtFreqDiv.profileID = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._evtFreqDiv.mode      = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antCtl._evtFreqDiv.chanA     = _packet->chrpayloadbuf[keGetData+2];		
				_m_gem3._antCtl._evtFreqDiv.chanB     = _packet->chrpayloadbuf[keGetData+3];
      break;			
		}
}

static void gem3RxResp_AntControl(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antCtl._getPfEnable.status    = 1;
		    _m_gem3._antCtl._getPfEnable.profileID = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._getPfEnable.enable    = _packet->chrpayloadbuf[keGetData+1];
			break;
		
		case 0x02:
			  _m_gem3._antCtl._setPfEnable.status    = 1;
		    _m_gem3._antCtl._setPfEnable.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x03:
			  _m_gem3._antCtl._getFreqDiv.status    = 1;
		    _m_gem3._antCtl._getFreqDiv.result    = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCtl._getFreqDiv.profileID = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antCtl._getFreqDiv.mode      = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antCtl._getFreqDiv.chanA     = _packet->chrpayloadbuf[keGetData+3];		
				_m_gem3._antCtl._getFreqDiv.chanB     = _packet->chrpayloadbuf[keGetData+4];	
			break;
		
		case 0x04:
			  _m_gem3._antCtl._setFreqDiv.status    = 1;
		    _m_gem3._antCtl._setFreqDiv.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}



static void gem3RxResp_AntConfiguration(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antCfg._getDevNum.status  = 1;
		    _m_gem3._antCfg._getDevNum.numType = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._antCfg._getDevNum.number,  &_packet->chrpayloadbuf[keGetData+1]   ,  3);
			break;
		
		case 0x02:
			  _m_gem3._antCfg._setDevNum.status  = 1;
		    _m_gem3._antCfg._setDevNum.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x03:
			  _m_gem3._antCfg._getTranPower.status  = 1;
		    _m_gem3._antCfg._getTranPower.data    = _packet->chrpayloadbuf[keGetData];
  		break;	
		
		case 0x04:
			  _m_gem3._antCfg._setTranPower.status  = 1;
		    _m_gem3._antCfg._setTranPower.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x05:
			  _m_gem3._antCfg._getBatteryLevl.status  = 1;
		    _m_gem3._antCfg._getBatteryLevl.batteryStatus = _packet->chrpayloadbuf[keGetData];
		    memcpy(&_m_gem3._antCfg._getBatteryLevl.voltage,  &_packet->chrpayloadbuf[keGetData+1]   ,  2);
		  break;
		
		case 0x06:
			  _m_gem3._antCfg._setBatteryLevl.status  = 1;
		    _m_gem3._antCfg._setBatteryLevl.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x07:
			  _m_gem3._antCfg._getHwVer.status  = 1;
		    _m_gem3._antCfg._getHwVer.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x08:
			  _m_gem3._antCfg._setHwVer.status  = 1;
		    _m_gem3._antCfg._setHwVer.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x09:
			  _m_gem3._antCfg._manufID.status  = 1;
		    memcpy(&_m_gem3._antCfg._manufID.manufID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case 0x0A:
			  _m_gem3._antCfg._setmanufID.status  = 1;
		    _m_gem3._antCfg._setmanufID.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x0B:
				_m_gem3._antCfg._modelID.status  = 1;
		    memcpy(&_m_gem3._antCfg._modelID.manufID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case 0x0C:
			  _m_gem3._antCfg._setModelID.status  = 1;
		    _m_gem3._antCfg._setModelID.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x0D:
			  _m_gem3._antCfg._swVer.status  = 1;
		    _m_gem3._antCfg._swVer.main = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antCfg._swVer.supplemental = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case 0x0E: 
			  _m_gem3._antCfg._setSwVer.status  = 1;
		    _m_gem3._antCfg._setSwVer.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x0F:
			  _m_gem3._antCfg._antSrNum.status  = 1;
		    memcpy(&_m_gem3._antCfg._antSrNum.srNumber,  &_packet->chrpayloadbuf[keGetData]   ,  4);
		  break;

		case 0x10:
			  _m_gem3._antCfg._setAntsrNum.status  = 1;
		    _m_gem3._antCfg._setAntsrNum.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		}
}



static void gem3RxEvt_AntReceiver(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x06:
			  _m_gem3._antRcv._evtDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._antRcv._evtDiscovery.number,  &_packet->chrpayloadbuf[keGetData+2]   ,  4);
        _m_gem3._antRcv._evtDiscovery.rssi    = _packet->chrpayloadbuf[keGetData+6];
			break;
		
		
		
		
		case 0x02:
			  _m_gem3._antRcv._evtDcrTimeout.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDcrTimeout.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
			break;
		
		case 0x03:
			  _m_gem3._antRcv._evtConnected.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConnected.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
	      memcpy(&_m_gem3._antRcv._evtConnected.number,  &_packet->chrpayloadbuf[keGetData+2]   ,  4);
		  break;
		
		case 0x04:
			  _m_gem3._antRcv._evtConTimeout.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConTimeout.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
  		break;
		
		case 0x05:
			  _m_gem3._antRcv._evtDisconnected.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtDisconnected.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._evtDisconnected.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x07:
			  _m_gem3._antRcv._evtAckMsg.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtAckMsg.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._evtAckMsg.errCode = _packet->chrpayloadbuf[keGetData+2];

  		break;
		
		case 0x20:
			  _m_gem3._antRcv._evtConnDevSerNumUd.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtConnDevSerNumUd.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        memcpy(&_m_gem3._antRcv._evtConnDevSerNumUd.number,    &_packet->chrpayloadbuf[keGetData+2]   ,  4);
      break;
		
		
		
		case 0x40:
			  _m_gem3._antRcv._evtHeartRate.status  = 1;
		    _m_gem3._antRcv._evtHeartRate.data    = _packet->chrpayloadbuf[keGetData];
  		break;
		
		case 0x41:
			  _m_gem3._antRcv._evtBikePower.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtBikePower.power,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtBikePower.cadence  = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antRcv._evtBikePower.evtCount = _packet->chrpayloadbuf[keGetData+3];
        memcpy(&_m_gem3._antRcv._evtBikePower.accPeriod,    &_packet->chrpayloadbuf[keGetData+4]   ,  2);
        memcpy(&_m_gem3._antRcv._evtBikePower.accTorque,    &_packet->chrpayloadbuf[keGetData+6]   ,  2);
			break;
		
		case 0x42:
			  _m_gem3._antRcv._evtBikePowerCali.status  = 1;
		    _m_gem3._antRcv._evtBikePowerCali.response        = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtBikePowerCali.autoZeroSupport = _packet->chrpayloadbuf[keGetData+1];
				_m_gem3._antRcv._evtBikePowerCali.autoZeroEnable  = _packet->chrpayloadbuf[keGetData+2];
        memcpy(&_m_gem3._antRcv._evtBikePowerCali.data,    &_packet->chrpayloadbuf[keGetData+3]   ,  2);
		  break;
		
		case 0x60:
			  _m_gem3._antRcv._evtSpeedDist.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtSpeedDist.speed,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        memcpy(&_m_gem3._antRcv._evtSpeedDist.distance,    &_packet->chrpayloadbuf[keGetData+2]   ,  4);
  	  break;
		
		case 0x61:
			  _m_gem3._antRcv._evtCadence.status  = 1;
		    _m_gem3._antRcv._evtCadence.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x30:
			  _m_gem3._antRcv._evtFecResistance.status  = 1;
		    _m_gem3._antRcv._evtFecResistance.data    = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x31:
			  _m_gem3._antRcv._evtFecPower.status      = 1;
		    _m_gem3._antRcv._evtFecPower.tarPowerLsb = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtFecPower.tarPowerMsb = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case 0x32:
			  _m_gem3._antRcv._evtFecWin.status       = 1;
		    _m_gem3._antRcv._evtFecWin.winRst       = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antRcv._evtFecWin.winSpeed     = _packet->chrpayloadbuf[keGetData+1];
			  _m_gem3._antRcv._evtFecWin.winDraFactor = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x33:
			  _m_gem3._antRcv._evtFecTrackRst.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtFecTrackRst.grade,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtFecTrackRst.newCorRst  = _packet->chrpayloadbuf[keGetData+2];
		   break;

		case 0x34:
			  _m_gem3._antRcv._evtUserConfig.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtUserConfig.userWeight,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._antRcv._evtUserConfig.bccWeight,  &_packet->chrpayloadbuf[keGetData+2]   ,  2);
		    _m_gem3._antRcv._evtUserConfig.bwdOffset  = _packet->chrpayloadbuf[keGetData+4];
		    _m_gem3._antRcv._evtUserConfig.bwd        = _packet->chrpayloadbuf[keGetData+5];	
		   break;
		
		case 0x70:
			  _m_gem3._antRcv._evtFreqDivRx.status  = 1;
		    memcpy(&_m_gem3._antRcv._evtFreqDivRx.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._antRcv._evtFreqDivRx.event  = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antRcv._evtFreqDivRx.freq        = _packet->chrpayloadbuf[keGetData+3];	
			break;
		}
}

static void gem3RxResp_AntReceiver(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antRcv._antStDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._antStDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antStDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x02:
			  _m_gem3._antRcv._antSpDiscovery.status  = 1;
		    memcpy(&_m_gem3._antRcv._antSpDiscovery.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antSpDiscovery.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x03:
			  _m_gem3._antRcv._antConnectDev.status  = 1;
		    memcpy(&_m_gem3._antRcv._antConnectDev.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antConnectDev.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x04:
			  _m_gem3._antRcv._antDisConnectDev.status  = 1;
		    memcpy(&_m_gem3._antRcv._antDisConnectDev.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antDisConnectDev.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x05:
			  _m_gem3._antRcv._calibration.status  = 1;
		    memcpy(&_m_gem3._antRcv._calibration.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._calibration.errCode = _packet->chrpayloadbuf[keGetData+2];
		  break;
		
		case 0x06:
        _m_gem3._antRcv._antMnftr.status  = 1;
		    memcpy(&_m_gem3._antRcv._antMnftr.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antMnftr.errCode = _packet->chrpayloadbuf[keGetData+2];
		    if(_m_gem3._antRcv._antMnftr.errCode == 0){
            memcpy(&_m_gem3._antRcv._antMnftr.manufacturerID,  &_packet->chrpayloadbuf[keGetData+3]   ,  2);
            memcpy(&_m_gem3._antRcv._antMnftr.modelNum,        &_packet->chrpayloadbuf[keGetData+5]   ,  2);
            memcpy(&_m_gem3._antRcv._antMnftr.devSerNum,       &_packet->chrpayloadbuf[keGetData+7]   ,  4);
					  _m_gem3._antRcv._antMnftr.hwVer  = _packet->chrpayloadbuf[keGetData+11];
					  _m_gem3._antRcv._antMnftr.swMain = _packet->chrpayloadbuf[keGetData+12];
					  _m_gem3._antRcv._antMnftr.swSpmt = _packet->chrpayloadbuf[keGetData+13];
				}
		  break;
		
		case 0x07:
			  _m_gem3._antRcv._antBatStatus.status  = 1;
		    memcpy(&_m_gem3._antRcv._antBatStatus.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._antBatStatus.errCode = _packet->chrpayloadbuf[keGetData+2];
		    if(_m_gem3._antRcv._antBatStatus.errCode == 0){
					  _m_gem3._antRcv._antBatStatus.battStatus     = _packet->chrpayloadbuf[keGetData+3];
					  _m_gem3._antRcv._antBatStatus.voltCoarse     = _packet->chrpayloadbuf[keGetData+4];
					  _m_gem3._antRcv._antBatStatus.voltFractional = _packet->chrpayloadbuf[keGetData+5];
					  _m_gem3._antRcv._antBatStatus.index          = _packet->chrpayloadbuf[keGetData+6];
					  _m_gem3._antRcv._antBatStatus.number         = _packet->chrpayloadbuf[keGetData+7];
				}
      break;
		
		case 0x08:
			  _m_gem3._antRcv._SaveSlop.status  = 1;
		    _m_gem3._antRcv._SaveSlop.errCode = _packet->chrpayloadbuf[keGetData];
			break;

		case 0x09:
			  _m_gem3._antRcv._SaveSerial.status  = 1;
		    _m_gem3._antRcv._SaveSerial.errCode = _packet->chrpayloadbuf[keGetData];
			break;
		
		case 0x0A:
			  _m_gem3._antRcv._enFreqDivRxPf.status  = 1;
		    memcpy(&_m_gem3._antRcv._enFreqDivRxPf.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._enFreqDivRxPf.errCode = _packet->chrpayloadbuf[keGetData+2];

		case 0x0B:
			  _m_gem3._antRcv._disFreqDivRxPf.status  = 1;
		    memcpy(&_m_gem3._antRcv._disFreqDivRxPf.antRecID,  &_packet->chrpayloadbuf[keGetData]   ,  2);
        _m_gem3._antRcv._disFreqDivRxPf.errCode = _packet->chrpayloadbuf[keGetData+2];
			  break;
		}
}



static void gem3RxEvt_AntBroadcastMesh(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antMesh._evtEbroadcastState.status  = 1;
		    _m_gem3._antMesh._evtEbroadcastState.page  = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antMesh._evtEbroadcastState.DataA = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antMesh._evtEbroadcastState.DataB = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antMesh._evtEbroadcastState.DataC = _packet->chrpayloadbuf[keGetData+3];
		  break;
		}
}

static void gem3RxResp_AntBroadcastMesh(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._antMesh._enBroadcastMesh.status  = 1;
		    _m_gem3._antMesh._enBroadcastMesh.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x02:
			  _m_gem3._antMesh._disBroadcastMesh.status  = 1;
		    _m_gem3._antMesh._disBroadcastMesh.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x03:
			  _m_gem3._antMesh._setBroadcastDataState.status  = 1;
		    _m_gem3._antMesh._setBroadcastDataState.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x04:
			  _m_gem3._antMesh._broadcastState.status  = 1;
		    _m_gem3._antMesh._broadcastState.page = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._antMesh._broadcastState.DataA = _packet->chrpayloadbuf[keGetData+1];
		    _m_gem3._antMesh._broadcastState.DataB = _packet->chrpayloadbuf[keGetData+2];
		    _m_gem3._antMesh._broadcastState.DataC = _packet->chrpayloadbuf[keGetData+3];
		  break;
		
		case 0x05:
			  _m_gem3._antMesh._ctlBroadcastMeshDebug.status  = 1;
		    _m_gem3._antMesh._ctlBroadcastMeshDebug.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		}
}



static void gem3RxEvt_NfcRadio(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x0A:
			  _m_gem3._nfcMsg._evtTagRead.status  = 1;
			break;
		
		case 0x01:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._evtRead.status  = 1;
			  memset(&_m_gem3._nfcMsg._evtRead.data,  0,  60);
		    memcpy(&_m_gem3._nfcMsg._evtRead.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
		
		case 0x03:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._evtNDEF.status  = 1;
			  memset(&_m_gem3._nfcMsg._evtNDEF.data,  0,  60);
		    memcpy(&_m_gem3._nfcMsg._evtNDEF.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
			
		case 0x04:
			  _m_gem3._nfcMsg._evtRequestOOB.status  = 1;
		  break;
		
		case 0x05:
				_m_gem3._nfcMsg._evtResponseOOB.status = 1;
		    _m_gem3._nfcMsg._evtResponseOOB.data   = _packet->chrpayloadbuf[keGetData];
      break;
		}
}

static void gem3RxResp_NfcRadio(_pkgInFormat_ * _packet)
{
		  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._nfcMsg._enRadio.status  = 1;
		    _m_gem3._nfcMsg._enRadio.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x02:
			  _m_gem3._nfcMsg._disRadio.status  = 1;
		    _m_gem3._nfcMsg._disRadio.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x03:
			  _m_gem3._nfcMsg._setScanPeriod.status  = 1;
		    _m_gem3._nfcMsg._setScanPeriod.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x04:
			  _m_gem3._nfcMsg._getScanPeriod.status  = 1;
		    memcpy(&_m_gem3._nfcMsg._getScanPeriod.period,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case 0x07:
			  _m_gem3._nfcMsg._setTestMode.status  = 1;
		    _m_gem3._nfcMsg._setTestMode.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x08:
			  _m_gem3._nfcMsg._setTagCfg.status  = 1;
		    _m_gem3._nfcMsg._setTagCfg.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x09:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._nfcMsg._nfcTagCfg.status  = 1;
			  memset(&_m_gem3._nfcMsg._nfcTagCfg.data,  0,  60);
		    memcpy(&_m_gem3._nfcMsg._nfcTagCfg.data,  &_packet->chrpayloadbuf[keGetData]   ,  len);
  		}break;
		
		case 0x0B:
			  _m_gem3._nfcMsg._commCheck.status = 1;
		    _m_gem3._nfcMsg._commCheck.data   = _packet->chrpayloadbuf[keGetData];
      break;
		}
}


static void gem3RxEvt_GymConnect(_pkgInFormat_ * _packet)
{
	  switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
			  _m_gem3._gymMsg._evtHeartRate.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtHeartRate.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtHeartRate.average  ,  &_packet->chrpayloadbuf[keGetData+2] ,  2);
		    _m_gem3._gymMsg._evtHeartRate.source = _packet->chrpayloadbuf[keGetData+4];
		    if(_packet->chrpayloadbuf[keGetLength] == 9)
					  memcpy(&_m_gem3._gymMsg._evtHeartRate.serialNum  ,  &_packet->chrpayloadbuf[keGetData+5] ,  4);
      break;
		
		case 0x02:
			  _m_gem3._gymMsg._evtCadence.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtCadence.data,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    if(_packet->chrpayloadbuf[keGetLength] == 6)
					  memcpy(&_m_gem3._gymMsg._evtCadence.serialNum  ,  &_packet->chrpayloadbuf[keGetData+2] ,  4);
		  break;
		
		case 0x03:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength] - 4;
			  _m_gem3._gymMsg._evtUserInfo.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtUserInfo.weight,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    _m_gem3._gymMsg._evtUserInfo.age    = _packet->chrpayloadbuf[keGetData+2];
	    	_m_gem3._gymMsg._evtUserInfo.gender = _packet->chrpayloadbuf[keGetData+3];
			  memset(&_m_gem3._gymMsg._evtUserInfo.name  ,  0,  20);
			  memcpy(&_m_gem3._gymMsg._evtUserInfo.name  ,  &_packet->chrpayloadbuf[keGetData+4] ,  len);
      }break;
		
		case 0x04:
			  _m_gem3._gymMsg._evtCalorie.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtCalorie.total ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtCalorie.active,  &_packet->chrpayloadbuf[keGetData+2] ,  2);
		    memcpy(&_m_gem3._gymMsg._evtCalorie.rate  ,  &_packet->chrpayloadbuf[keGetData+4] ,  2);
		    _m_gem3._gymMsg._evtCalorie.source = _packet->chrpayloadbuf[keGetData+5];
		    if(_packet->chrpayloadbuf[keGetLength] == 11)
					  memcpy(&_m_gem3._gymMsg._evtCalorie.serialNum  ,  &_packet->chrpayloadbuf[keGetData+6] ,  4);
		  break;
		
		case 0x40:
			  _m_gem3._gymMsg._evtItemType.status  = 1;
		    _m_gem3._gymMsg._evtItemType.sequence = _packet->chrpayloadbuf[keGetData];
	    	_m_gem3._gymMsg._evtItemType.number   = _packet->chrpayloadbuf[keGetData+1];
		  break;
		
		case 0x41:
			  _m_gem3._gymMsg._evtBeginUpload.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtBeginUpload.data ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		  break;
		
		case 0x42:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength] - 1;
			  _m_gem3._gymMsg._evtUploadChunk.status = 1;
		    _m_gem3._gymMsg._evtUploadChunk.number = _packet->chrpayloadbuf[keGetData];
		    memset(&_m_gem3._gymMsg._evtUploadChunk.chunk  , 0,  39);
				memcpy(&_m_gem3._gymMsg._evtUploadChunk.chunk  ,  &_packet->chrpayloadbuf[keGetData+1] ,  len);
		  }break;
		
		case 0x43:
			  _m_gem3._gymMsg._evtFinishUpload.status  = 1;
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.type ,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.size ,  &_packet->chrpayloadbuf[keGetData+2] ,  4);
		    memcpy(&_m_gem3._gymMsg._evtFinishUpload.crc16 , &_packet->chrpayloadbuf[keGetData+6] ,  2);
		  break;
		
		case 0x44:
			  _m_gem3._gymMsg._evtCancelUpload.status  = 1;
		  break;
		
		case 0x45:
			  _m_gem3._gymMsg._evtProcessIssuse.status = 1;
		    _m_gem3._gymMsg._evtProcessIssuse.data   = _packet->chrpayloadbuf[keGetData];
		  break;
		

		case 0x51:{
#line 1246 "SRC/CS_GEM3.c"
        uint8_t len = _packet->chrpayloadbuf[keGetLength] - 2;
			  _m_gem3._gymMsg._equipmentCtl.status = 1;
		    _m_gem3._gymMsg._equipmentCtl.source = _packet->chrpayloadbuf[keGetData];
		    _m_gem3._gymMsg._equipmentCtl.opCode = _packet->chrpayloadbuf[keGetData+1];
		    memcpy(&_m_gem3._gymMsg._equipmentCtl.parament ,  &_packet->chrpayloadbuf[keGetData+2]   ,  len);

		  }break;
		}
}

static void gem3RxResp_GymConnect(_pkgInFormat_ * _packet)
{
		switch(_packet->chrpayloadbuf[keGetMsgID])
		{
		case 0x01:
				_m_gem3._gymMsg._getEquType.status = 1;
		    _m_gem3._gymMsg._getEquType.data   = _packet->chrpayloadbuf[keGetData];
      break;
		
		case 0x02:
			  _m_gem3._gymMsg._setEquType.status  = 1;
		    _m_gem3._gymMsg._setEquType.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x03:
				_m_gem3._gymMsg._getEquState.status = 1;  
		    _m_gem3._gymMsg._getEquState.data   = _packet->chrpayloadbuf[keGetData];
      break;
		
		case 0x04:
			  _m_gem3._gymMsg._setEquState.status  = 1;
		    _m_gem3._gymMsg._setEquState.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x05:{
			  uint8_t len = _packet->chrpayloadbuf[keGetLength];
			  _m_gem3._gymMsg._getEquName.status  = 1;
			  memset(&_m_gem3._gymMsg._getEquName.name, 0,  20);
		    memcpy(&_m_gem3._gymMsg._getEquName.name, &_packet->chrpayloadbuf[keGetData],  len);
		  }break;
		
		case 0x06:
			  _m_gem3._gymMsg._setEquName.status  = 1;
		    _m_gem3._gymMsg._setEquName.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x07:
			  _m_gem3._gymMsg._getMoveLen.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getMoveLen.data,  &_packet->chrpayloadbuf[keGetData]   , 2);
		  break;
		
		case 0x08:
			  _m_gem3._gymMsg._setMoveLen.status  = 1;
		    _m_gem3._gymMsg._setMoveLen.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x23:
			  _m_gem3._gymMsg._updateWorkout.status  = 1;
		    _m_gem3._gymMsg._updateWorkout.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x24:
			  _m_gem3._gymMsg._getAdtOption.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getAdtOption.option,  &_packet->chrpayloadbuf[keGetData]   ,  2);
		    memcpy(&_m_gem3._gymMsg._getAdtOption.option,  &_packet->chrpayloadbuf[keGetData+2] , 12);
		  break;
		
		case 0x25:
			  _m_gem3._gymMsg._setAdtOption.status  = 1;
		    _m_gem3._gymMsg._setAdtOption.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x40:
			  _m_gem3._gymMsg._supportItemType.status  = 1;
		    _m_gem3._gymMsg._supportItemType.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x41:
			  _m_gem3._gymMsg._notifyBeginUpload.status  = 1;
		    _m_gem3._gymMsg._notifyBeginUpload.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x42:
			  _m_gem3._gymMsg._notifyChunk.status  = 1;
		    _m_gem3._gymMsg._notifyChunk.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x43:
			  _m_gem3._gymMsg._notifyFinish.status  = 1;
		    _m_gem3._gymMsg._notifyFinish.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x44:
			  _m_gem3._gymMsg._notifyCancel.status  = 1;
		    _m_gem3._gymMsg._notifyCancel.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		 
		case 0x45:
			  _m_gem3._gymMsg._notifyError.status  = 1;
		    _m_gem3._gymMsg._notifyError.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x46:
			  _m_gem3._gymMsg._notifyIssues.status  = 1;
		    _m_gem3._gymMsg._notifyIssues.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		

		case 0x4F:
			  _m_gem3._gymMsg._getEcFeature.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getEcFeature.data,  &_packet->chrpayloadbuf[keGetData]   ,  4);
		  break;
		
		case 0x50:
			  _m_gem3._gymMsg._setEcFeature.status  = 1;
		    _m_gem3._gymMsg._setEcFeature.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x51:
			  _m_gem3._gymMsg._notifyEquCtlEvt.status  = 1;
		    _m_gem3._gymMsg._notifyEquCtlEvt.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x52:
			  _m_gem3._gymMsg._setSpeedRange.status  = 1;
		    _m_gem3._gymMsg._setSpeedRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x53:
			  _m_gem3._gymMsg._getSpeedRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getSpeedRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getSpeedRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getSpeedRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case 0x54:
			  _m_gem3._gymMsg._setInclineRange.status  = 1;
		    _m_gem3._gymMsg._setInclineRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x55:
			  _m_gem3._gymMsg._getInclineRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getInclineRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getInclineRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getInclineRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case 0x56:
			  _m_gem3._gymMsg._setResistanceRange.status  = 1;
		    _m_gem3._gymMsg._setResistanceRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x57:
			  _m_gem3._gymMsg._getResistancedRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getResistancedRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getResistancedRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getResistancedRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;
		
		case 0x58:
			  _m_gem3._gymMsg._setTargetPowerRange.status  = 1;
		    _m_gem3._gymMsg._setTargetPowerRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x59:
			  _m_gem3._gymMsg._getTargetPowerange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getTargetPowerange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetPowerange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetPowerange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;			
		
		case 0x5A:
			  _m_gem3._gymMsg._setTargetHeartRateRange.status  = 1;
		    _m_gem3._gymMsg._setTargetHeartRateRange.errCode = _packet->chrpayloadbuf[keGetData];
		  break;
		
		case 0x5B:
			  _m_gem3._gymMsg._getTargetHeartRateRange.status  = 1;
		    memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.min,    &_packet->chrpayloadbuf[keGetData]   ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.max,    &_packet->chrpayloadbuf[keGetData+2] ,  2);
			  memcpy(&_m_gem3._gymMsg._getTargetHeartRateRange.minInc, &_packet->chrpayloadbuf[keGetData+4] ,  2);
		  break;		
		}
}










static void gem3RxPacketDecoder(_uartParsingInfo_  *_rxInfoPkt)
{
    uint8_t msgClass = _rxInfoPkt->_pkg.chrpayloadbuf[keGetClass];
	  
			
	  switch(msgClass)
		{
		case 0x01:    				         gem3RxResp_System(&_rxInfoPkt->_pkg);            break;
		case 0x81:         	     gem3RxEvt_System(&_rxInfoPkt->_pkg);             break;
		case 0x02:                  gem3RxResp_Hardware(&_rxInfoPkt->_pkg);          break;
		case 0x10:                gem3RxResp_BleControl(&_rxInfoPkt->_pkg);        break;
		case 0x90:            gem3RxEvt_BleControl(&_rxInfoPkt->_pkg);         break;
		case 0x11:          gem3RxResp_BleConfiguration(&_rxInfoPkt->_pkg);  break;
		case 0x12:   gem3RxResp_BleService(&_rxInfoPkt->_pkg);        break;
		case 0x13:      gem3RxResp_BleReceiver(&_rxInfoPkt->_pkg);       break;
		case 0x93:  gem3RxEvt_BleReceiver(&_rxInfoPkt->_pkg);        break;
    case 0x14:         gem3RxResp_SerialDataService(&_rxInfoPkt->_pkg); break;
		case 0x94:     gem3RxEvt_SerialDataService(&_rxInfoPkt->_pkg);  break;
    case 0x20:                gem3RxResp_AntControl(&_rxInfoPkt->_pkg);        break;
		case 0xA0:            gem3RxEvt_AntControl(&_rxInfoPkt->_pkg);         break;
    case 0x21:          gem3RxResp_AntConfiguration(&_rxInfoPkt->_pkg);  break;
    case 0x22:               gem3RxResp_AntReceiver(&_rxInfoPkt->_pkg);       break;
		case 0xA2:           gem3RxEvt_AntReceiver(&_rxInfoPkt->_pkg);        break;
    case 0x23:          gem3RxResp_AntBroadcastMesh(&_rxInfoPkt->_pkg);  break;
		case 0xA3:      gem3RxEvt_AntBroadcastMesh(&_rxInfoPkt->_pkg);   break;
    case 0x40:                  gem3RxResp_NfcRadio(&_rxInfoPkt->_pkg);          break;
		case 0xC0:              gem3RxEvt_NfcRadio(&_rxInfoPkt->_pkg);           break;
    case 0x60:                gem3RxResp_GymConnect(&_rxInfoPkt->_pkg);        break;
		case 0xE0:            gem3RxEvt_GymConnect(&_rxInfoPkt->_pkg);         break;
   
 	  case 0x61:         break;
    case 0x70:                  break;
    case 0x71:  break;
		}
}










typedef enum
{
	keTx_idle = 0,
	keTx_ing,
	keTx_waitRx,
	keTx_finishRx, 
} _eTxState;

typedef union {
  struct {
    int8_t     in_index;
    int8_t     out_index;
		_eTxState  state;
		uint8_t    time;
		uint8_t    errCounter;
    uint8_t    buff[10][80]; 
		uint16_t   totalLen[10];
		uint16_t   cmd[10];
		uint8_t    timeOut[10];
  } Field;
}_g3queue_;
_g3queue_              _ur3txQueue;

uint32_t _tx_Write2Queue(_gem3_Package_ * buffer)
{  
	  int8_t *inDex  = &_ur3txQueue.Field.in_index;
	  int8_t *outDex = &_ur3txQueue.Field.out_index;
	  int8_t diff    = *inDex - *outDex;
	
    if((diff>=0 && diff<(10-1))
		|| (diff< 0 && diff< -1)){
		    memcpy(_ur3txQueue.Field.buff[*inDex], buffer->_pkg.chrpayloadbuf, buffer->_pkg.payloadLen);
				_ur3txQueue.Field.totalLen[*inDex] = buffer->_pkg.payloadLen;
				_ur3txQueue.Field.timeOut[*inDex]  = buffer->delay_ms;
			  _ur3txQueue.Field.cmd[*inDex]      = buffer->cmd;
			  if(++ *inDex > (10-1))
			      *inDex = 0;
		}else{
			  return 0; 
		}
		return 1;     
}

static uint8_t Gem3Checksum( char *dataBuf)
{
	  uint8_t u8_cks = 0;
    uint8_t length = dataBuf[3-1] + 3;

	  for (uint8_t i=0; i<length; i++) 
		    u8_cks ^= dataBuf[i];
	  return u8_cks;
}
static void Gen3escapeCheck(uint8_t data, uint8_t * loadBuf, uint8_t * index)
{
	  if(data == 0x02 || data == 0x03 || data == 0x10)
			  loadBuf[(*index)++] = 0x10;
		loadBuf[(*index)++] = data;
}

static uint32_t Gen3TxPacket_Framing(_gem3_setCmd_  *_txCmdData)
{
    uint8_t u8index = 1;
	
	  _gem3_Package_ _uartTxpkg;
    memset(_uartTxpkg._pkg.chrpayloadbuf, 0, sizeof(_uartTxpkg._pkg.chrpayloadbuf));
	
    for(uint8_t i=0; i<_txCmdData->cmdLen; i++){   
			  Gen3escapeCheck(_txCmdData->data[i], _uartTxpkg._pkg.chrpayloadbuf ,&u8index);
    }
		
		Gen3escapeCheck((char)Gem3Checksum((char *)&_txCmdData->data), _uartTxpkg._pkg.chrpayloadbuf, &u8index); 
    _uartTxpkg._pkg.chrpayloadbuf[u8index++]         = 0x03;                                            
		_uartTxpkg._pkg.chrpayloadbuf[0] = 0x02;                                            
    _uartTxpkg._pkg.payloadLen                       = u8index;
		
		_uartTxpkg.delay_ms                              = _txCmdData->timeout;
		_uartTxpkg.status                                = 0;
    _uartTxpkg.cmd                                   = ((uint16_t)_txCmdData->data[0]<<8) + _txCmdData->data[1];
		

		return _tx_Write2Queue(&_uartTxpkg);



}

static uint32_t gem3Cmd_0data(uint8_t timeOut, uint8_t clas, uint8_t id)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = timeOut;
	  _txData.data[_txData.cmdLen++] = clas;
	  _txData.data[_txData.cmdLen++] = id;
	  _txData.data[_txData.cmdLen++] = 0;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_sys_Ping(void)
{
 
 
	  return gem3Cmd_0data(15, 0x01, 0x01);
    






 
}
uint32_t gem3_sys_Shutdown(void){    
	  return gem3Cmd_0data(15, 0x01, 0x02);
}
uint32_t gem3_sys_GetGemModuleVersionVersionInformation(void){
    return gem3Cmd_0data(15, 0x01, 0x03);
}




uint32_t gem3_sys_Restart(void){
    return gem3Cmd_0data(15, 0x01, 0x04);
}
uint32_t gem3_sys_GetSerialNumber(void){
    return gem3Cmd_0data(15, 0x01, 0x05);
}
uint32_t gem3_sys_DisableGemHciInterface(void){
    return gem3Cmd_0data(15, 0x01, 0x20);
}
uint32_t gem3_sys_ConfigureBaudrate(uint32_t baudRate)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 0x30;
	  _txData.data[_txData.cmdLen++] = 4;
	  _txData.data[_txData.cmdLen++] = baudRate;
	  _txData.data[_txData.cmdLen++] = baudRate>>8;
	  _txData.data[_txData.cmdLen++] = baudRate>>16;
	  _txData.data[_txData.cmdLen++] = baudRate>>24;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sys_StartRadioTest(_radioTest_  * _data)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 0xE0;
	  _txData.data[_txData.cmdLen++] = 7;
    _txData.data[_txData.cmdLen++] = _data->stFreq;
    _txData.data[_txData.cmdLen++] = _data->stFreq>>8;
	  _txData.data[_txData.cmdLen++] = _data->endFreq;
	  _txData.data[_txData.cmdLen++] = _data->endFreq>>8;
	  _txData.data[_txData.cmdLen++] = _data->scanSpeed;
	  _txData.data[_txData.cmdLen++] = _data->modulation;
	  _txData.data[_txData.cmdLen++] = _data->palioad;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sys_StopRadioTest(void){
	  return gem3Cmd_0data(15, 0x01, 0xE1);
}
uint32_t gem3_sys_InitBootloader(uint8_t mode)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 0xF0;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = mode;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_hw_GetIoConfiguration(void){
	  return gem3Cmd_0data(15, 0x02, 0x01);
}
uint32_t gem3_hw_SetIoConfiguration(uint8_t * pinCong, uint8_t dataLen)
{
    _gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = dataLen;
    for(uint8_t i=0 ; i<dataLen ; i++)
	      _txData.data[_txData.cmdLen++] = *(pinCong+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_hw_GetLowFrequencyClockConfiguration(void){
    return gem3Cmd_0data(15, 0x02, 0x03);
}


uint32_t gem3_bleCtl_StartAdvertising(void){
    return gem3Cmd_0data(15, 0x10, 0x01);
}
uint32_t gem3_bleCtl_StopAdvertising(void){
    return gem3Cmd_0data(15, 0x10, 0x02);
}
uint32_t gem3_bleCtl_GetBluetoothState(uint8_t mult, uint16_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x10;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  if(mult){
			  _txData.data[_txData.cmdLen++] = 2;  
			  _txData.data[_txData.cmdLen++] = index;
			  _txData.data[_txData.cmdLen++] = index>>8;
		}else{
	      _txData.data[_txData.cmdLen++] = 0;
		}
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_DisconnectCentral(uint8_t mult, uint16_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x10;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  if(mult){
			  _txData.data[_txData.cmdLen++] = 2;  
			  _txData.data[_txData.cmdLen++] = index;
			  _txData.data[_txData.cmdLen++] = index>>8;
		}else{
			  _txData.data[_txData.cmdLen++] = 0;
		}
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_MultipleBleConnectionsEnable(uint8_t state)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x10;
	  _txData.data[_txData.cmdLen++] = 0x07;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = state;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCtl_GetMultipleleConnectionsState(void){
    return gem3Cmd_0data(15, 0x10, 0x08);
}



uint32_t gem3_bleCfg_GetDeviceName(void){
    return gem3Cmd_0data(15, 0x11, 0x01);
}
uint32_t gem3_bleCfg_SetDeviceName(uint8_t * name, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(name+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_GetAdvertisingRateTimeout(void)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = 0;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_SetAdvertisingRateTimeout(uint16_t faInt, uint16_t faTo, uint16_t noInt, uint16_t noTo)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = 8;
	  _txData.data[_txData.cmdLen++] = faInt;
	  _txData.data[_txData.cmdLen++] = faInt>>8;
	  _txData.data[_txData.cmdLen++] = faTo;
   	_txData.data[_txData.cmdLen++] = faTo>>8;
	  _txData.data[_txData.cmdLen++] = noInt;
	  _txData.data[_txData.cmdLen++] = noInt>>8;
	  _txData.data[_txData.cmdLen++] = noTo;
	  _txData.data[_txData.cmdLen++] = noTo>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleCfg_GetDeviceAddress(void){
    return gem3Cmd_0data(15, 0x11, 0x05);
}	
uint32_t gem3_bleCfg_SetDeviceAddress(uint8_t type, uint8_t * addr)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x06;
	  _txData.data[_txData.cmdLen++] = 7;
	  _txData.data[_txData.cmdLen++] = type;
	  for(uint8_t i=0; i<6; i++)
			  _txData.data[_txData.cmdLen++] = *(addr+i);
	  return Gen3TxPacket_Framing(&_txData);	
}	
uint32_t gem3_bleCfg_SetRadioTransmitPower(uint8_t power)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = power;
	  return Gen3TxPacket_Framing(&_txData);	
}
uint32_t gem3_bleCfg_GetConnectionInterval(void){
    return gem3Cmd_0data(15, 0x11, 0x09);
}	
uint32_t gem3_bleCfg_SetConnectionInterval(uint16_t min, uint16_t max)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x0A;
	  _txData.data[_txData.cmdLen++] = 4;
	  _txData.data[_txData.cmdLen++] = min;
	  _txData.data[_txData.cmdLen++] = min>>8;
	  _txData.data[_txData.cmdLen++] = max;
	  _txData.data[_txData.cmdLen++] = max>>8;
	  return Gen3TxPacket_Framing(&_txData);	
}
uint32_t gem3_bleCfg_GetManufacturerSpecificAdvertisitngData(void){
    return gem3Cmd_0data(15, 0x11, 0x0B);
}
uint32_t gem3_bleCfg_SetManufacturerSpecificAdvertisitngData(uint8_t * data)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x11;
	  _txData.data[_txData.cmdLen++] = 0x0C;
	  _txData.data[_txData.cmdLen++] = 8;
	  for(uint8_t i=0; i<8; i++)
			  _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);	
}	


uint32_t gem3_bleSvc_GetManufacturerNameString(void){
    return gem3Cmd_0data(15, 0x12, 0x01);
}
uint32_t gem3_bleSvc_SetManufacturerNameString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetModelNumberString(void){
    return gem3Cmd_0data(15, 0x12, 0x03);
}
uint32_t gem3_bleSvc_SetModelNumberString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetSerialNumberString(void){
    return gem3Cmd_0data(15, 0x12, 0x05);
}
uint32_t gem3_bleSvc_SetSerialNumberString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x06;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetHardwareRevision(void){
    return gem3Cmd_0data(15, 0x12, 0x07);
}
uint32_t gem3_bleSvc_SetHardwareRevision(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetFirmwareRevisionString(void){
    return gem3Cmd_0data(15, 0x12, 0x09);
}
uint32_t gem3_bleSvc_SetFirmwareRevisionString(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x0A;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBatteryServicecInclude(void){
    return gem3Cmd_0data(15, 0x12, 0x0B);
}
uint32_t gem3_bleSvc_SetBatteryServicecInclude(uint8_t  include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x0C;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetReportBatteryLevel(void){
    return gem3Cmd_0data(15, 0x12, 0x0D);
}
uint32_t gem3_bleSvc_SetReportBatteryLevel(uint8_t battyLevel)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x0E;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = battyLevel;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetPnpID(void){
    return gem3Cmd_0data(15, 0x12, 0x0F);
}
uint32_t gem3_bleSvc_SetPnpID(uint8_t source, uint16_t Vid, uint16_t Pid, uint16_t Pver)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x0E;
	  _txData.data[_txData.cmdLen++] = 7;
    _txData.data[_txData.cmdLen++] = source;
  	_txData.data[_txData.cmdLen++] = Vid;
	  _txData.data[_txData.cmdLen++] = Vid>>8;
	  _txData.data[_txData.cmdLen++] = Pid;
	  _txData.data[_txData.cmdLen++] = Pid>>8;
	  _txData.data[_txData.cmdLen++] = Pver;
	  _txData.data[_txData.cmdLen++] = Pver>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude(void){
    return gem3Cmd_0data(15, 0x12, 0x11);
}
uint32_t gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(uint8_t include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleSvc_GetBikePowerServiceInclude(void){
    return gem3Cmd_0data(15, 0x12, 0x13);
}
uint32_t gem3_bleSvc_SetBikePowerServiceInclude(uint8_t include)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x12;
	  _txData.data[_txData.cmdLen++] = 0x14;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = include;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_bleRcv_StartDiscovery(uint16_t serID, uint8_t rssi, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x13;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  _txData.data[_txData.cmdLen++] = rssi;
	  _txData.data[_txData.cmdLen++] = timeout;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_StopDiscovery(uint16_t serID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x13;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_StartiBeaconDiscovery(uint16_t cpyID, uint8_t * uuid, int8_t minRssi, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x13;
	  _txData.data[_txData.cmdLen++] = 0x05;
	  _txData.data[_txData.cmdLen++] = 14;
    _txData.data[_txData.cmdLen++] = cpyID;
	  _txData.data[_txData.cmdLen++] = cpyID>>8;
	  for(uint8_t i=0; i<16 ;i++)
	      _txData.data[_txData.cmdLen++] = *(uuid+i);
	  _txData.data[_txData.cmdLen++] = minRssi;
	  _txData.data[_txData.cmdLen++] = timeout;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_ConnectDevice(uint16_t serID, uint8_t * addr, int8_t timeout, uint8_t flag)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x13;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = flag == 0xFF ? 9 : 10;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  for(uint8_t i=0; i<6 ;i++)   
	      _txData.data[_txData.cmdLen++] = *(addr+i);
	  _txData.data[_txData.cmdLen++] = timeout;
	  if(flag != 0xFF)
	      _txData.data[_txData.cmdLen++] = flag;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_bleRcv_DisconnectDevice(uint16_t serID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x13;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = serID;
	  _txData.data[_txData.cmdLen++] = serID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_sds_SendSerialData(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x14;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_sds_RequestMaximumSendLength(void){
    return gem3Cmd_0data(15, 0x14, 0x02);
}
#line 2128 "SRC/CS_GEM3.c"
uint32_t gem3_sds_GetVerifiedConnectionState(void){
    return gem3Cmd_0data(15, 0x14, 0x04);
}


uint32_t gem3_antCtl_GetAntProfileEnable(uint8_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x20;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = antID;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_SetAntProfileEnable(uint8_t antID, uint8_t enable)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x20;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = antID;
    _txData.data[_txData.cmdLen++] = enable;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetAntProfileFrequencyDiversitySetting(uint8_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x20;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = antID;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_SetAntProfileFrequencyDiversitySetting(uint8_t antID, uint8_t mode, uint8_t chanA, uint8_t chanB)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x20;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = antID;
    _txData.data[_txData.cmdLen++] = mode;
    _txData.data[_txData.cmdLen++] = chanA;
    _txData.data[_txData.cmdLen++] = chanB;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_antCtl_GetDeviceNumber(void){
    return gem3Cmd_0data(15, 0x21, 0x01);
}
uint32_t gem3_antCtl_SetDeviceNumber(uint8_t numLen,  uint8_t * number)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = numLen;
	  _txData.data[_txData.cmdLen++] = *(number);
	  _txData.data[_txData.cmdLen++] = *(number+1);
	  _txData.data[_txData.cmdLen++] = *(number+2);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetRadioTransmitPower(void){
    return gem3Cmd_0data(15, 0x21, 0x03);
}
uint32_t gem3_antCtl_SetRadioTransmitPower(uint8_t txPower)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = txPower;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetReportBatteryLevel(void){
    return gem3Cmd_0data(15, 0x21, 0x05);
}
uint32_t gem3_antCtl_SetReportBatteryLevel(uint8_t status, uint16_t batVolt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x06;
	  _txData.data[_txData.cmdLen++] = 3;
    _txData.data[_txData.cmdLen++] = status;
	  _txData.data[_txData.cmdLen++] = batVolt;
	  _txData.data[_txData.cmdLen++] = batVolt>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetHardwareVersion(void){
    return gem3Cmd_0data(15, 0x21, 0x07);
}
uint32_t gem3_antCtl_SetHardwareVersion(uint8_t hwVer)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = hwVer;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetManufacturerIdentifier(void){
    return gem3Cmd_0data(15, 0x21, 0x09);
}
uint32_t gem3_antCtl_SetManufacturerIdentifier(uint16_t manufID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x0A;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = manufID;
	  _txData.data[_txData.cmdLen++] = manufID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetModelNumber(void){
    return gem3Cmd_0data(15, 0x21, 0x0B);
}
uint32_t gem3_antCtl_SetModelNumber(uint16_t modelID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x0C;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = modelID;
    _txData.data[_txData.cmdLen++] = modelID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetSoftwareVersion(void){
    return gem3Cmd_0data(15, 0x21, 0x0D);
}
uint32_t gem3_antCtl_SetSoftwareVersionr(uint8_t main , uint8_t suppl)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x0E;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = main;
    _txData.data[_txData.cmdLen++] = suppl;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antCtl_GetSerialNumber(void){
    return gem3Cmd_0data(15, 0x21, 0x0F);
}
uint32_t gem3_antCtl_SetSerialNumber(uint32_t num)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x21;
	  _txData.data[_txData.cmdLen++] = 0x10;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = num;
    _txData.data[_txData.cmdLen++] = num>>8;
    _txData.data[_txData.cmdLen++] = num>>16;
    _txData.data[_txData.cmdLen++] = num>>24;	
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_antRcv_StartDiscoveryr(uint16_t revID, uint8_t proximityBin, uint8_t timeout)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = revID;
    _txData.data[_txData.cmdLen++] = revID>>8;
    _txData.data[_txData.cmdLen++] = proximityBin;
    _txData.data[_txData.cmdLen++] = timeout;	
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_StopDiscoveryr(uint16_t revID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 2;
    _txData.data[_txData.cmdLen++] = revID;
    _txData.data[_txData.cmdLen++] = revID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}




uint32_t gem3_antRcv_ConnectDevice(uint16_t antID, uint8_t * num, uint8_t bin, int8_t timeout, uint8_t flag)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = flag == 0xFF ? 8 : 9;
    _txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  
	  for(uint8_t i=0; i<4 ;i++)
	      _txData.data[_txData.cmdLen++] = *(num+i);
	  _txData.data[_txData.cmdLen++] = bin;
	  _txData.data[_txData.cmdLen++] = timeout;
	  if(flag != 0xFF)
	      _txData.data[_txData.cmdLen++] = flag;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_DisconnectDevice(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestCalibration(uint16_t antID, uint8_t numAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x05;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = numAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestManufacturer(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x06;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_RequestBatteryStatus(uint16_t antID, uint8_t index)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x07;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = index;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_SaveSlopCommand(uint16_t slope, uint8_t numOfAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = slope;
	  _txData.data[_txData.cmdLen++] = slope>>8;
	  _txData.data[_txData.cmdLen++] = numOfAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_SaveSerialCommand(uint16_t SerNum, uint8_t numOfAtt)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x09;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = SerNum;
	  _txData.data[_txData.cmdLen++] = SerNum>>8;
	  _txData.data[_txData.cmdLen++] = numOfAtt;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_EnableFrequencyDiversityForRxProfile(uint16_t antID, uint8_t freq)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x22;
	  _txData.data[_txData.cmdLen++] = 0x0A;
	  _txData.data[_txData.cmdLen++] = 3;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  _txData.data[_txData.cmdLen++] = freq;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antRcv_DisableFrequencyDiversityForRxProfile(uint16_t antID)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] =0x22;
	  _txData.data[_txData.cmdLen++] = 0x0B;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = antID;
	  _txData.data[_txData.cmdLen++] = antID>>8;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_antMesh_EnableAntBroadcastMesh(uint8_t type, uint8_t freq)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x23;
	  _txData.data[_txData.cmdLen++] = 0x01;
	  _txData.data[_txData.cmdLen++] = 2;
  	_txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = freq;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antMesh_DisableAntBroadcastMesh(void){
    return gem3Cmd_0data(15, 0x23, 0x02);
}
uint32_t gem3_antMesh_SetBroadcastStateDate(uint8_t page, uint8_t dataA, uint8_t dataB, uint8_t dataC)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x23;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = 4;
  	_txData.data[_txData.cmdLen++] = page;
	  _txData.data[_txData.cmdLen++] = dataA;
  	_txData.data[_txData.cmdLen++] = dataB;
	  _txData.data[_txData.cmdLen++] = dataC;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_antMesh_GetBroadcastStateData(void){
    return gem3Cmd_0data(15, 0x23, 0x04);
}
uint32_t gem3_antMesh_ControlAntBroadcastMeshDebugChannel(uint8_t state)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x23;
	  _txData.data[_txData.cmdLen++] = 0x05;
	  _txData.data[_txData.cmdLen++] = 1;
  	_txData.data[_txData.cmdLen++] = state;
	  return Gen3TxPacket_Framing(&_txData);
}


uint32_t gem3_NFC_EnableNfcRadio(void){
    return gem3Cmd_0data(15, 0x40, 0x01);
}
uint32_t gem3_NFC_DisableNfcRadio(void){
    return gem3Cmd_0data(15, 0x40, 0x02);
}
uint32_t gem3_NFC_SetNfcReaderScanPeriod(uint16_t scanPeriod)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x40;
	  _txData.data[_txData.cmdLen++] = 0x03;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = scanPeriod;
	  _txData.data[_txData.cmdLen++] = scanPeriod>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_GetNfcReaderScanPeriod(void){
    return gem3Cmd_0data(15, 0x40, 0x04);
}
uint32_t gem3_NFC_SetNfcRadioTestMode(uint8_t mode)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x40;
	  _txData.data[_txData.cmdLen++] = 0x07;
	  _txData.data[_txData.cmdLen++] = 1;
    _txData.data[_txData.cmdLen++] = mode;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_SetNfcTagBoardConfiguration(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x40;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i< len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_NFC_GetNfcTagBoardConfiguration(void){
    return gem3Cmd_0data(15, 0x40, 0x09);
}
uint32_t gem3_NFC_NfcTagBoardCommsCheck(void){
    return gem3Cmd_0data(15, 0x40, 0x0B);
}


uint32_t gem3_Gym_GetFitnessEquipmentType(void){
    return gem3Cmd_0data(15, 0x60, 0x01);
}
uint32_t gem3_Gym_SetFitnessEquipmentType(uint8_t type)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x02;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = type;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentState(void){
    return gem3Cmd_0data(15, 0x60, 0x03);
}
uint32_t gem3_Gym_SetFitnessEquipmentState(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x04;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentWorkoutProgramName(void){
    return gem3Cmd_0data(15, 0x60, 0x05);
}
uint32_t gem3_Gym_SetFitnessEquipmentWorkoutProgramName(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x06;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetStaticMovementLength(void){
    return gem3Cmd_0data(15, 0x60, 0x07);
}
uint32_t gem3_Gym_SetStaticMovementLength(uint16_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x08;
	  _txData.data[_txData.cmdLen++] = len;
    _txData.data[_txData.cmdLen++] = len>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_UpdateWorkoutData(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x23;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetGymConnectAdditionalOptions(void){
    return gem3Cmd_0data(15, 0x60, 0x24);
}
uint32_t gem3_Gym_SetGymConnectAdditionalOptions(uint32_t option, uint8_t * reserved)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x25;
	  _txData.data[_txData.cmdLen++] = 16;
	  _txData.data[_txData.cmdLen++] = option;
    _txData.data[_txData.cmdLen++] = option>>8;
	  _txData.data[_txData.cmdLen++] = option>>16;
    _txData.data[_txData.cmdLen++] = option>>24;
	  for(uint8_t i=0 ; i<12 ; i++)
	      _txData.data[_txData.cmdLen++] = *(reserved+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifySupportUploadItemTypeMessage(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x40;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyBeginUploadReceivedMessage(uint16_t type, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x41;
	  _txData.data[_txData.cmdLen++] = 3;
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadChunkReceivedMessage(uint8_t num, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x42;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = num;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyFinishUploadReceivedMessage(uint16_t type, uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x43;
	  _txData.data[_txData.cmdLen++] = 3;
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
    _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyCancelUploadReceivedMessage(uint16_t type)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x44;
	  _txData.data[_txData.cmdLen++] = 2;
	  _txData.data[_txData.cmdLen++] = type;
	  _txData.data[_txData.cmdLen++] = type>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadErrorMessage(uint8_t err)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x45;
	  _txData.data[_txData.cmdLen++] = 1;
	  _txData.data[_txData.cmdLen++] = err;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_NotifyUploadProcessingAndIssuesMessage(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x46;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}

uint32_t gem3_Gym_SetFitnessEquipmentControlFeature(uint32_t flag)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x50;
	  _txData.data[_txData.cmdLen++] = 4;
    _txData.data[_txData.cmdLen++] = flag;
    _txData.data[_txData.cmdLen++] = flag>>8;
    _txData.data[_txData.cmdLen++] = flag>>16;
    _txData.data[_txData.cmdLen++] = flag>>24;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetFitnessEquipmentControlFeature(void){
    return gem3Cmd_0data(15, 0x60, 0x4F);
}
uint32_t gem3_Gym_SetSupportedSpeedRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x52;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedSpeedRange(void){
    return gem3Cmd_0data(15, 0x60, 0x53);
}
uint32_t gem3_Gym_SetSupportedInclineControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x54;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedInclineControlRange(void){
    return gem3Cmd_0data(15, 0x60, 0x55);
}
uint32_t gem3_Gym_SetSupportedResistanceControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x56;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedResistanceControlRange(void){
    return gem3Cmd_0data(15, 0x60, 0x57);
}
uint32_t gem3_Gym_SetSupportedTargetPowerRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x58;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedTargetPowerRange(void){
    return gem3Cmd_0data(15, 0x60, 0x59);
}
uint32_t gem3_Gym_SetSupportedTargetHeartRateControlRange(uint16_t min, uint16_t max, uint16_t inc)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 200;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x5A;
	  _txData.data[_txData.cmdLen++] = 6;
    _txData.data[_txData.cmdLen++] = min;
    _txData.data[_txData.cmdLen++] = min>>8;
    _txData.data[_txData.cmdLen++] = max;
    _txData.data[_txData.cmdLen++] = max>>8;
    _txData.data[_txData.cmdLen++] = inc;
    _txData.data[_txData.cmdLen++] = inc>>8;
	  return Gen3TxPacket_Framing(&_txData);
}
uint32_t gem3_Gym_GetSupportedTargetHeartRateControlRange(void){
    return gem3Cmd_0data(15, 0x60, 0x5B);
}
uint32_t gem3_Gym_NotifyEquipmentControlMessageReceived(uint8_t * data, uint8_t len)
{
		_gem3_setCmd_  _txData;
    memset(&_txData, 0x00, sizeof(_txData));
	
	  _txData.timeout                = 15;
	  _txData.data[_txData.cmdLen++] = 0x60;
	  _txData.data[_txData.cmdLen++] = 0x51;
	  _txData.data[_txData.cmdLen++] = len;
	  for(uint8_t i=0 ; i<len ; i++)
	      _txData.data[_txData.cmdLen++] = *(data+i);
	  return Gen3TxPacket_Framing(&_txData);
}











gem3_tx_handler_t  tx_handler_t;
uint8_t  gem3RxBitIntervalCnt = 0;
uint8_t  gem3TimeOutCounter   = 0;

void gem3_1ms_int(void)
{
	  gem3RxBitIntervalCnt++;
	  if(_ur3txQueue.Field.state == keTx_waitRx)
			  _ur3txQueue.Field.time++;
}

static void gem3_txQueue_check(uint8_t txEmpty) 
{
    if(_ur3txQueue.Field.in_index == _ur3txQueue.Field.out_index)
			  return;
		
	  if(_ur3txQueue.Field.state == keTx_idle)      
		{
			  _ur3txQueue.Field.errCounter = 0;
		}
		else if(_ur3txQueue.Field.state == keTx_ing)  
		{
        if(txEmpty){
			      _ur3txQueue.Field.state = keTx_waitRx;
            _ur3txQueue.Field.time  = 0;
				}
				return;
		}
		else if(_ur3txQueue.Field.state == keTx_finishRx){
		    _ur3txQueue.Field.state = keTx_idle;
			  return;
		}else{
		    if(_ur3txQueue.Field.time <= _ur3txQueue.Field.timeOut[_ur3txQueue.Field.out_index]){
					  return;
				}else{
			      if(++_ur3txQueue.Field.errCounter > 3-1){
			          _ur3txQueue.Field.state = keTx_idle;
						    gem3TimeOutCounter++; 
	              if(++_ur3txQueue.Field.out_index >= 10)
			              _ur3txQueue.Field.out_index = 0;
								return;
						}
				}
		}
	
	  uint16_t len = _ur3txQueue.Field.totalLen[_ur3txQueue.Field.out_index];
    uint8_t *dex = &_ur3txQueue.Field.buff[_ur3txQueue.Field.out_index][0];
		if(tx_handler_t != 0)
		    tx_handler_t(dex, len);

		_ur3txQueue.Field.state = keTx_ing;
}









 

typedef union {
  struct {
    int8_t     in_index;
    int8_t     out_index;
		uint16_t   cmd[20];
  } Field;
}_g3EvtQueue_;
_g3EvtQueue_        _g3EvtQueue; 
_uartParsingInfo_   _gem3_IrqRx;
gem3_evt_handler_t  gem3_evthandle;

static void g3EvtCmd2Queue(_g3EvtQueue_ * _queue, uint16_t cmd)
{
    _queue->Field.cmd[_queue->Field.in_index] = cmd;
    if(++_queue->Field.in_index >= 20)							 
        _queue->Field.in_index = 0;
		if(_queue->Field.in_index == _queue->Field.out_index){
		    if(++_queue->Field.out_index >= 20)
				    _queue->Field.out_index = 0;
		}
}
static void gem3_evtQueue_check(_g3EvtQueue_ * _queue)
{
	  if(_queue->Field.in_index == _queue->Field.out_index)
		    return;
		
		uint16_t cmd = _queue->Field.cmd[_queue->Field.out_index];
		if(++_queue->Field.out_index >= 20)
				_queue->Field.out_index = 0;
    
		if(gem3_evthandle)
	      gem3_evthandle(cmd);
}

void gem3IrqRxHandle(uint8_t inchar)
{
    
	  if(gem3RxBitIntervalCnt > 3){
			  _gem3_IrqRx._state = keGetHeader;
		}
		gem3RxBitIntervalCnt = 0;
		
	  if(inchar == 0x10){ 
	      _gem3_IrqRx.escape ^= 0x01; 
		    if(_gem3_IrqRx.escape) 		  
	          return;
	  }else if(_gem3_IrqRx.escape){ 
			  if(inchar != 0x02 && inchar != 0x03)
				    _gem3_IrqRx._state = keGetHeader;
	      _gem3_IrqRx.escape = 0;
		}
		
  	switch(_gem3_IrqRx._state)
    {
    case keGetHeader:
        if(inchar == 0x02) 
        {
            _gem3_IrqRx._state         = keGetClass;
            _gem3_IrqRx._pkg.payloadLen = 0;
			      _gem3_IrqRx.checksum        = 0;
			      _gem3_IrqRx.escape          = 0;
            memset(_gem3_IrqRx._pkg.chrpayloadbuf, 0, sizeof(_gem3_IrqRx._pkg.chrpayloadbuf));
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
        }
      break;
						
	  case keGetClass:
	  case keGetMsgID:
		    _gem3_IrqRx._state++;
		    _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
		    _gem3_IrqRx.checksum ^= inchar;
			break;
				
    case keGetLength:
			  _gem3_IrqRx._state = (inchar==0) ? keGetChecksum : keGetData;
        _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
		  _gem3_IrqRx.dataLen   = inchar;
        _gem3_IrqRx.checksum ^= inchar;
      break;

    case keGetData:
        if(_gem3_IrqRx._pkg.payloadLen >= _gem3_IrqRx.dataLen+3)
            _gem3_IrqRx._state = keGetChecksum;
        _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
        _gem3_IrqRx.checksum ^= inchar;
      break;
						
    case keGetChecksum:
		    if(inchar != _gem3_IrqRx.checksum){
				    _gem3_IrqRx._state = keGetLength;
						_gem3_IrqRx._error = kUartErrCksum;
				}else{
				    _gem3_IrqRx._state = keGetEndCode;
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
				}
			break;
				
    case keGetEndCode: 
        if( inchar == 0x03 ) 
        {
            _gem3_IrqRx._pkg.chrpayloadbuf[_gem3_IrqRx._pkg.payloadLen++] = inchar;
            gem3RxPacketDecoder(&_gem3_IrqRx);
					
					  uint16_t cmd = ((uint16_t)_gem3_IrqRx._pkg.chrpayloadbuf[keGetClass]<<8) + _gem3_IrqRx._pkg.chrpayloadbuf[keGetMsgID];
					  if(_ur3txQueue.Field.in_index != _ur3txQueue.Field.out_index){  
       	        if(cmd == _ur3txQueue.Field.cmd[_ur3txQueue.Field.out_index]){
						        _ur3txQueue.Field.state      = keTx_finishRx;
	                  if(++_ur3txQueue.Field.out_index >= 10)
			                  _ur3txQueue.Field.out_index = 0;
								}
            }
						
						if(cmd & 0x8000)
                g3EvtCmd2Queue(&_g3EvtQueue, cmd);
						
					  
            memset(&_gem3_IrqRx, 0x00,  sizeof(_gem3_IrqRx));
            
        }
        else
        {
            _gem3_IrqRx._error = kUartErrLength;
        }

    default:
        _gem3_IrqRx._state = keGetHeader;
      break;
    }
}







 
void gme3EvtHandler(uint8_t txEmpty)
{
    


	  gem3_txQueue_check(txEmpty);



  
  gem3_evtQueue_check(&_g3EvtQueue);
	
	
	
}


void gem3_Initial(gem3_tx_handler_t txHandler, gem3_evt_handler_t evtHandler)
{
    tx_handler_t = txHandler;
	  gem3_evthandle = evtHandler;
	
    memset(&_gem3_IrqRx, 0x00, sizeof(_gem3_IrqRx));
	  memset(&_m_gem3, 0x00, sizeof(_m_gem3));
    memset(&_g3EvtQueue, 0x00, sizeof(_g3EvtQueue));
	
    _gem3_IrqRx._error = kUartErrNone;

    memset(&_ur3txQueue, 0x00, sizeof(_ur3txQueue));



}
#line 9 "___Main.c"
#line 1 "SRC/CS_GEM3_Sys.c"






			const  uint8_t TStr__BTDeviceName[]={"JG-99"};
			
			 uint8_t TStr__ManufactName[]={"CoreStar"};
			 uint8_t TStr__ModelNum[]={"JB950-2"};
			 uint8_t TStr__SerialNum[]={"CS21006"};
			 uint8_t TStr__HWVer[]={"V1002"};
			 uint8_t TStr__FWVer[]={"V2345"};



void WriteUSART3(uChar data)
{
    while((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->FIFOSTS & (0x1ul << (23)))>>(23)));  
		((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->DAT = (data));
}




 
 
 
void UART3_IRQHandler(void)
{
uint8_t u8InChar = 0xFF;
uint32_t u32IntSts = ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000))->INTSTS;	

    if(u32IntSts & (0x1ul << (8)))   
    {
        while((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->INTSTS & (0x1ul << (0)))>>(0)))
        {
            u8InChar = ((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->DAT);

			if(uart_buf_cnt<2000)
				uart_buf[uart_buf_cnt++]=u8InChar;
			

						gem3IrqRxHandle(u8InChar);
#line 51 "SRC/CS_GEM3_Sys.c"
        }
    }
#line 59 "SRC/CS_GEM3_Sys.c"
}


void uart_tx(uint8_t * data, uint16_t len){
for(uint16_t i=0; i<len ;i++)
    {
    while((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->FIFOSTS & (0x1ul << (23)))>>(23)));   
    
    
            ((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->DAT = (*data));
			data++;
    
	}
}










































































 


#line 189 "SRC/CS_GEM3_Sys.c"
void getBTDeviceNane_Mcu(void)
{

uInt k;

#line 203 "SRC/CS_GEM3_Sys.c"
				p1=(uint8_t *)TStr__BTDeviceName;	
				p2=&Gem3.bleCfg_DeviceName[0];	
				k=sizeof(TStr__BTDeviceName)-1;
    			
    			memcpy(p2, p1,k);	
				

	 
			
				Gem3.bleCfg_DeviceName[k++]='-';
				Gem3.bleCfg_DeviceName[k++]=_100+'0';
				Gem3.bleCfg_DeviceName[k++]=_10+'0';
				Gem3.bleCfg_DeviceName[k++]=_Single+'0';
				Gem3.bleCfg_DeviceName[k++]='\0';
				Gem3.bleCfg_DeviceName_Len=k-1;

}

	

void CkGem3 (uChar _para)
{
	

	
	if(_para==2)						_ck.antID=0x01;
	
	
	else if(_para==3)		_ck.bleName=0x01;
	else if(_para==4)			_ck.FECEn=0x01;


	_ck.status=0x01;	
}

















#line 260 "SRC/CS_GEM3_Sys.c"





































void Ftms_Data_IndoorBike(void)		
{
	i2=0;	



	Gem3.WorkoutData[i2++]=0;		
	Gem3.WorkoutData[i2++]=ble_TTsec;				
	Gem3.WorkoutData[i2++]=ble_TTsec>>8;


		Gem3.WorkoutData[i2++]=2;
		Gem3.WorkoutData[i2++]=Heart.Value; 


	Gem3.WorkoutData[i2++]=5;		
	Gem3.WorkoutData[i2++]=real_speed_10m;				
	Gem3.WorkoutData[i2++]=real_speed_10m>>8;

	Gem3.WorkoutData[i2++]=29;		
	Gem3.WorkoutData[i2++]=avg_speed_1mm;				
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>8;
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>16;				
	Gem3.WorkoutData[i2++]=avg_speed_1mm>>24;


	Gem3.WorkoutData[i2++]=6;	

	if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
		Gem3.WorkoutData[i2++]=gem3_rpm;				
		Gem3.WorkoutData[i2++]=gem3_rpm>>8; 
	}
	else{
		if(app_status_Flag2 . bit . b1){
			Gem3.WorkoutData[i2++]=0;						
			Gem3.WorkoutData[i2++]=0; 	
		}
		else{
			Gem3.WorkoutData[i2++]=real_rpm;						
			Gem3.WorkoutData[i2++]=real_rpm>>8; 	
		}
	}

	Gem3.WorkoutData[i2++]=28;	
	Gem3.WorkoutData[i2++]=avg_rpm;						
	Gem3.WorkoutData[i2++]=avg_rpm>>8; 		
	
	Gem3.WorkoutData[i2++]=8;			
	Gem3.WorkoutData[i2++]=Distance.meter_ftms;				
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>8; 
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>16;				
	Gem3.WorkoutData[i2++]=Distance.meter_ftms>>24;	





	Gem3.WorkoutData[i2++]=14;			
	if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
		Gem3.WorkoutData[i2++]=gem3_watt;				
		Gem3.WorkoutData[i2++]=gem3_watt>>8; 
	}
	else{
		if(app_status_Flag2 . bit . b1){
			Gem3.WorkoutData[i2++]=0;						
			Gem3.WorkoutData[i2++]=0; 	
		}
		else{
			Gem3.WorkoutData[i2++]=watts;				
			Gem3.WorkoutData[i2++]=watts>>8; 
		}
	}

	Gem3.WorkoutData[i2++]=27;	
	Gem3.WorkoutData[i2++]=avg_watts; 					
	Gem3.WorkoutData[i2++]=avg_watts>>8;		

	

	





	
	
	Gem3.WorkoutData[49]=i2;	
	
	gem3_Gym_UpdateWorkoutData(&Gem3.WorkoutData[0],Gem3.WorkoutData[49]);	

}







#line 434 "SRC/CS_GEM3_Sys.c"



void cal_crank_rpm(void)		
{
if(_m_gem3._bleRcv._evtCpData.status==1){
	_m_gem3._bleRcv._evtCpData.status=0;

	gem3_watt=_m_gem3._bleRcv._evtCpData.instPower;

	if(gem3_21007_crank_time>=10){
		gem3_crank_revo_old=gem3_crank_revo=_m_gem3._bleRcv._evtCpData.crankRevo;
		gem3_crank_time_old=gem3_crank_time=_m_gem3._bleRcv._evtCpData.crankTime;
		gem3_21007_crank_time=0;
		gem3_rpm=0;
	}
	else{
		gem3_crank_revo=_m_gem3._bleRcv._evtCpData.crankRevo;
		gem3_crank_time=_m_gem3._bleRcv._evtCpData.crankTime;
		if(gem3_crank_revo>=(gem3_crank_revo_old+16)){
			gem3_rpm=0;
			gem3_21007_crank_time=10;
		}
		else if(gem3_crank_revo_old>gem3_crank_revo){
			gem3_rpm=0;
			gem3_21007_crank_time=10;
		}
		else if(gem3_crank_revo_old==gem3_crank_revo){
			
			
			__nop();
		}		
		else{
			if(gem3_crank_time>gem3_crank_time_old){
				gem3_rpm=((gem3_crank_revo-gem3_crank_revo_old)*1024);
				gem3_rpm*=600;
				gem3_rpm=gem3_rpm/(gem3_crank_time-gem3_crank_time_old);
				gem3_21007_crank_time=0;
			}
			else if(gem3_crank_time_old>gem3_crank_time){
				gem3_crank_time+=65536;
				gem3_rpm=((gem3_crank_revo-gem3_crank_revo_old)*1024);
				gem3_rpm*=600;
				gem3_rpm=gem3_rpm/(gem3_crank_time-gem3_crank_time_old);
				gem3_21007_crank_time=0;
			}
			else{
				gem3_rpm=0;
				gem3_21007_crank_time=10;
			}
		}
		gem3_crank_revo_old=gem3_crank_revo;
		gem3_crank_time_old=gem3_crank_time;

		Test16_buf_1[Test16_buf_1_cnt]=gem3_crank_revo;
		Test16_buf_2[Test16_buf_1_cnt]=gem3_crank_time;
		Test16_buf_3[Test16_buf_1_cnt]=gem3_rpm;

		if(Test16_buf_1_cnt<199)
			Test16_buf_1_cnt++;
	}
}

}



void check_cmd_err_cnt(void)
{

gem3_cmd_err_cnt++;
if(gem3_cmd_err_cnt>10){
	Gem3Flag2 . bit . b7=1;
	ctrl_gem3_flow=0xff;
}

}



void F_Gem3_init(void)		
{
uChar s_i;

switch(init_gem3_flow)
{
	case 0:
		if(ping_gem3_cnt<20){
			ping_gem3_cnt++;
			if(_m_gem3._sys._ping.status==1){
				_m_gem3._sys._ping.status=0;
				ping_gem3_ok_cnt++;
				if(ping_gem3_ok_cnt>2){
					init_gem3_flow=1;
					
				}
			}
			else{
				gem3_sys_Ping();
			}
		}
		else{
			Gem3Flag2 . bit . b7=1;
			ctrl_gem3_flow=0xff;
		}
		break;

	case 1:
		ping_gem3_cnt=0;
		ping_gem3_ok_cnt=0;
		if(_m_gem3._bleCfg._name.status==1){ 
			_m_gem3._bleCfg._name.status=0;
			for(s_i=0 ; s_i<8; s_i++){
				if(_m_gem3._bleCfg._name.name[s_i]!=nameT[s_i]){
					gem3_bleCfg_SetDeviceName((uint8_t *)nameT, sizeof(nameT));
					break;
				}
				if(s_i>=7)
					init_gem3_flow++;
			}
		}
		else{
			gem3_bleCfg_GetDeviceName();
		}
		break;

	case 2:
		if(_m_gem3._gymMsg._getEquType.status==1){ 
			_m_gem3._gymMsg._getEquType.status=0;
			if(_m_gem3._gymMsg._getEquType.data!=2){
				gem3_Gym_SetFitnessEquipmentType(2);
			}
			else{
				init_gem3_flow++;
			}
		}
		else{
			gem3_Gym_GetFitnessEquipmentType();
		}	
		break;

	case 3:
		if(_m_gem3._gymMsg._getEcFeature.status==1){ 
			_m_gem3._gymMsg._getEcFeature.status=0;
			if(_m_gem3._gymMsg._getEcFeature.data!=0x2000){
				gem3_Gym_SetFitnessEquipmentControlFeature(0x2000);
			
			
			}
			else{
				
				init_gem3_flow=6;
			}
		}
		else{
			gem3_Gym_GetFitnessEquipmentControlFeature();
		}	
		break;

	case 4:

		if(_m_gem3._gymMsg._setResistanceRange.status==1){ 
			_m_gem3._gymMsg._setResistanceRange.status=0;
			if(_m_gem3._gymMsg._setResistanceRange.errCode!=0){
				__nop();
			}
			else{
				init_gem3_flow++;
				
			}
		}
		else{
			gem3_Gym_SetSupportedResistanceControlRange(0,200,1);
		}	
		break;

	case 5:

		if(_m_gem3._gymMsg._setTargetPowerRange.status==1){ 
			_m_gem3._gymMsg._setTargetPowerRange.status=0;
			if(_m_gem3._gymMsg._setTargetPowerRange.errCode!=0){
				__nop();
			}
			else{
				init_gem3_flow++;
				
			}
		}
		else{
			gem3_Gym_SetSupportedTargetPowerRange(0,300,1);
		}	
		break;
		

	case 6:
		if(_m_gem3._bleSvc._getBpwsInc.status==1){ 
			_m_gem3._bleSvc._getBpwsInc.status=0;
			if(_m_gem3._bleSvc._getBpwsInc.data!=0){
				gem3_bleSvc_SetBikePowerServiceInclude(0);
			}
			else{
				init_gem3_flow++;
			}
		}
		else{
			gem3_bleSvc_GetBikePowerServiceInclude();
		}
		break;
		
	case 7:
		if(_m_gem3._bleSvc._getBscsInc.status==1){ 
			_m_gem3._bleSvc._getBscsInc.status=0;
			if(_m_gem3._bleSvc._getBscsInc.data!=0){
				gem3_bleSvc_SetBikeSpeedAndCadenceServiceInclude(0);
			}
			else{
				
				init_gem3_flow=9;
			}
		}
		else{
			gem3_bleSvc_GetBikeSpeedAndCadenceServiceInclude();
		}
		break;

	case 8:
#line 674 "SRC/CS_GEM3_Sys.c"
		init_gem3_flow++;

		break;

	case 9:
		if(_m_gem3._bleCtl._stAdv.status==1){ 
			_m_gem3._bleCtl._stAdv.status=0;
			if(_m_gem3._bleCtl._stAdv.errCode==0){
				app_status_Flag0 . bit . b1=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				app_status_Flag0 . bit . b5=1;
				Gem3.gymStatus=1;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==1){
				app_status_Flag0 . bit . b1=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				app_status_Flag0 . bit . b5=1;
				Gem3.gymStatus=1;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==2){
				app_status_Flag0 . bit . b1=0;
				init_gem3_flow=0;
				ctrl_gem3_flow=2;	
				app_status_Flag0 . bit . b5=1;
				Gem3.gymStatus=1;
				gem3_cmd_err_cnt=0;
			}
			else{
				check_cmd_err_cnt();
			}
		}
		else{
			gem3_bleCtl_StartAdvertising();
		}
		break;



	default:
		break;


}


}




void Gem3_Loop_idle(void)		
{



#line 742 "SRC/CS_GEM3_Sys.c"




if(app_status_Flag0 . bit . b1){
	if(ant_status_Flag1 . bit . b1 || ble_status_Flag1 . bit . b1){
		if(app_status_Flag1 . bit . b4==0){
			app_status_Flag1 . bit . b4=1;


			gem3_enable_adver_delay=5;
#line 777 "SRC/CS_GEM3_Sys.c"
		}
	}
	else{	
		if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
			if(app_status_Flag1 . bit . b5==0){
				app_status_Flag1 . bit . b5=1;
				gem3_enable_adver_delay=5;
			}
		}
	}
	
	if(app_status_Flag1 . bit . b4){
		if(_m_gem3._antRcv._antDisConnectDev.status==1){
			_m_gem3._antRcv._antDisConnectDev.status=0;
			if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
				app_status_Flag1 . bit . b4=0;
				gem3_disconnect_HR_device_cnt=0;
			}
			else{
				_m_gem3._antRcv._antDisConnectDev.errCode=0;
				app_status_Flag1 . bit . b4=0;
				gem3_disconnect_HR_device_cnt=0;
			}
		}
		else if(_m_gem3._bleRcv._disconDevice.status==1){
			_m_gem3._bleRcv._disconDevice.status=0;
			if(_m_gem3._bleRcv._disconDevice.errCode==0){
				app_status_Flag1 . bit . b4=0;
				gem3_disconnect_HR_device_cnt=0;
			}
			else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
				_m_gem3._bleRcv._disconDevice.errCode=0;
				
				_m_gem3._bleRcv._disconDevice.status=0;
				
				if(gem3_disconnect_HR_device_cnt>20){
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else
					gem3_flow_cmd_delay=100;
			}
			else{
				_m_gem3._bleRcv._disconDevice.errCode=0;
				app_status_Flag1 . bit . b4=0;
				gem3_disconnect_HR_device_cnt=0;
			}
		}
		else{
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=5;					
				if(ant_status_Flag1 . bit . b1){
					gem3_antRcv_DisconnectDevice(0x0078);	  
				}
				else if(ble_status_Flag1 . bit . b1){
					gem3_bleRcv_DisconnectDevice(0x180D);
					gem3_disconnect_HR_device_cnt++;
				}
				else{
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
		}
	}
	else if(app_status_Flag1 . bit . b5){
		if(_m_gem3._antRcv._antDisConnectDev.status==1){
			_m_gem3._antRcv._antDisConnectDev.status=0;
			if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
				app_status_Flag1 . bit . b5=0;
				gem3_disconnect_power_device_cnt=0;
			}
			else{
				_m_gem3._antRcv._antDisConnectDev.errCode=0;
				app_status_Flag1 . bit . b5=0;
				gem3_disconnect_power_device_cnt=0;
			}
		}
		else if(_m_gem3._bleRcv._disconDevice.status==1){
			_m_gem3._bleRcv._disconDevice.status=0;
			if(_m_gem3._bleRcv._disconDevice.errCode==0){
				app_status_Flag1 . bit . b5=0;
				gem3_disconnect_power_device_cnt=0;
			}
			else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
				_m_gem3._bleRcv._disconDevice.errCode=0;
				
				_m_gem3._bleRcv._disconDevice.status=0;

				if(gem3_disconnect_power_device_cnt>20){
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else
					gem3_flow_cmd_delay=100;
			}
			else{
				_m_gem3._bleRcv._disconDevice.errCode=0;
				app_status_Flag1 . bit . b5=0;
				gem3_disconnect_power_device_cnt=0;
			}
		}
		else{
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=5;					
				if(ant_status_Flag1 . bit . b0){
					gem3_antRcv_DisconnectDevice(0x000B);	  
				}
				else if(ble_status_Flag1 . bit . b0){
					gem3_bleRcv_DisconnectDevice(0x1818);					
					gem3_disconnect_power_device_cnt++;
				}
				else{
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
		}
	}
	else{	
		if(gem3_enable_adver_delay)
			return;
		
		if(_m_gem3._bleCtl._stAdv.status==1){ 
		
			_m_gem3._bleCtl._stAdv.status=0;
			if(_m_gem3._bleCtl._stAdv.errCode==0){
				app_status_Flag0 . bit . b1=0;
				gem3_cmd_err_cnt=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==1){
				app_status_Flag0 . bit . b1=0;
				gem3_cmd_err_cnt=0;
				_m_gem3._bleCtl._stAdv.errCode=0;
			}
			else if(_m_gem3._bleCtl._stAdv.errCode==2){
				app_status_Flag0 . bit . b1=0;
				gem3_cmd_err_cnt=0;
				_m_gem3._bleCtl._stAdv.errCode=0;
			}
			else{
				check_cmd_err_cnt();
			}
		}
		else{
			test32_17++;
			if(gem3_flow_cmd_delay==0){
				gem3_flow_cmd_delay=9;
				gem3_bleCtl_StartAdvertising();
			}
		}				
	}
}
else if(app_status_Flag0 . bit . b2){
	app_status_Flag0 . bit . b2=0;
	_m_gem3._bleCtl._spAdv.status=0;
}
else{
	if(app_status_Flag0 . bit . b5){
		app_status_Flag0 . bit . b5=0;
		test32_16++;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}
	else if(app_status_Flag2 . bit . b0){
		app_status_Flag2 . bit . b0=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=4;
		Gem3_serial_tx_buf[3]=0x30;
		Gem3_serial_tx_buf[4]=app_belt_state_d0;		
		Gem3_serial_tx_buf[5]=app_belt_state_d1;		
		Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);
	}	
	else if(app_status_Flag2 . bit . b2){
		app_status_Flag2 . bit . b2=0;
		
	}
	else if(app_status_Flag0 . bit . b4){
		app_status_Flag0 . bit . b4=0;
	
		Ftms_Data_IndoorBike();
	}
	else{	
		if(1==app_status_Flag0 . bit . b3){
			if(app_status_Flag1 . bit . b4){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					app_status_Flag1 . bit . b4=0;
					idle_gem3_flow=0x50;
				}
			}
			else if(app_status_Flag1 . bit . b5){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					app_status_Flag1 . bit . b5=0;
					idle_gem3_flow=0x60;
				}
			}
			else if(app_status_Flag0 . bit . b6){
				if(0==gem3_wait_power_connect_delay){
					app_status_Flag0 . bit . b6=0;
					idle_gem3_flow=0x30;
				}
			}
			else if(app_status_Flag0 . bit . b7){
				if(0==gem3_wait_HR_connect_delay){
					app_status_Flag0 . bit . b7=0;
					idle_gem3_flow=0x40;
				}
			}
			else if(app_status_Flag1 . bit . b0){
				if(0==gem3_wait_power_connect_delay){
					app_status_Flag1 . bit . b0=0;
					if(idle_gem3_flow>0x12 || idle_gem3_flow<0x10)
						idle_gem3_flow=0x10;
				}
			}
			else if(app_status_Flag1 . bit . b1){
				if(0==gem3_wait_HR_connect_delay){
					app_status_Flag1 . bit . b1=0;
					if(idle_gem3_flow>0x22 || idle_gem3_flow<0x20)
						idle_gem3_flow=0x20;
				}
			}
			else if(app_status_Flag1 . bit . b2){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					if(0==scan_ant_ble_device_time){
						app_status_Flag1 . bit . b2=0;
					}
					else{
						idle_gem3_flow=0x70;
						app_status_Flag1 . bit . b2=0;
					}
				}
			}
			else if(app_status_Flag1 . bit . b3){
				if(0==(gem3_wait_HR_connect_delay+gem3_wait_power_connect_delay)){
					if(0==scan_ant_ble_device_time){
						app_status_Flag1 . bit . b3=0;
					}
					else{
						idle_gem3_flow=0x80;
						app_status_Flag1 . bit . b3=0;
					}
				}
			}


			switch(idle_gem3_flow)
			{
				case 0x00:
				case 0xff:

					break;
				
				case 0x10:
					if(_m_gem3._bleRcv._stDiscovery.status==1){ 
						_m_gem3._bleRcv._stDiscovery.status=0;
						if(_m_gem3._bleRcv._stDiscovery.serID==0x180D){
							if(_m_gem3._bleRcv._stDiscovery.errCode==0){
								idle_gem3_flow++;
								gem3_flow_cmd_delay=3;
							}
							else{
								if(_m_gem3._bleRcv._stDiscovery.errCode==19){
									gem3_flow_cmd_delay=20;
								}
								else if(_m_gem3._bleRcv._stDiscovery.errCode==20){
									
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
								else{
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_bleRcv_StartDiscovery(0x180D,0xA6,10);
						}
					}	
					break;
				
				case 0x11:
					if(_m_gem3._antRcv._antStDiscovery.status==1){ 
						_m_gem3._antRcv._antStDiscovery.status=0;
						if(_m_gem3._antRcv._antStDiscovery.antRecID==0x0078){
							if(_m_gem3._antRcv._antStDiscovery.errCode==0){
								idle_gem3_flow++;
								scan_ant_ble_device_time=110;
							}
							else if(_m_gem3._antRcv._antStDiscovery.errCode==20){
								gem3_flow_cmd_delay=20;
							}
							else{
								idle_gem3_flow++;
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_antRcv_StartDiscoveryr(0x0078,0,10);
						}
					}
					break;

				case 0x12:
					if(0==scan_ant_ble_device_time){
						idle_gem3_flow=0xff;
						_m_gem3._bleRcv._evtDevDiscovered.status=0;
						_m_gem3._antRcv._evtDiscovery.status=0;
					}
					else{				
						if(_m_gem3._bleRcv._evtDevDiscovered.status==1){
							_m_gem3._bleRcv._evtDevDiscovered.status=0;
							if(_m_gem3._bleRcv._evtDevDiscovered.serID==0x180D){
								if(_m_gem3._bleRcv._evtDevDiscovered.nameType!=0){
									memcpy(&Gem3_ble_heartDev_ID[0][0], &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
									
									Gem3_ble_heartDev_name_len[0][0]=_m_gem3._bleRcv._evtDevDiscovered.nameLen;
									
									if(Gem3_ble_heartDev_name_len[0][0]>20)
										Gem3_ble_heartDev_name_len[0][0]=20;
									
									memcpy(&Gem3_ble_heartDev_name[0][0], &_m_gem3._bleRcv._evtDevDiscovered.name,Gem3_ble_heartDev_name_len[0][0]);

									rsp_app_Flag0 . bit . b6=1;

									Gem3_device_type_to_app=0x0b;	
									Gem3_sds_trans();
								}
							}
							else{
								__nop();
							}
						}
						
						if(_m_gem3._antRcv._evtDiscovery.status==1){
							test16_13++;
							_m_gem3._antRcv._evtDiscovery.status=0;
							if(_m_gem3._antRcv._evtDiscovery.antRecID==0x0078){
								
								memcpy(&Gem3_ant_heartDev_ID[0][0], &_m_gem3._antRcv._evtDiscovery.number,4);

								rsp_app_Flag0 . bit . b4=1;
								
								Gem3_device_type_to_app=0x0a;	
								Gem3_sds_trans();
							}
							else{
								__nop();
							}
						}
					}
					break;

				case 0x20:
					if(_m_gem3._bleRcv._stDiscovery.status==1){ 
						_m_gem3._bleRcv._stDiscovery.status=0;
						if(_m_gem3._bleRcv._stDiscovery.serID==0x1818){
							if(_m_gem3._bleRcv._stDiscovery.errCode==0){
								idle_gem3_flow++;
								gem3_flow_cmd_delay=3;
							}
							else{
								test16_10++;
								if(_m_gem3._bleRcv._stDiscovery.errCode==19){
									gem3_flow_cmd_delay=20;
								}
								else if(_m_gem3._bleRcv._stDiscovery.errCode==20){
									
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
								else{
									idle_gem3_flow++;
									gem3_flow_cmd_delay=3;
								}
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_bleRcv_StartDiscovery(0x1818,0xA6,10);
						}
					}	
					break;
				
				case 0x21:
					if(_m_gem3._antRcv._antStDiscovery.status==1){ 
						_m_gem3._antRcv._antStDiscovery.status=0;
						if(_m_gem3._antRcv._antStDiscovery.antRecID==0x000B){
							if(_m_gem3._antRcv._antStDiscovery.errCode==0){
								idle_gem3_flow++;
								scan_ant_ble_device_time=110;
							}
							else if(_m_gem3._antRcv._antStDiscovery.errCode==20){
								gem3_flow_cmd_delay=20;
							}
							else{
								idle_gem3_flow++;
							}
						}
						else{
							gem3_flow_cmd_delay=20;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;
							gem3_antRcv_StartDiscoveryr(0x000B,0,10);
						}
					}
					break;
				
				case 0x22:
					if(0==scan_ant_ble_device_time){
						idle_gem3_flow=0xff;
						_m_gem3._bleRcv._evtDevDiscovered.status=0;
						_m_gem3._antRcv._evtDiscovery.status=0;
					}
					else{					
						if(_m_gem3._bleRcv._evtDevDiscovered.status==1){
							_m_gem3._bleRcv._evtDevDiscovered.status=0;
							if(_m_gem3._bleRcv._evtDevDiscovered.serID==0x1818){
								if(_m_gem3._bleRcv._evtDevDiscovered.nameType!=0){
									
									memcpy(&Gem3_ble_powerDev_ID[0][0], &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
									
									Gem3_ble_powerDev_name_len[0][0]=_m_gem3._bleRcv._evtDevDiscovered.nameLen;
									if(Gem3_ble_powerDev_name_len[0][0]>20)
										Gem3_ble_powerDev_name_len[0][0]=20;
									
									memcpy(&Gem3_ble_powerDev_name[0][0], &_m_gem3._bleRcv._evtDevDiscovered.name,Gem3_ble_powerDev_name_len[0][0]);
						
									rsp_app_Flag0 . bit . b7=1;
						
									Gem3_device_type_to_app=0x0b;	
									Gem3_sds_trans();
								}
							}
							else{
								__nop();
							}
						}
						
						if(_m_gem3._antRcv._evtDiscovery.status==1){
							test16_13++;
							_m_gem3._antRcv._evtDiscovery.status=0;
							if(_m_gem3._antRcv._evtDiscovery.antRecID==0x000B){
								
								memcpy(&Gem3_ant_powerDev_ID[0][0], &_m_gem3._antRcv._evtDiscovery.number,4);
					
								rsp_app_Flag0 . bit . b5=1;
								
								Gem3_device_type_to_app=0x0a;	
								Gem3_sds_trans();
							}
							else{
								__nop();
							}
						}
					}
					break;


				case 0x30:	
					if(_m_gem3._antRcv._antConnectDev.status==1){
						_m_gem3._antRcv._antConnectDev.status=0;
						if(_m_gem3._antRcv._antConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_connect_time<60){
							rsp_app_Flag0 . bit . b0=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._connectDevice.status==1){
						_m_gem3._bleRcv._connectDevice.status=0;
						Test7++;
						if(_m_gem3._bleRcv._connectDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
							Test8++;
						}
						else{
							__nop();
						}
						if(chk_ant_ble_connect_time<50){							
							Test6++;
							rsp_app_Flag0 . bit . b0=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;						
							if(connect_HR_ant_or_ble==0x0a){
								gem3_antRcv_ConnectDevice(0x0078,&Gem3_ant_heartDev_ID[3][0],0,10,0xff);	   
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_HR_connect_delay=5;
							}
							else if(connect_HR_ant_or_ble==0x0b){
								Test9++;
								gem3_bleRcv_ConnectDevice(0x180D,&Gem3_ble_heartDev_ID[3][0],10,0xff);
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_HR_connect_delay=15;
							}
							else{
								Test5++;
								rsp_app_Flag0 . bit . b0=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;

				case 0x31:
					if(gem3_flow_cmd_delay==0){
						if(chk_ant_ble_connect_time<10){
							Test4++;
							rsp_app_Flag0 . bit . b0=1;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
						else{					
							if(ant_status_Flag1 . bit . b1 || ble_status_Flag1 . bit . b1){
								Test3++;
								rsp_app_Flag0 . bit . b0=1;
								Gem3_sds_trans();		
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
					

				case 0x40:	
					if(_m_gem3._antRcv._antConnectDev.status==1){
						_m_gem3._antRcv._antConnectDev.status=0;
						if(_m_gem3._antRcv._antConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_connect_time<60){
							rsp_app_Flag0 . bit . b1=1;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._connectDevice.status==1){
						_m_gem3._bleRcv._connectDevice.status=0;
						if(_m_gem3._bleRcv._connectDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						else{
							__nop();
						}						
						if(chk_ant_ble_connect_time<50){
							rsp_app_Flag0 . bit . b1=1;
							chk_ant_ble_connect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;						
							if(connect_power_ant_or_ble==0x0a){
								gem3_antRcv_ConnectDevice(0x000B,&Gem3_ant_powerDev_ID[3][0],0,10,0xff);	   
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_power_connect_delay=6;
							}
							else if(connect_power_ant_or_ble==0x0b){
								gem3_bleRcv_ConnectDevice(0x1818,&Gem3_ble_powerDev_ID[3][0],10,0xff);
								if(chk_ant_ble_connect_time<3){
									chk_ant_ble_connect_time=170;
								}
								gem3_wait_power_connect_delay=15;
							}
							else{
								rsp_app_Flag0 . bit . b1=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;

				case 0x41:	
					if(chk_ant_ble_connect_time<10){
						rsp_app_Flag0 . bit . b1=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{					
						if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
							rsp_app_Flag0 . bit . b1=1;
							Gem3_sds_trans();		
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x50:	
					if(_m_gem3._antRcv._antDisConnectDev.status==1){
						_m_gem3._antRcv._antDisConnectDev.status=0;
						if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<60){
							rsp_app_Flag0 . bit . b2=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._disconDevice.status==1){
						_m_gem3._bleRcv._disconDevice.status=0;
						if(_m_gem3._bleRcv._disconDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<50){
							rsp_app_Flag0 . bit . b2=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;					
							if(disconnect_HR_ant_or_ble==0x0a){
								gem3_antRcv_DisconnectDevice(0x0078);    
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else if(disconnect_HR_ant_or_ble==0x0b){
								gem3_bleRcv_DisconnectDevice(0x180D);
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else{
								rsp_app_Flag0 . bit . b2=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
				
				case 0x51:
					if(chk_ant_ble_disconnect_time<10){
						rsp_app_Flag0 . bit . b2=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{					
						if((ant_status_Flag1 . bit . b1+ble_status_Flag1 . bit . b1)==0){
							rsp_app_Flag0 . bit . b2=1;
							Gem3_sds_trans();		
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x60:	
					if(_m_gem3._antRcv._antDisConnectDev.status==1){
						_m_gem3._antRcv._antDisConnectDev.status=0;
						if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<60){
							rsp_app_Flag0 . bit . b3=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else if(_m_gem3._bleRcv._disconDevice.status==1){
						_m_gem3._bleRcv._disconDevice.status=0;
						if(_m_gem3._bleRcv._disconDevice.errCode==0){
							idle_gem3_flow++;
							gem3_flow_cmd_delay=5;						
						}
						if(chk_ant_ble_disconnect_time<50){
							rsp_app_Flag0 . bit . b3=1;
							chk_ant_ble_disconnect_time=9;
							Gem3_sds_trans();
							idle_gem3_flow=0xff;
						}
					}
					else{
						if(gem3_flow_cmd_delay==0){
							gem3_flow_cmd_delay=3;	
							if(disconnect_power_ant_or_ble==0x0a){
								gem3_antRcv_DisconnectDevice(0x000B);	   
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else if(disconnect_power_ant_or_ble==0x0b){
								gem3_bleRcv_DisconnectDevice(0x1818);
								if(chk_ant_ble_disconnect_time<3){
									chk_ant_ble_disconnect_time=130;
								}
							}
							else{
								rsp_app_Flag0 . bit . b3=1;
								Gem3_sds_trans();
								idle_gem3_flow=0xff;
							}
						}
					}
					break;
				
				case 0x61:
					if(chk_ant_ble_disconnect_time<10){
						rsp_app_Flag0 . bit . b3=1;
						Gem3_sds_trans();
						idle_gem3_flow=0xff;
					}
					else{	
						if((ant_status_Flag1 . bit . b0+ble_status_Flag1 . bit . b0)==0){
							rsp_app_Flag0 . bit . b3=1;
							Gem3_sds_trans();	
							idle_gem3_flow=0xff;
						}
					}
					break;


				case 0x70:
					idle_gem3_flow=0xff;
					scan_ant_ble_device_time=0;
					break;

				case 0x80:
					idle_gem3_flow=0xff;
					scan_ant_ble_device_time=0;
					break;

			}
		}
		else{
			if(app_status_Flag1 . bit . b4){
				if(_m_gem3._antRcv._antDisConnectDev.status==1){
					_m_gem3._antRcv._antDisConnectDev.status=0;
					if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}

					else{
						_m_gem3._antRcv._antDisConnectDev.errCode=0;
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
				else if(_m_gem3._bleRcv._disconDevice.status==1){
					_m_gem3._bleRcv._disconDevice.status=0;
					if(_m_gem3._bleRcv._disconDevice.errCode==0){
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}
					else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
						_m_gem3._bleRcv._disconDevice.errCode=0;
						
						_m_gem3._bleRcv._disconDevice.status=0;
						
						if(gem3_disconnect_HR_device_cnt>20){
							app_status_Flag1 . bit . b4=0;
							gem3_disconnect_HR_device_cnt=0;
						}
						else
							gem3_flow_cmd_delay=100;
					}
					else{
						_m_gem3._bleRcv._disconDevice.errCode=0;
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
				else{
					if(gem3_flow_cmd_delay==0){
						gem3_flow_cmd_delay=5;					
						if(ant_status_Flag1 . bit . b1){
							gem3_antRcv_DisconnectDevice(0x0078);	  
						}
						else if(ble_status_Flag1 . bit . b1){
							gem3_bleRcv_DisconnectDevice(0x180D);
							gem3_disconnect_HR_device_cnt++;
						}
						else{
							app_status_Flag1 . bit . b4=0;
							gem3_disconnect_HR_device_cnt=0;
						}
					}
				}
				if(Test_buf1_cnt>9)
					Test_buf1_cnt=9;
			}
			else if(app_status_Flag1 . bit . b5){
				if(_m_gem3._antRcv._antDisConnectDev.status==1){
					_m_gem3._antRcv._antDisConnectDev.status=0;
					if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else{
						_m_gem3._antRcv._antDisConnectDev.errCode=0;
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
				else if(_m_gem3._bleRcv._disconDevice.status==1){
					_m_gem3._bleRcv._disconDevice.status=0;
					if(_m_gem3._bleRcv._disconDevice.errCode==0){
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
						_m_gem3._bleRcv._disconDevice.errCode=0;
						
						_m_gem3._bleRcv._disconDevice.status=0;
						
						if(gem3_disconnect_power_device_cnt>20){
							app_status_Flag1 . bit . b5=0;
							gem3_disconnect_power_device_cnt=0;
						}
						else
							gem3_flow_cmd_delay=100;
					}
					else{
						_m_gem3._bleRcv._disconDevice.errCode=0;
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
				else{
					if(gem3_flow_cmd_delay==0){
						gem3_flow_cmd_delay=5;					
						if(ant_status_Flag1 . bit . b0){
							gem3_antRcv_DisconnectDevice(0x000B);	  
						}
						else if(ble_status_Flag1 . bit . b0){
							gem3_bleRcv_DisconnectDevice(0x1818);
							gem3_disconnect_power_device_cnt++;
						}
						else{
							app_status_Flag1 . bit . b5=0;
							gem3_disconnect_power_device_cnt=0;
						}
					}
				}
			}
			
			
		}
	}
}

}


void Gem3_Loop_safety_off(void)		
{
	if(app_status_Flag0 . bit . b5){
		app_status_Flag0 . bit . b5=0;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}	
	else if(app_status_Flag0 . bit . b4){
		app_status_Flag0 . bit . b4=0;
		Ftms_Data_IndoorBike();
	}

}


void Gem3_Loop_manual(void)		
{

if(app_status_Flag0 . bit . b2){
	if(_m_gem3._bleCtl._spAdv.status==1){ 
		_m_gem3._bleCtl._spAdv.status=0;
		if(_m_gem3._bleCtl._spAdv.errCode<=2){
			app_status_Flag0 . bit . b2=0;
			gem3_cmd_err_cnt=0;
		}
		else{
			_m_gem3._bleCtl._spAdv.errCode=0;
			check_cmd_err_cnt();
		}
	}
	else{
		if(gem3_flow_cmd_delay==0){
			gem3_flow_cmd_delay=9;
			gem3_bleCtl_StopAdvertising();
		}
	}
}
else{
	if(app_status_Flag0 . bit . b5){
		app_status_Flag0 . bit . b5=0;
		test32_15++;
		gem3_Gym_SetFitnessEquipmentState(&Gem3.gymStatus,1);
	}	
	else if(app_status_Flag2 . bit . b0){
		app_status_Flag2 . bit . b0=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=4;
		Gem3_serial_tx_buf[3]=0x30;
		Gem3_serial_tx_buf[4]=app_belt_state_d0;		
		Gem3_serial_tx_buf[5]=app_belt_state_d1;		
		Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);
	}	
	else if(app_status_Flag2 . bit . b2){
		app_status_Flag2 . bit . b2=0;
		
	}	
	else if(app_status_Flag0 . bit . b4){
		test32_14++;
		app_status_Flag0 . bit . b4=0;
		Ftms_Data_IndoorBike();
	}
	else{
		if(app_status_Flag1 . bit . b4){
			if(_m_gem3._antRcv._antDisConnectDev.status==1){
				_m_gem3._antRcv._antDisConnectDev.status=0;
				if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else{
					_m_gem3._antRcv._antDisConnectDev.errCode=0;
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
			else if(_m_gem3._bleRcv._disconDevice.status==1){
				_m_gem3._bleRcv._disconDevice.status=0;
				if(_m_gem3._bleRcv._disconDevice.errCode==0){
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
				else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
					_m_gem3._bleRcv._disconDevice.errCode=0;
					
					_m_gem3._bleRcv._disconDevice.status=0;
					
					if(gem3_disconnect_HR_device_cnt>20){
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}
					else	
						gem3_flow_cmd_delay=100;
				}
				else{
					_m_gem3._bleRcv._disconDevice.errCode=0;
					app_status_Flag1 . bit . b4=0;
					gem3_disconnect_HR_device_cnt=0;
				}
			}
			else{
				if(gem3_flow_cmd_delay==0){
					gem3_flow_cmd_delay=5;					
					if(ant_status_Flag1 . bit . b1){
						gem3_antRcv_DisconnectDevice(0x0078);	  
					}
					else if(ble_status_Flag1 . bit . b1){
						gem3_bleRcv_DisconnectDevice(0x180D);
						gem3_disconnect_HR_device_cnt++;
					}
					else{
						app_status_Flag1 . bit . b4=0;
						gem3_disconnect_HR_device_cnt=0;
					}
				}
			}
		}
		else if(app_status_Flag1 . bit . b5){
			if(_m_gem3._antRcv._antDisConnectDev.status==1){
				_m_gem3._antRcv._antDisConnectDev.status=0;
				if(_m_gem3._antRcv._antDisConnectDev.errCode==0){
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else{
					_m_gem3._antRcv._antDisConnectDev.errCode=0;
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
			else if(_m_gem3._bleRcv._disconDevice.status==1){
				_m_gem3._bleRcv._disconDevice.status=0;
				if(_m_gem3._bleRcv._disconDevice.errCode==0){
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
				else if(_m_gem3._bleRcv._disconDevice.errCode==0x14){	
					_m_gem3._bleRcv._disconDevice.errCode=0;
					
					_m_gem3._bleRcv._disconDevice.status=0;
					
					if(gem3_disconnect_power_device_cnt>20){
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
					else	
						gem3_flow_cmd_delay=100;
				}
				else{
					_m_gem3._bleRcv._disconDevice.errCode=0;
					app_status_Flag1 . bit . b5=0;
					gem3_disconnect_power_device_cnt=0;
				}
			}
			else{
				if(gem3_flow_cmd_delay==0){
					gem3_flow_cmd_delay=5;					
					if(ant_status_Flag1 . bit . b0){
						gem3_antRcv_DisconnectDevice(0x000B);	  
					}
					else if(ble_status_Flag1 . bit . b0){
						gem3_bleRcv_DisconnectDevice(0x1818);
						gem3_disconnect_power_device_cnt++;
					}
					else{
						app_status_Flag1 . bit . b5=0;
						gem3_disconnect_power_device_cnt=0;
					}
				}
			}
		}
	}
	
}

}



void Gem3_Loop_error(void)		
{


}


void Gem3_Loop_factory(void)		
{


}



void F_CheckGem3_Loop(void)		
{

if(Gem3Flag2 . bit . b7)
	return;

switch(MainMode)
{
	case 0:
		Gem3_Loop_idle();
		break;

	case 1:	
		Gem3_Loop_manual();
		break;

	case 0x70:	
		
		break;

	case 0x90: 
		Gem3_Loop_factory();
		break;

	case 0x20: 
		Gem3_Loop_safety_off();
		break;
		
	case 0x30:
		Gem3_Loop_error();
		break;

	default:
		break;
}

}



void F_CheckGEM3_Ping(void)		
{


	
	
	
	while(_m_gem3._sys._ping.status==0)
		{
		Force_Wait(1);
		gem3_sys_Ping();
		
		
		}
	if(Gem3Flag2 . bit . b7==0)
		{
		
		
		
		gem3_antCtl_GetDeviceNumber();			

		gem3_bleCfg_GetDeviceName();	 			
		gem3_antCtl_GetAntProfileEnable(0x0011);

		
		gem3_Gym_GetFitnessEquipmentType();		
		gem3_Gym_GetFitnessEquipmentControlFeature();		
		
		gem3_Gym_GetSupportedInclineControlRange();		
		gem3_Gym_GetSupportedResistanceControlRange();	

		gem3_antCtl_GetSerialNumber();
		

		
		Force_Wait(2);
		gem3_bleCtl_StartAdvertising();		
		
		
		gem3_sys_GetGemModuleVersionVersionInformation();	

		
		
		
		
		}
}


void set_gym_simu_garde_data(void)
{

Gem3.gym_simu_grade[0]=70;
Gem3.gym_simu_grade[1]=0;
Gem3.gym_simu_grade[2]=0;
Gem3.gym_simu_grade[3]=Ble.IncAD16;
Gem3.gym_simu_grade[4]=(Ble.IncAD16>>8);
Gem3.gym_simu_grade[5]=0;
Gem3.gym_simu_grade[6]=0;
Gem3.gym_simu_grade[7]=0;

}



void F_Gem3_bike_simulation(void)		
{

if(_m_gem3._gymMsg._equipmentCtl.opCode==0){
	gem3_notify_buff[0]=0;
	gem3_notify_buff[1]=1;
	
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,2);
	test32_7++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==1){
	gem3_notify_buff[0]=1;
	gem3_notify_buff[1]=1;
	
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,2);
	test32_8++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==7){
	gem3_notify_buff[0]=7;
	gem3_notify_buff[1]=1;
	
	app_status_Flag0 . bit . b0=1;
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,2);
	test32_9++;
}
else if(_m_gem3._gymMsg._equipmentCtl.opCode==8){
	if(_m_gem3._gymMsg._equipmentCtl.parament[0]==1 || _m_gem3._gymMsg._equipmentCtl.parament[0]==2){
		if(StatusFlags . bit . b2){
			gem3_notify_buff[0]=8;
			gem3_notify_buff[1]=1;
			gem3_notify_buff[2]=1;
			app_status_Flag2 . bit . b3=1;
		}
		else{
			gem3_notify_buff[0]=8;
			gem3_notify_buff[1]=5;
			gem3_notify_buff[2]=5;
		}
	}
	else{
		gem3_notify_buff[0]=8;
		gem3_notify_buff[1]=2;
		gem3_notify_buff[2]=2;
		test16_4++;
	}
	gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);
}
else{
	if(_m_gem3._gymMsg._equipmentCtl.opCode==0x11){
		test32_18++;
		if(MainMode==1 && Action.Mode1==03){





			Ble.IncAD16=_m_gem3._gymMsg._equipmentCtl.parament[5];
			Ble.IncAD16<<=8;
			Ble.IncAD16+=_m_gem3._gymMsg._equipmentCtl.parament[4];

			
			if(Ble.IncAD16>=0x8000){
				Ble.IncAD16=0;
			}
			else if(Ble.IncAD16>1300){
				Ble.IncAD16=1300;
			}

			if(app_status_Flag2 . bit . b1){
				Inc.Set8=(Ble.IncAD16/10)/5;
			}
			else{
				Inc.Set8=(Ble.IncAD16/46);	
				Inc.Set8<<=1;
			}

			if(Inc.Set8>26)
				Inc.Set8=26;
			
			if(Inc.Set8!=Inc.Set8_old){
				Inc.Set8_old=Inc.Set8;
				incline_flag2 . bit . b4=1;
				
				if(app_status_Flag2 . bit . b1){			
					Display_incline();
					inc_7Seg_timr=30;
				}
			}
			
			gem3_notify_buff[0]=0x11;
			gem3_notify_buff[1]=1;
			gem3_notify_buff[2]=1;
			gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);

			app_status_Flag2 . bit . b2=1;
			set_gym_simu_garde_data();			
		}
		else{
			gem3_notify_buff[0]=0x11;
			gem3_notify_buff[1]=5;
			gem3_notify_buff[2]=5;
			gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);
		}
	}
	else if(_m_gem3._gymMsg._equipmentCtl.opCode==0x0C){
		__nop();
		test32_5++;			
		gem3_notify_buff[0]=0x0C;
		gem3_notify_buff[1]=2;
		gem3_notify_buff[2]=2;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);
	}
	else if(_m_gem3._gymMsg._equipmentCtl.opCode==0x0D){
		__nop();
		test32_5++;			
		gem3_notify_buff[0]=0x0D;
		gem3_notify_buff[1]=2;
		gem3_notify_buff[2]=2;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);
	}
	else{
		__nop();
		test32_5++;
		gem3_notify_buff[0]=_m_gem3._gymMsg._equipmentCtl.opCode;
		gem3_notify_buff[1]=2;
		gem3_notify_buff[2]=2;
		gem3_Gym_NotifyEquipmentControlMessageReceived(gem3_notify_buff,3);
	}
}

}



void ant_device_connect(void)
{
#line 2122 "SRC/CS_GEM3_Sys.c"
	
if(idle_gem3_flow==0x31 || idle_gem3_flow==0x30){			
	ant_status_Flag1 . bit . b1=1;
}
else if(idle_gem3_flow==0x41 || idle_gem3_flow==0x40){		
	ant_status_Flag1 . bit . b0=1;
}

}


void ant_device_disconnect(void)
{

	if(idle_gem3_flow==0x51 || idle_gem3_flow==0x50){
		ant_status_Flag1 . bit . b1=0;
		Heart.Value=0;
	}
	else if(idle_gem3_flow==0x61 || idle_gem3_flow==0x61){
		ant_status_Flag1 . bit . b0=0;
		gem3_watt=0;
		gem3_rpm=0;
	}	
	else{
		if(ant_status_Flag1 . bit . b1){
			ant_status_Flag1 . bit . b1=0;
			Heart.Value=0;
			
			rsp_app_Flag0 . bit . b2=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0a;
			Gem3_sds_trans();
		}
		else if(ant_status_Flag1 . bit . b0){
			ant_status_Flag1 . bit . b0=0;
			gem3_watt=0;
			gem3_rpm=0;
			
			rsp_app_Flag0 . bit . b3=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0a;
			Gem3_sds_trans();
		}
	}
}



void ble_device_connect(void)
{
#line 2191 "SRC/CS_GEM3_Sys.c"


if(idle_gem3_flow==0x31 || idle_gem3_flow==0x30){		
	ble_status_Flag1 . bit . b1=1;
	gem3_wait_HR_connect_delay=1;
}
else if(idle_gem3_flow==0x41 || idle_gem3_flow==0x40){	
	ble_status_Flag1 . bit . b0=1;
	gem3_21007_crank_time=10;							
	gem3_wait_power_connect_delay=1;
}

}


void ble_device_disconnect(void)
{
	if(idle_gem3_flow==0x51 || idle_gem3_flow==0x50){
		ble_status_Flag1 . bit . b1=0;
		Heart.Value=0;
	}
	else if(idle_gem3_flow==0x61 || idle_gem3_flow==0x60){
		ble_status_Flag1 . bit . b0=0;
		gem3_watt=0;
		gem3_rpm=0;
	}
	else{
		if(ble_status_Flag1 . bit . b1){
			ble_status_Flag1 . bit . b1=0;
			Heart.Value=0;

			rsp_app_Flag0 . bit . b2=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0b;
			Gem3_sds_trans();
		}
		else if(ble_status_Flag1 . bit . b0){
			ble_status_Flag1 . bit . b0=0;
			gem3_watt=0;
			gem3_rpm=0;
			
			rsp_app_Flag0 . bit . b3=1;
			chk_ant_ble_disconnect_time=9;
			disconnect_HR_ant_or_ble=0x0b;
			Gem3_sds_trans();
		}
	}
}



uint8_t sds_tx_chksum(uint8_t * data, uint8_t len)
{
	uint8_t s_i,s_chksum=0;

	for(s_i=0; s_i<len; s_i++){
		s_chksum+=(*data);
		data++;
	}

	s_chksum^=0xff;
	s_chksum++;

	return s_chksum;
}


uint8_t sds_rx_chksum(uint8_t * data, uint8_t len)
{
	uint8_t s_i,s_chksum=0;

	for(s_i=0; s_i<len; s_i++){
		s_chksum+=(*data);
		data++;
	}

	s_chksum^=0xff;
	s_chksum++;

	if(s_chksum==(*data)){
		return 0;
	}
	else{
		return 1;
	}
}



void check_app_cmd(void)
{
	uChar s_tx_len,s_i;
	
	switch(Gem3_serial_rx0_buf[3]){	
		case 0x10: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x10;
				if(MainMode==0){
					if(Gem3_serial_rx0_buf[4]==0x01){
						if(ant_status_Flag1 . bit . b1){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else if(ble_status_Flag1 . bit . b1){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else{
							app_status_Flag1 . bit . b0=1;
							app_status_Flag1 . bit . b1=0;
							Gem3_serial_tx_buf[4]=0x00;
						}
					}
					else if(Gem3_serial_rx0_buf[4]==0x02){
						if(ant_status_Flag1 . bit . b0){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else if(ble_status_Flag1 . bit . b0){
							Gem3_serial_tx_buf[4]=0xf0;
						}
						else{
							app_status_Flag1 . bit . b1=1;
							app_status_Flag1 . bit . b0=0;
							Gem3_serial_tx_buf[4]=0x00;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xff;
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xf0;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;									
				
		case 0x11: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x11;			
				if(Gem3_serial_rx0_buf[4]==0x01){

					app_status_Flag1 . bit . b2=1;
					Gem3_serial_tx_buf[4]=0x00;
#line 2350 "SRC/CS_GEM3_Sys.c"
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){

					app_status_Flag1 . bit . b3=1;
					Gem3_serial_tx_buf[4]=0x00;
#line 2365 "SRC/CS_GEM3_Sys.c"
				}
				else if(Gem3_serial_rx0_buf[4]==0x00){
					app_status_Flag1 . bit . b2=1;
					app_status_Flag1 . bit . b3=1;
					Gem3_serial_tx_buf[4]=0x00;
				}				
				else{
					Gem3_serial_tx_buf[4]=0xff;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;
				
		case 0x13: 
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[3]=0x13;
			if(MainMode==0){
				if(Gem3_serial_rx0_buf[4]==0x01){
					if(ant_status_Flag1 . bit . b1 || ble_status_Flag1 . bit . b1){
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
					else{
						if(Gem3_serial_rx0_buf[5]==0x0a){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_HR_ant_or_ble=0x0a;						
							memcpy(&Gem3_ant_heartDev_ID[3][0],  &Gem3_serial_rx0_buf[6], 4);
							app_status_Flag0 . bit . b6=1;
							chk_ant_ble_connect_time=0;
						}
						else if(Gem3_serial_rx0_buf[5]==0x0b){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_HR_ant_or_ble=0x0b;
							memcpy(&Gem3_ble_heartDev_ID[3][0],  &Gem3_serial_rx0_buf[6], 6);
							Gem3_ble_heartDev_name_len[3][0]=Gem3_serial_rx0_buf[2]-10;					
							memcpy(&Gem3_ble_heartDev_name[3][0],  &Gem3_serial_rx0_buf[12], Gem3_ble_heartDev_name_len[3][0]);
							app_status_Flag0 . bit . b6=1;
							Test10++;
							chk_ant_ble_connect_time=0;
						}
						else{
							Gem3_serial_tx_buf[4]=0xff;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
					}
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){
					if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
					else{
						if(Gem3_serial_rx0_buf[5]==0x0a){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_power_ant_or_ble=0x0a;
							memcpy(&Gem3_ant_powerDev_ID[3][0],  &Gem3_serial_rx0_buf[6], 4);
							app_status_Flag0 . bit . b7=1;
							chk_ant_ble_connect_time=0;
						}
						else if(Gem3_serial_rx0_buf[5]==0x0b){
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							connect_power_ant_or_ble=0x0b;
							memcpy(&Gem3_ble_powerDev_ID[3][0],  &Gem3_serial_rx0_buf[6], 6);
							Gem3_ble_powerDev_name_len[3][0]=Gem3_serial_rx0_buf[2]-10;					
							memcpy(&Gem3_ble_powerDev_name[3][0],  &Gem3_serial_rx0_buf[6], Gem3_ble_powerDev_name_len[3][0]);
							app_status_Flag0 . bit . b7=1;
							chk_ant_ble_connect_time=0;
						}
						else{
							Gem3_serial_tx_buf[4]=0xff;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}					
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}
			}
			else{
				Gem3_serial_tx_buf[4]=0xf0;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			}
			s_tx_len=6;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,s_tx_len);
			break;
				
		case 0x14: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[3]=0x14;
				if(Gem3_serial_rx0_buf[4]==0x01){
					if(ant_status_Flag1 . bit . b1){						
						Gem3_serial_tx_buf[2]=8;
						Gem3_serial_tx_buf[4]=1;		
						Gem3_serial_tx_buf[5]=0x0a;		
						memcpy(&Gem3_serial_tx_buf[6],  &Gem3_ant_heartDev_ID[3][0], 4);
						Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
					}
					else if(ble_status_Flag1 . bit . b1){
						Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
						Gem3_serial_tx_buf[4]=0x01; 	
						Gem3_serial_tx_buf[5]=0x0b; 	
						memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],6);	
						memset(&Gem3_serial_tx_buf[12], 0, 21);
						memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
						Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
						
						if(Gem3_ble_heartDev_name_len[3][0]>7){
							memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
							for(s_i=35; s_i>21; s_i--){
								Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
							}
							Gem3_serial_tx_buf[0]=2;
							Gem3_serial_tx_buf[1]=0;
							Gem3_serial_tx_buf[20]=2;
							Gem3_serial_tx_buf[21]=1;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
							__nop();
							gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
						}
						else{
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
						}	

						
					}
					else{
						Gem3_serial_tx_buf[2]=3;
						Gem3_serial_tx_buf[4]=0xfe;	
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
					}
				}
				else if(Gem3_serial_rx0_buf[4]==0x02){
					if(ant_status_Flag1 . bit . b0){
						Gem3_serial_tx_buf[2]=8;
						Gem3_serial_tx_buf[4]=2;		
						Gem3_serial_tx_buf[5]=0x0a;		
						memcpy(&Gem3_serial_tx_buf[6],  &Gem3_ant_powerDev_ID[3][0], 4);
						Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
					}
					else if(ble_status_Flag1 . bit . b0){
						Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
						Gem3_serial_tx_buf[4]=0x02; 	
						Gem3_serial_tx_buf[5]=0x0b; 	
						memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],6);	
						memset(&Gem3_serial_tx_buf[12], 0, 21);
						memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
						Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
						
						if(Gem3_ble_powerDev_name_len[3][0]>7){
							memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
							for(s_i=35; s_i>21; s_i--){
								Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
							}
							Gem3_serial_tx_buf[0]=2;
							Gem3_serial_tx_buf[1]=0;
							Gem3_serial_tx_buf[20]=2;
							Gem3_serial_tx_buf[21]=1;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
							__nop();
							gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
						}
						else{
							Gem3_serial_tx_buf[0]=1;
							Gem3_serial_tx_buf[1]=0;
							gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
						}	
					}
					else{
						Gem3_serial_tx_buf[2]=3;	
						Gem3_serial_tx_buf[4]=0xfe;	
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
					}
				}
				else{
					Gem3_serial_tx_buf[2]=3;
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
				}
			}
			break;


		case 0x15: 
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[3]=0x15;
			if(Gem3_serial_rx0_buf[4]==0x01){
				if(Gem3_serial_rx0_buf[5]==0x0a){
					if(ant_status_Flag1 . bit . b1){
						memcpy(&Gem3_ant_heartDev_ID[1][0],  &Gem3_serial_rx0_buf[6], 4);
						if(memcmp(&Gem3_ant_heartDev_ID[1][0],&Gem3_ant_heartDev_ID[3][0],4)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_HR_ant_or_ble=0x0a;						
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							app_status_Flag1 . bit . b4=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else if(Gem3_serial_rx0_buf[5]==0x0b){
					if(ble_status_Flag1 . bit . b1){					
						memcpy(&Gem3_ble_heartDev_ID[1][0],  &Gem3_serial_rx0_buf[6], 6);
						Gem3_ble_heartDev_name_len[1][0]=Gem3_serial_rx0_buf[2]-10;			
						memcpy(&Gem3_ble_heartDev_name[1][0],  &Gem3_serial_rx0_buf[12], Gem3_ble_heartDev_name_len[1][0]);
						if(memcmp(&Gem3_ble_heartDev_ID[1][0],&Gem3_ble_heartDev_ID[3][0],6)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_HR_ant_or_ble=0x0b;
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							app_status_Flag1 . bit . b4=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}
			}
			else if(Gem3_serial_rx0_buf[4]==0x02){
				if(Gem3_serial_rx0_buf[5]==0x0a){
					if(ant_status_Flag1 . bit . b0){
						memcpy(&Gem3_ant_powerDev_ID[1][0],  &Gem3_serial_rx0_buf[6], 4);
						if(memcmp(&Gem3_ant_powerDev_ID[1][0],&Gem3_ant_powerDev_ID[3][0],4)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_power_ant_or_ble=0x0a;						
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							app_status_Flag1 . bit . b5=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else if(Gem3_serial_rx0_buf[5]==0x0b){
					if(ble_status_Flag1 . bit . b0){
						memcpy(&Gem3_ble_powerDev_ID[1][0],  &Gem3_serial_rx0_buf[6], 6);
						Gem3_ble_powerDev_name_len[1][0]=Gem3_serial_rx0_buf[2]-10;			
						memcpy(&Gem3_ble_powerDev_name[1][0],  &Gem3_serial_rx0_buf[6], Gem3_ble_powerDev_name_len[1][0]);
						if(memcmp(&Gem3_ble_powerDev_ID[1][0],&Gem3_ble_powerDev_ID[3][0],6)){
							Gem3_serial_tx_buf[4]=0xf0;
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
						}
						else{
							disconnect_power_ant_or_ble=0x0b;
							Gem3_serial_tx_buf[4]=00; 
							Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
							app_status_Flag1 . bit . b5=1;
							chk_ant_ble_disconnect_time=0;
						}
					}
					else{
						Gem3_serial_tx_buf[4]=0xf0;
						Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
					}
				}
				else{
					Gem3_serial_tx_buf[4]=0xff;
					Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				}					
			}
			else{
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			}
			s_tx_len=6;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,s_tx_len);
			break;


		case 0x30: 
			break;

		case 0x31: 
			if(Gem3_serial_rx0_buf[2]==3){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10;
				Gem3_serial_tx_buf[3]=0x31;
				Gem3_serial_tx_buf[4]=OdoMeter.km;				
				Gem3_serial_tx_buf[5]=OdoMeter.km>>8; 
				Gem3_serial_tx_buf[6]=OdoMeter.km>>16;				
				Gem3_serial_tx_buf[7]=OdoMeter.km>>24;		
				Gem3_serial_tx_buf[8]=OdoTime.hour;				
				Gem3_serial_tx_buf[9]=OdoTime.hour>>8; 
				Gem3_serial_tx_buf[10]=OdoTime.hour>>16;				
				Gem3_serial_tx_buf[11]=OdoTime.hour>>24;					
				Gem3_serial_tx_buf[12]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,13);
			}
			break;
			

		case 0x32: 
			if(Gem3_serial_rx0_buf[2]==12){		
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[3]=0x32;
				if(Gem3.gymStatus==1){	
					Gem3_serial_tx_buf[4]=0x00;

					Distance.total_temp=Gem3_serial_rx0_buf[4];
					Distance.total_temp+=(Gem3_serial_rx0_buf[5]<<8);
					Distance.total_temp+=(Gem3_serial_rx0_buf[6]<<16);
					Distance.total_temp+=(Gem3_serial_rx0_buf[7]<<24);

					Distance.elapsed_dist=Gem3_serial_rx0_buf[8];			
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[9]<<8);
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[10]<<16);
					Distance.elapsed_dist+=(Gem3_serial_rx0_buf[11]<<24);
					
					if(Distance.total_temp){
						main_flag1 . bit . b4=1;
						
						Distance.total_dist=Distance.total_temp;


						if(Distance.total_dist==Distance.elapsed_dist){
							Distance.elapsed_dist-=1;
						}
												
						Distance.Set16=Distance.total_dist-Distance.elapsed_dist;
						
						Distance.Value=Distance.Set16;		
						
						TempDist16=Distance.Value;
						
						Distance.meter_ftms=Distance.elapsed_dist;
						

						dist_seg_for_led_cnt_org=Distance.total_dist/29;
						dist_spi_led_cnt=TempDist16/dist_seg_for_led_cnt_org;
						dist_spi_led_cnt++;
						if(dist_spi_led_cnt>29)
							dist_spi_led_cnt=29;
						dist_seg_for_led_cnt=TempDist16%dist_seg_for_led_cnt_org;
						
						if(0==Distance.elapsed_dist){	
							dist_spi_led_cnt_delay=1;
						}




					}
					else{
						main_flag1 . bit . b4=0;
						Distance.meter_ftms=Distance.elapsed_dist;
					}

					ble_TTsec=Gem3_serial_rx0_buf[12];
					ble_TTsec+=(Gem3_serial_rx0_buf[13]<<8);
				}
				else{
					Gem3_serial_tx_buf[4]=0xf0;
				}
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
			break;
	}
}



void Gem3_sds_receive(void)
{


if(_m_gem3._serialService._evtReceived.status==1){
	_m_gem3._serialService._evtReceived.status=0;
	memcpy(&Gem3_serial_temp_buf,  &_m_gem3._serialService._evtReceived.data, 20);

	if(Gem3_serial_temp_buf[0]==1){
		memcpy(&Gem3_serial_rx0_buf,  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
		Gem3_serial_rx_pkg_cnt=0;;
		if(0==sds_rx_chksum(&Gem3_serial_rx0_buf[2],Gem3_sds_rx_len-3)){
			check_app_cmd();
			__nop();
		}
	}
	else if(Gem3_serial_temp_buf[0]==2){
		if(Gem3_serial_temp_buf[1]==0){
			memcpy(&Gem3_serial_rx0_buf[0],  &Gem3_serial_temp_buf, Gem3_sds_rx_len);
			
			Gem3_sds_rx_len0=Gem3_sds_rx_len;
			Gem3_serial_rx_pkg_cnt++;
		}
		else if(Gem3_serial_temp_buf[1]==1){
			memcpy(&Gem3_serial_rx0_buf[20],  &Gem3_serial_temp_buf[2], Gem3_sds_rx_len-2);
			
			Gem3_serial_rx_pkg_cnt=0;
			if(0==sds_rx_chksum(&Gem3_serial_rx0_buf[2],(Gem3_sds_rx_len+Gem3_sds_rx_len0)-5)){
				check_app_cmd();
				__nop();
			}
		}
	}
}
}



void Gem3_sds_trans(void)
{
	uChar s_i;

	if(rsp_app_Flag0 . bit . b4){
		rsp_app_Flag0 . bit . b4=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=8;
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x01;		
		Gem3_serial_tx_buf[5]=0x0a;		
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[0][0],4);	
		Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
	}
	else if(rsp_app_Flag0 . bit . b6){
		Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[0][0];
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x01;		
		Gem3_serial_tx_buf[5]=0x0b;		
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[0][0],6);	
		memset(&Gem3_serial_tx_buf[12], 0, 21);
		memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[0][0],Gem3_ble_heartDev_name_len[0][0]);	
		Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[0][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[0][0]);

		if(Gem3_ble_heartDev_name_len[0][0]>7){
			for(s_i=35; s_i>21; s_i--){
				Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
			}
			Gem3_serial_tx_buf[0]=2;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[20]=2;
			Gem3_serial_tx_buf[21]=1;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
			__nop();
			gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[0][0]-5);
			rsp_app_Flag0 . bit . b6=0;	
		}
		else{
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[0][0]);
			rsp_app_Flag0 . bit . b6=0;
		}		
	}
	else if(rsp_app_Flag0 . bit . b5){
		rsp_app_Flag0 . bit . b5=0;
		Gem3_serial_tx_buf[0]=1;
		Gem3_serial_tx_buf[1]=0;
		Gem3_serial_tx_buf[2]=8;
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x02;		
		Gem3_serial_tx_buf[5]=0x0a;		
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[0][0],4);	
		Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
		gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
	}
	else if(rsp_app_Flag0 . bit . b7){
		Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[0][0];
		Gem3_serial_tx_buf[3]=0x12;
		Gem3_serial_tx_buf[4]=0x02;		
		Gem3_serial_tx_buf[5]=0x0b;		
		memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[0][0],6);	
		memset(&Gem3_serial_tx_buf[12], 0, 21);
		memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[0][0],Gem3_ble_powerDev_name_len[0][0]);	
		Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[0][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[0][0]);

		if(Gem3_ble_powerDev_name_len[0][0]>7){
			memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[0][0],Gem3_ble_powerDev_name_len[0][0]);	
			for(s_i=35; s_i>21; s_i--){
				Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
			}
			Gem3_serial_tx_buf[0]=2;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[20]=2;
			Gem3_serial_tx_buf[21]=1;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
			__nop();
			gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[0][0]-5);
			rsp_app_Flag0 . bit . b7=0;	
		}
		else{
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[0][0]);
			rsp_app_Flag0 . bit . b7=0;
		}
	}	
	else if(rsp_app_Flag0 . bit . b0){
		rsp_app_Flag0 . bit . b0=0;
		Gem3_serial_tx_buf[3]=0x14;
		if(chk_ant_ble_connect_time<10){
			Test1++;
			
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf1;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);


			if(connect_HR_ant_or_ble==0x0a){
				memset(&Gem3_ant_heartDev_ID[3][0], 0, 4);
			}
			else if(connect_HR_ant_or_ble==0x0b){
				memset(&Gem3_ble_heartDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_heartDev_name[3][0], 0, 20);
				Gem3_ble_heartDev_name_len[3][0]=0;
			}

		}
		else{
			if(connect_HR_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x01; 	
				Gem3_serial_tx_buf[5]=0x0a; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[3][0],4); 
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
			}
			else if(connect_HR_ant_or_ble==0x0b){
				Test2++;
				
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x01; 	
				Gem3_serial_tx_buf[5]=0x0b; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],6);	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
				Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
				
				if(Gem3_ble_heartDev_name_len[3][0]>7){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
					for(s_i=35; s_i>21; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					__nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
				}	

			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
	else if(rsp_app_Flag0 . bit . b1){
		rsp_app_Flag0 . bit . b1=0;		
		Gem3_serial_tx_buf[3]=0x14;
		if(chk_ant_ble_connect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf2;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);


			if(connect_power_ant_or_ble==0x0a){
				memset(&Gem3_ant_powerDev_ID[3][0], 0, 4);
			}
			else if(connect_power_ant_or_ble==0x0b){
				memset(&Gem3_ble_powerDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_powerDev_name[3][0], 0, 20);
				Gem3_ble_powerDev_name_len[3][0]=0;
			}

		}
		else{
			if(connect_power_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x02; 	
				Gem3_serial_tx_buf[5]=0x0a; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[3][0],4); 
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
			}
			else if(connect_power_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x02; 	
				Gem3_serial_tx_buf[5]=0x0b; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],6);	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
				Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
				
				if(Gem3_ble_powerDev_name_len[3][0]>7){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
					for(s_i=35; s_i>21; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					__nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
				}	
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}	
	else if(rsp_app_Flag0 . bit . b2){
		rsp_app_Flag0 . bit . b2=0;
		Gem3_serial_tx_buf[3]=0x16;
		if(chk_ant_ble_disconnect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf1;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

		}
		else{
			if(disconnect_HR_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x01; 	
				Gem3_serial_tx_buf[5]=0x0a; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_heartDev_ID[3][0],4); 
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
				memset(&Gem3_ant_heartDev_ID[3][0], 0, 4);
			}
			else if(disconnect_HR_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_heartDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x01; 	
				Gem3_serial_tx_buf[5]=0x0b; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_heartDev_ID[3][0],6);	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
				Gem3_serial_tx_buf[12+Gem3_ble_heartDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_heartDev_name_len[3][0]);
				
				if(Gem3_ble_heartDev_name_len[3][0]>7){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_heartDev_name[3][0],Gem3_ble_heartDev_name_len[3][0]);	
					for(s_i=35; s_i>21; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					__nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_heartDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_heartDev_name_len[3][0]);
				}	
				memset(&Gem3_ble_heartDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_heartDev_name[3][0], 0, 20);
				Gem3_ble_heartDev_name_len[3][0]=0;
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
	else if(rsp_app_Flag0 . bit . b3){
		rsp_app_Flag0 . bit . b3=0;
		Gem3_serial_tx_buf[3]=0x16;
		if(chk_ant_ble_disconnect_time<10){
			Gem3_serial_tx_buf[0]=1;
			Gem3_serial_tx_buf[1]=0;
			Gem3_serial_tx_buf[2]=3;
			Gem3_serial_tx_buf[4]=0xf2;
			Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
			gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);

		}
		else{
			if(disconnect_power_ant_or_ble==0x0a){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=8;
				Gem3_serial_tx_buf[4]=0x02; 	
				Gem3_serial_tx_buf[5]=0x0a; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ant_powerDev_ID[3][0],4); 
				Gem3_serial_tx_buf[10]=sds_tx_chksum(&Gem3_serial_tx_buf[2],8);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,11);
				memset(&Gem3_ant_powerDev_ID[3][0], 0, 4);
			}
			else if(disconnect_power_ant_or_ble==0x0b){
				Gem3_serial_tx_buf[0]=1;
				Gem3_serial_tx_buf[1]=0;
				Gem3_serial_tx_buf[2]=10+Gem3_ble_powerDev_name_len[3][0];
				Gem3_serial_tx_buf[4]=0x02; 	
				Gem3_serial_tx_buf[5]=0x0b; 	
				memcpy(&Gem3_serial_tx_buf[6], &Gem3_ble_powerDev_ID[3][0],6);	
				memset(&Gem3_serial_tx_buf[12], 0, 21);
				memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
				Gem3_serial_tx_buf[12+Gem3_ble_powerDev_name_len[3][0]]=sds_tx_chksum(&Gem3_serial_tx_buf[2],10+Gem3_ble_powerDev_name_len[3][0]);
				
				if(Gem3_ble_powerDev_name_len[3][0]>7){
					memcpy(&Gem3_serial_tx_buf[12], &Gem3_ble_powerDev_name[3][0],Gem3_ble_powerDev_name_len[3][0]);	
					for(s_i=35; s_i>21; s_i--){
						Gem3_serial_tx_buf[s_i]=Gem3_serial_tx_buf[s_i-2];
					}
					Gem3_serial_tx_buf[0]=2;
					Gem3_serial_tx_buf[1]=0;
					Gem3_serial_tx_buf[20]=2;
					Gem3_serial_tx_buf[21]=1;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,20);
					__nop();
					gem3_sds_SendSerialData(&Gem3_serial_tx_buf[20],Gem3_ble_powerDev_name_len[3][0]-5);
				}
				else{
					Gem3_serial_tx_buf[0]=1;
					Gem3_serial_tx_buf[1]=0;
					gem3_sds_SendSerialData(Gem3_serial_tx_buf,13+Gem3_ble_powerDev_name_len[3][0]);
				}	
				memset(&Gem3_ble_powerDev_ID[3][0], 0, 6);
				memset(&Gem3_ble_powerDev_name[3][0], 0, 20);
				Gem3_ble_powerDev_name_len[3][0]=0;
			}
			else{
				Gem3_serial_tx_buf[2]=3;
				Gem3_serial_tx_buf[4]=0xff;
				Gem3_serial_tx_buf[5]=sds_tx_chksum(&Gem3_serial_tx_buf[2],3);
				gem3_sds_SendSerialData(Gem3_serial_tx_buf,6);
			}
		}
	}
}



void F_Gem3_Evt_Handle(uInt cmd)		
{

	switch(cmd)
	{
		case (0x93*256 + 0x06):
			test32_4++;
			break;

		case (0xA2*256 + 0x06):
			test32_2++;
			break;
			
		case (0x93*256 + 0x03):
			ble_device_connect();
			break;

		case (0x93*256 + 0x04):
			test16_15++;
			if(idle_gem3_flow==0x31){
				chk_ant_ble_connect_time=10;
			}
			else if(idle_gem3_flow==0x41){
				chk_ant_ble_connect_time=10;
			}
			break;
			
		case (0xA2*256 + 0x03):
			ant_device_connect();
			test16_5++;
			break;

		case (0xA2*256 + 0x04):
			if(idle_gem3_flow==0x31){
				chk_ant_ble_connect_time=10;
			}
			else if(idle_gem3_flow==0x41){
				chk_ant_ble_connect_time=10;
			}
			break;
			
		case (0x93*256 + 0x05):
			ble_device_disconnect();
			break;
		
		case (0xA2*256 + 0x05):
			ant_device_disconnect();
			break;

		case (0xA2*256 + 0x02):	
			
			break;

		case (0x93*256 + 0x02):	
			
			break;			

		case (0x93*256 + 0x41):
			cal_crank_rpm();	
			
			break;

		case (0xA2*256 + 0x41):
			gem3_watt=_m_gem3._antRcv._evtBikePower.power;
			gem3_rpm=_m_gem3._antRcv._evtBikePower.cadence;
			gem3_rpm*=10;
			break;
			
		case (0xA2*256 + 0x40):
			Heart.Value=_m_gem3._antRcv._evtHeartRate.data;
			break;
			
		case (0x93*256 + 0x40):
			test16_18++;
			Heart.Value=_m_gem3._bleRcv._evtHrmData.data;
			break;

		case (0xE0*256 + 0x51):
			test32_3++;
			F_Gem3_bike_simulation();
			break;

	
		case (0x90*256 + 0x01):	
			if(MainMode!=1){
				gem3_flow_cmd_delay=2;
				app_status_Flag0 . bit . b1=1;
				_m_gem3._bleCtl._stAdv.status=0;
				
			}
			break;
			
		
		
		
		
		case (0x90*256 + 0x03):		
			test16_7++;
			app_status_Flag0 . bit . b0=0;
			app_status_Flag0 . bit . b3=0;
			app_status_Flag2 . bit . b1=0;
			StatusFlags . bit . b2=0;
			if(MainMode!=1){
				test16_9++;
				gem3_flow_cmd_delay=2;
				app_status_Flag0 . bit . b1=1;
				gem3_enable_adver_delay=11;
				if(_m_gem3._bleCtl._stAdv.status!=0){	
					_m_gem3._bleCtl._stAdv.status=0;
				}
			}
			else{
				gem3_flow_cmd_delay=4;
				app_status_Flag0 . bit . b2=1;
				_m_gem3._bleCtl._stAdv.status=0;
				_m_gem3._bleCtl._spAdv.status=0;
			}

			if(ant_status_Flag1 . bit . b1 || ble_status_Flag1 . bit . b1){
				app_status_Flag1 . bit . b4=1;
			}

			if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
				if(ble_status_Flag1 . bit . b0){
					gem3_enable_adver_delay=14;
				}
				app_status_Flag1 . bit . b5=1;
			}			

			Test_buf1_cnt=0;
			break;
			
		case (0x90*256 + 0x04):			
			test16_8++;
			app_status_Flag0 . bit . b3=1;
			app_status_Flag0 . bit . b5=1;				
			app_status_Flag0 . bit . b1=0;						
			_m_gem3._bleCtl._stAdv.status=0;		
			
			app_status_Flag2 . bit . b2=1;				
			break;




		case (0x94*256 + 0x01):
			test16_21++;
			Gem3_sds_receive();
			break;

		case (0x94*256 + 0x02):
			test16_22++;

			break;

		case (0x94*256 + 0x03):
			test16_23++;

			break;

		case (0x94*256 + 0x04):
			test16_24++;
			app_status_Flag2 . bit . b1=1;			
			StatusFlags . bit . b2=1;
			break;

		case (0x94*256 + 0x05):
			test16_25++;
			app_status_Flag2 . bit . b1=0;	
			StatusFlags . bit . b2=0;
			break;

		case (0x94*256 + 0x06):
			test16_26++;

			break;


						

	}
}






void F_gem2_test(void)
{
	if(test32_6){
					
					if(test32_6==1)
							gem3_sys_Ping();
					else if(test32_6==2){
						  gem3_sys_GetGemModuleVersionVersionInformation();
							gem3_sys_GetSerialNumber();
							gem3_sys_Ping();
					  }else if(test32_6==3){
						  gem3_hw_GetIoConfiguration();
					  }else if(test32_6==4){
		 				 gem3_sys_Restart();
					  }
					  
					  else if(test32_6==50){
							gem3_bleCtl_StartAdvertising();
					  }else if(test32_6==51){
							gem3_bleCtl_StopAdvertising();
					  }else if(test32_6==52){
							
							gem3_bleSvc_SetReportBatteryLevel(t8Data);
					  }
					  else if(test32_6==60){
							gem3_bleCfg_GetDeviceName();
					  }else if(test32_6==61){
							
							gem3_bleCfg_SetDeviceName((uint8_t *)nameT, sizeof(nameT)-1);
					  }
					  
					  else if(test32_6==10){ 
							uint16_t profileID = 0x0078;
							uint8_t  proximity = 0;
							uint8_t  timeout   = 20;
							gem3_antRcv_StartDiscoveryr(profileID, proximity, timeout);
					  }else if(test32_6 == 11){
							uint16_t profileID = 0x0078;
							gem3_antRcv_StopDiscoveryr(profileID);
					  }else if(test32_6 == 12){
							uint16_t profileID = 0x0078;
							if(_m_gem3._antRcv._evtDiscovery.number){
									uint32_t numID	   = _m_gem3._antRcv._evtDiscovery.number;
									uint8_t  proximity = 0;
									uint8_t  timeout   = 20;
									uint8_t  flag	   = 0x00;
								gem3_antRcv_ConnectDevice(profileID, (uint8_t *)&numID, proximity, timeout, flag);
							  }
					  }
					  
					  else if(test32_6==15){
							gem3_antCtl_GetAntProfileEnable(0x0011);
					  }else if(test32_6==16){
							gem3_antCtl_SetAntProfileEnable(0x0011, 1);
					  }else if(test32_6==17){
							gem3_antCtl_GetAntProfileFrequencyDiversitySetting(0x0011);
					  }
					  
					  
					  else if(test32_6==20){
							gem3_Gym_GetFitnessEquipmentType();
					  }else if(test32_6==21){
							gem3_Gym_SetFitnessEquipmentType(2);  
					  }else if(test32_6==22){
							gem3_Gym_GetFitnessEquipmentWorkoutProgramName();
					  }else if(test32_6==23){
							gem3_Gym_GetFitnessEquipmentControlFeature();
					  }else if(test32_6==24){
							gem3_Gym_SetFitnessEquipmentControlFeature(0x2000);
					  }
					  
					  
					  else if(test32_6==30){
							Ftms_Data_IndoorBike();
					  }
					  test32_6 = 0;
			  }

}



void F_10msecLoop_deviceScan(void)  
{
uChar k;

if(!system_flag2 . bit . b6)
	return;

if(_m_gem3._sys._ping.status==0){
 	Gem3.Hrs_10mSec=1;
}

switch(Gem3.Hrs_10mSec)
{

	case 0:	break;
	case 1:	gem3_sys_Ping();       

			break;
		
	case 2: 		
		
		

		 
		
		
		
		break;	 

	case 3:	gem3_bleCfg_GetDeviceName();	 	break;	
	case 4:	gem3_bleCtl_GetBluetoothState(0,0);       break;	

	
	
	
	
	
	
	





	
	
	case 10:
		if(Gem3Flag1 . bit . b0){
			Gem3Flag1 . bit . b0=0;
			gem3_antRcv_StartDiscoveryr(0x0078,0,16); 
			Gem3.antRec_idxN=0;  
		}
		break;
		
	


	case 16: 		
		
		if(_m_gem3._antRcv._antConnectDev.status==1)	
		{
			__nop();
			
			
		}
			
		if(_m_gem3._antRcv._evtDisconnected.status==1) 
		{			
			_m_gem3._antRcv._evtDisconnected.status=0;
			if(_m_gem3._antRcv._evtDisconnected.errCode==1)	
			{
				aaStr++;
				if(aaStr<4)
					aaStr=4;
					_m_gem3._antRcv._evtDisconnected.errCode=aaStr;
					
					
			}
		}
		
#line 3541 "SRC/CS_GEM3_Sys.c"
		
		
		if(Gem3.antRec_sel!=0)	
		{
			Gem3.antRec_sel_connt=Gem3.antRec_sel;	
			Gem3.antRec_sel=0;		
			p1=&Gem3.antRec_Buff[Gem3.antRec_sel_connt][0];	
			gem3_antRcv_ConnectDevice(0x0078,p1,0,10,0xff);     
		}
		break;
		
      
      
      
      
      
      
      
      
      
      
		

	case 17:
		if(_m_gem3._antRcv._evtDiscovery.status==1)
		{
			_m_gem3._antRcv._evtDiscovery.status=0;
			if(Gem3.antRec_idxN==0){
				Gem3.antRec_idxN=1;
	    		
	    		
				p1=&Gem3.antRec_Buff[0][0];
				p2=&Gem3.antRec_Buff[1][0];
	    		memcpy(p1, &_m_gem3._antRcv._evtDiscovery.number,4);	
	    		memcpy(p2, &_m_gem3._antRcv._evtDiscovery.number,4);


	    		
	    		
			}
			else{
				if(Gem3.antRec_idxN>=5-1)	
					break;

				p1=&Gem3.antRec_Buff[0][0];	
	    		
	    		memcpy(p1, &_m_gem3._antRcv._evtDiscovery.number,4);


				for(k=1;k<=Gem3.antRec_idxN;k++){
					p2=&Gem3.antRec_Buff[k][0];	
					aa16=memcmp(p1,p2,4);
					if(aa16==0)	
						break;
				}

				if(aa16==0)
					break;
				if(Gem3.antRec_idxN<5-1)	
				{
					Gem3.antRec_idxN++;
					p2=&Gem3.antRec_Buff[Gem3.antRec_idxN][0];	
	    			memcpy(p2, p1,4);	
				}
			}
		}
	break;









		
		
	case 11: 		
		 if(Gem3Flag0 . bit . b0){
		 	Gem3Flag0 . bit . b0=0;
			gem3_bleRcv_StartDiscovery(0x180D,0xA6,16); 
			Gem3.bleRec_idxN=0;  
		 }
		 break;
		
	
	
	
	case 19: 		
		
		if(_m_gem3._bleRcv._connectDevice.status==1){
			__nop();	
			if(_m_gem3._bleRcv._connectDevice.errCode==20)
				__nop();	
		}
		
		
		if(_m_gem3._bleRcv._evtDevDisConn.status==1)
		{
			_m_gem3._bleRcv._evtDevDisConn.status=0;
			if(_m_gem3._bleRcv._evtDevDisConn.reason==1)	
			{
				bbStr++;
				if(bbStr<4)
					bbStr=4;
				_m_gem3._bleRcv._evtDevDisConn.reason=bbStr;
				
				
				
			}
		}
		
		
#line 3671 "SRC/CS_GEM3_Sys.c"
		
		
		
		
		
		
		
		
		
		
		
		if(Gem3.bleRec_sel!=0)	
		{
			Gem3.bleRec_sel_connt=Gem3.bleRec_sel;
			Gem3.bleRec_sel=0;		
			p1=&Gem3.bleRec_Buff[Gem3.bleRec_sel_connt][0];
			gem3_bleRcv_ConnectDevice(0x180D,p1,10,0xff);     
		}
		break;
		
	
	
		
	case 20:
		if(_m_gem3._bleRcv._evtDevDiscovered.status==1)
		{
			_m_gem3._bleRcv._evtDevDiscovered.status=0;
			if(Gem3.bleRec_idxN==0){
				Gem3.bleRec_idxN=1;
	    		
	    		
					p1=&Gem3.bleRec_Buff[0][0];
					p2=&Gem3.bleRec_Buff[1][0];
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
	    		memcpy(p2, &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
				
					p1=&Gem3.bleRec_Name[0][0];
					p2=&Gem3.bleRec_Name[1][0];
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.name,15);
	    		memcpy(p2, &_m_gem3._bleRcv._evtDevDiscovered.name,15);

			}
			else{
				if(Gem3.bleRec_idxN>=5-1)	
					break;
				p1=&Gem3.bleRec_Buff[0][0];	
	    		memcpy(p1, &_m_gem3._bleRcv._evtDevDiscovered.addr,6);
					
				p3=&Gem3.bleRec_Name[0][0];		
		    	memcpy(p3, &_m_gem3._bleRcv._evtDevDiscovered.name,15);


				for(k=1;k<=Gem3.bleRec_idxN;k++){
					p2=&Gem3.bleRec_Buff[k][0];	
					aa16=memcmp(p1,p2,6);
					if(aa16==0)	
						break;
				}
				
				if(aa16==0)
					break;
				
				if(Gem3.bleRec_idxN<5-1)	
				{
					Gem3.bleRec_idxN++;
					p2=&Gem3.bleRec_Buff[Gem3.bleRec_idxN][0];	
   		 			memcpy(p2, p1,6);	

					p4=&Gem3.bleRec_Name[Gem3.bleRec_idxN][0];	
		    		memcpy(p4, &_m_gem3._bleRcv._evtDevDiscovered.name,15);
				}
			}
		}
		break;
		

	
	case 25:	
		Gem3.Hrs_10mSec=7;
 		break;
		
    default:    break;
}
}


#line 10 "___Main.c"

#line 1 "SRC/CS_Table.c"






const uInt	T_Set_mile_acc_rate[]=	   
{
   65,91,188,288,388,488,591,694,797,900,1003,1103,1206,1309,1412,1515,1618,1721,1825,1928,2031,
   2134,2237,2340,2443,2546,2650,2753,2856,2959,3062,3165,3268,3371,3475,3578,3681,3784,3887,3990,4093,
   4196,4300,4403,4506,4609,4712,4815,4918,5021,5125,5228,5331,5434,5537,5640,5743,5846,5950,6053,6156 
};

 const uInt  T_Set_mile_dec_rate[]= 	   
{
   65,91,188,288,388,488,591,694,797,900,1003,1103,1206,1309,1412,1515,1618,1721,1825,1928,2031,
   2134,2237,2340,2443,2546,2650,2753,2856,2959,3062,3165,3268,3371,3475,3578,3681,3784,3887,3990,4093,
   4196,4300,4403,4506,4609,4712,4815,4918,5021,5125,5228,5331,5434,5537,5640,5743,5846,5950,6053,6156 
};

const uInt	T_Set_km_acc_rate[]=	   
{
   100,145,300,460,620,780,945,1110,1275,1440,1605,1765,1930,2095,2260,2425,2590,2755,2920,3085,3250,
   3415,3580,3745,3910,4075,4240,4405,4570,4735,4900,5065,5230,5395,5560,5725,5890,6055,6220,6385,6550,
   6715,6880,7045,7210,7375,7540,7705,7870,8035,8200,8365,8530,8695,8860,9025,9190,9355,9520,9685,9850 
};

 const uInt  T_Set_km_dec_rate[]=	   
{
   100,145,300,460,620,780,945,1110,1275,1440,1605,1765,1930,2095,2260,2425,2590,2755,2920,3085,3250,
   3415,3580,3745,3910,4075,4240,4405,4570,4735,4900,5065,5230,5395,5560,5725,5890,6055,6220,6385,6550,
   6715,6880,7045,7210,7375,7540,7705,7870,8035,8200,8365,8530,8695,8860,9025,9190,9355,9520,9685,9850 
};









const uInt  T_SetAD8_deck[]=		 
{
 	891, 	876, 	859, 	843, 	826, 	809, 	791, 	773, 	755, 	736, 	717, 	698, 
	679, 	659, 	638, 	618, 	597, 	576, 	554, 	532, 	510, 	487, 	465, 	441, 
	418, 	394, 	370, 	345, 	320, 	295  
};  

const uInt  T_SetAD82_deck[]=	 
{
	
	106, 	122, 	139, 	157, 	176, 	195, 	215, 	236, 	257, 	279, 	302, 	325, 
	350, 	374, 	400, 	426, 	453, 	481, 	509, 	538, 	568, 	599, 	630, 	662, 
	694, 	728, 	762, 	796, 	832, 	868 
	
};   
 






const  uChar T_BITTable[]={0x01,0x02,0x04,0x08,0x10,0x20,0x40,0x80,0x01,0x02};









const uChar  T_WarmUp[]={20,30,40}; 	   
const uChar  T_CoolDown[]={40,30,20};	   














const uInt T_spd16_km[]=
{
0,
	

0	,	0	,	0	,	0	,	240	,	290	,	340	,	390	,	450	,	500	,

550	,	600	,	650	,	700	,	750	,	800	,	850	,	900	,	950	,	1000	,

1050	,	1100	,	1150	,	1200	,	1250	,	1300	,	1350	,	1400	,	1450	,	1500	,

1550	,	1600	,	1650	,	1700	,	1750	,	1800	,	1850	,	1900	,	1950	,	2000	,
 
2050	,	2100	,	2150	,	2200	,	2250	,	2300	,	2350	,	2400	,	2450	,	2500	,
 
2550	,	2600	,	2650	,	2700	,	2750	,	2800	,	2850	,	2900	,	2950	,	3000	,
 
3050	,	3100	,	3150	,	3200	,	3250	,	3300	,	3350	,	3400	,	3450	,	3500	,
 
3550	,	3600	,	3650	,	3700	,	3750	,	3800	,	3850	,	3900	,	3950	,	4000	,
 
4050	,	4100	,	4150	,	4200	,	4250	,	4300	,	4350	,	4400	,	4450	,	4500	,
 
4550	,	4600	,	4640	,	4690	,	4740	,	4790	,	4840	,	4890	,	4940	,	4990	,
 
5040	,	5090	,	5140	,	5190	,	5240	,	5290	,	5340	,	5390	,	5440	,	5490	,
 
5540	,	5590	,	5640	,	5690	,	5740	,	5790	,	5840	,	5890	,	5940	,	5990	,
 
6040	,	6090	,	6140	,	6190	,	6240	,	6290	,	6340	,	6390	,	6440	,	6490	,
 
6540	,	6590	,	6640	,	6690	,	6740	,	6790	,	6840	,	6890	,	6940	,	6990	,
 
7040	,	7090	,	7140	,	7190	,	7240	,	7290	,	7340	,	7390	,	7440	,	7490	,
 
7540	,	7590	,	7640	,	7690	,	7740	,	7780	,	7830	,	7880	,	7930	,	7980	,
 
8030	,	8080	,	8130	,	8180	,	8230	,	8280	,	8330	,	8380	,	8430	,	8480	,
 
8530	,	8580	,	8630	,	8680	,	8730	,	8780	,	8830	,	8880	,	8930	,	8980	,
 
9030	,	9080	,	9130	,	9180	,	9230	,	9280	,	9330	,	9380	,	9430	,	9480	,
 
9530	,	9580	,	9630	,	9680	,	9730	,	9780	,	9830	,	9880	,	9930	,	9980	,
 
10030	,	10080	,	10130	,	10170	,	10220	,	10270	,	10320	,	10370	,	10420	,	10470	,
 
10520	,	10570	,	10620	,	10670	,	10720	,	10770	,	10820	,	10870	,	10920	,	10970	,
 
11020	,	11070	,	11120	,	11170	,	11220	,	11270	,	11320	,	11370	,	11420	,	11470	,
 
11520	,	11570	,	11620	,	11670	,	11720	,	11770	,	11820	,	11870	,	11920	,	11970	,
 
12020	,	12070	,	12110	,	12160	,	12210	,	12260	,	12310	,	12360	,	12410	,	12460	,
 
12510	,	12560	,	12610	,	12660	,	12710	,	12760	,	12810	,	12860	,	12910	,	12960	,
 
13010	,	13060	,	13110	,	13160	,	13210	,	13260	,	13310	,	13360	,	13410	,	13460	,
 
13510	,	13560	,	13610	,	13660	,	13710	,	13760	,	13810	,	13860	,	13910	,	13960	,
 
14010	,	14060	,	14110	,	14160	,	14210	,	14260	,	14310	,	14360	,	14410	,	14460	,
 
14510	,	14560	,	14610	,	14660	,	14710	,	14760	,	14810	,	14860	,	14910	,	14960	,
 
15010	,	15060	,	15110	,	15160	,	15210	,	15260	,	15310	,	15360	,	15410	,	15460	,
 
15510	,	15560	,	15610	,	15660	,	15700	,	15750	,	15800	,	15850	,	15900	,	15950	,
 
16000	,	16050	,	16100	,	16150	,	16200	,	16250	,	16300	,	16350	,	16400	,	16450	,
 
16500	,	16550	,	16600	,	16650	,	16700	,	16750	,	16800	,	16850	,	16900	,	16950	,

17000	,	17050	,	17100	,	17150	,	17200	,	17250	,	17300	,	17350	,	17400	,	17450	,

0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,

0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,

0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,	0	,

};






const uInt  T_SetAD8[]=		
{	
	181,	201,	221,	241,	261,	281,	301,	321,	341,	361,	381,	
	
	401,	421,	441,	461,	481,	501,	521,	541,	561,	581,	
	
	601,	621,	675,	702,	730,	759,

};	 















const uChar T_TestKey[] = {
	
	1, 	2,	3,		4,		5,		6,		7,
	
	8,	9,	
};	




	



const uChar T_Reset_some_Adr_data8[]= 	
{

20	,0x27,










 













30				,2,	
31				,2,	


251			,0x02,
252			,0x07,

0xff				,0xff		
};	



const uChar T_Reset_Adr_data8[]= 
{

20	,0x27,










 













30				,2,	
31				,2,	





























 

251			,0x02,
252			,0x07,

0xff				,0xff		
};	



const uChar T_7SegAddr[] = {

0,2,4,			
1,3,5,			
};


const uChar T_7SegAddr2[] = {

0,2,4,			
1,3,5,			
};


const uChar T_7SegCharTable[] = {

0x3f,0x06,0x5b,0x4f,0x66,	0x6d,0x7d,0x07,

0x7f,0x6f,

0x00,

0x73,0x3E,0x76,0x79,0x08,

0x77,0x39,0x71,0x38,0x78,

0x50,0x40
};





const uChar T_send_0_spd_SS_timr[9]={




0,40,50,65,80,90,100,100,100
};

const uChar T_uart_cmd_len2[]={
	0xB0,0xB1,0xB2,0xBD,0x99,0
};

const uChar T_uart_cmd_len3[]={
	0xB3,0xB7,0xBA,0xBB,0xFA,0xFB,0
};

const uChar T_uart_cmd_len4[]={
	0xBE,0xBF,0
};

const uChar T_uart_cmd_len5[]={
	0xB8,0
};

const uChar T_uart_cmd_len6[]={
	0xB6,0xBC,0
};

const uChar T_uart_cmd_len7[]={
	0xC0,0
};

const uChar T_uart_cmd_len8[]={
	0xB5,0
};

#line 12 "___Main.c"
#line 1 "SRC/CS_Table_src.c"

const uint32_t T_lgiht_level[] = {
  
  0x924924, 0x924926, 0x924934, 0x924936, 0x9249A4, 0x9249A6, 0x9249B4, 0x9249B6, 0x924D24, 0x924D26, 0x924D34, 0x924D36, 0x924DA4, 0x924DA6, 0x924DB4, 0x924DB6,
  0x926924, 0x926926, 0x926934, 0x926936, 0x9269A4, 0x9269A6, 0x9269B4, 0x9269B6, 0x926D24, 0x926D26, 0x926D34, 0x926D36, 0x926DA4, 0x926DA6, 0x926DB4, 0x926DB6,
  0x934924, 0x934926, 0x934934, 0x934936, 0x9349A4, 0x9349A6, 0x9349B4, 0x9349B6, 0x934D24, 0x934D26, 0x934D34, 0x934D36, 0x934DA4, 0x934DA6, 0x934DB4, 0x934DB6,
  0x936924, 0x936926, 0x936934, 0x936936, 0x9369A4, 0x9369A6, 0x9369B4, 0x9369B6, 0x936D24, 0x936D26, 0x936D34, 0x936D36, 0x936DA4, 0x936DA6, 0x936DB4, 0x936DB6,
  0x9A4924, 0x9A4926, 0x9A4934, 0x9A4936, 0x9A49A4, 0x9A49A6, 0x9A49B4, 0x9A49B6, 0x9A4D24, 0x9A4D26, 0x9A4D34, 0x9A4D36, 0x9A4DA4, 0x9A4DA6, 0x9A4DB4, 0x9A4DB6,
  0x9A6924, 0x9A6926, 0x9A6934, 0x9A6936, 0x9A69A4, 0x9A69A6, 0x9A69B4, 0x9A69B6, 0x9A6D24, 0x9A6D26, 0x9A6D34, 0x9A6D36, 0x9A6DA4, 0x9A6DA6, 0x9A6DB4, 0x9A6DB6,
  0x9B4924, 0x9B4926, 0x9B4934, 0x9B4936, 0x9B49A4, 0x9B49A6, 0x9B49B4, 0x9B49B6, 0x9B4D24, 0x9B4D26, 0x9B4D34, 0x9B4D36, 0x9B4DA4, 0x9B4DA6, 0x9B4DB4, 0x9B4DB6,
  0x9B6924, 0x9B6926, 0x9B6934, 0x9B6936, 0x9B69A4, 0x9B69A6, 0x9B69B4, 0x9B69B6, 0x9B6D24, 0x9B6D26, 0x9B6D34, 0x9B6D36, 0x9B6DA4, 0x9B6DA6, 0x9B6DB4, 0x9B6DB6,
  0xD24924, 0xD24926, 0xD24934, 0xD24936, 0xD249A4, 0xD249A6, 0xD249B4, 0xD249B6, 0xD24D24, 0xD24D26, 0xD24D34, 0xD24D36, 0xD24DA4, 0xD24DA6, 0xD24DB4, 0xD24DB6,
  0xD26924, 0xD26926, 0xD26934, 0xD26936, 0xD269A4, 0xD269A6, 0xD269B4, 0xD269B6, 0xD26D24, 0xD26D26, 0xD26D34, 0xD26D36, 0xD26DA4, 0xD26DA6, 0xD26DB4, 0xD26DB6,
  0xD34924, 0xD34926, 0xD34934, 0xD34936, 0xD349A4, 0xD349A6, 0xD349B4, 0xD349B6, 0xD34D24, 0xD34D26, 0xD34D34, 0xD34D36, 0xD34DA4, 0xD34DA6, 0xD34DB4, 0xD34DB6,
  0xD36924, 0xD36926, 0xD36934, 0xD36936, 0xD369A4, 0xD369A6, 0xD369B4, 0xD369B6, 0xD36D24, 0xD36D26, 0xD36D34, 0xD36D36, 0xD36DA4, 0xD36DA6, 0xD36DB4, 0xD36DB6,
  0xDA4924, 0xDA4926, 0xDA4934, 0xDA4936, 0xDA49A4, 0xDA49A6, 0xDA49B4, 0xDA49B6, 0xDA4D24, 0xDA4D26, 0xDA4D34, 0xDA4D36, 0xDA4DA4, 0xDA4DA6, 0xDA4DB4, 0xDA4DB6,
  0xDA6924, 0xDA6926, 0xDA6934, 0xDA6936, 0xDA69A4, 0xDA69A6, 0xDA69B4, 0xDA69B6, 0xDA6D24, 0xDA6D26, 0xDA6D34, 0xDA6D36, 0xDA6DA4, 0xDA6DA6, 0xDA6DB4, 0xDA6DB6,
  0xDB4924, 0xDB4926, 0xDB4934, 0xDB4936, 0xDB49A4, 0xDB49A6, 0xDB49B4, 0xDB49B6, 0xDB4D24, 0xDB4D26, 0xDB4D34, 0xDB4D36, 0xDB4DA4, 0xDB4DA6, 0xDB4DB4, 0xDB4DB6,
  0xDB6924, 0xDB6926, 0xDB6934, 0xDB6936, 0xDB69A4, 0xDB69A6, 0xDB69B4, 0xDB69B6, 0xDB6D24, 0xDB6D26, 0xDB6D34, 0xDB6D36, 0xDB6DA4, 0xDB6DA6, 0xDB6DB4, 0xDB6DB6,
};


const uint16_t T_7SegCharTable_and[]=
{
	
	0x7DFF,0x7C76,0x7EF6,0x7E7F,0x7F76,0x7F7D,0x7FFD,0x7C77,
	
	0x7FFF,0x7F7F,0x7FF7,0x7FFC,0x7DF9,0x7EFE,0x7FF9,0x7FF1,
	
	0xFFFF,
	
	0xFC70,0x7E70,0x7C78,
	
	0x7FF6,0x7DF8,0x7FF3,0x7DFE,
	
	0x7C70,
};

const uint16_t T_7SegCharTable_or[]=
{
	
	0x018F,0x0006,0x028B,0x020F,0x0306,0x030D,0x038D,0x0007,
	
	0x038F,0x030F,0x0387,0x038C,0x0189,0x028E,0x0389,0x0381,
	
	0x838F,
	
	0x8000,0x0200,0x0008,
	
	0x0386,0x0188,0x0383,0x018E,
	
	0x0000,

};


const uChar T_spd_to_line_led[]=
{







0,4,8,11,14,17,20,23,26,29







};



#line 13 "___Main.c"
#line 1 "SRC/CS_Vector.c"


void SysTick_Handler(void)
{
    u32SysTickCnt++;
	IEC_chk_flags . bit . b4=1;

}


void WDT_IRQHandler()
{

    if(((((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL & (0x1ul << (3)))? 1 : 0) == 1)
    {
         
        (((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL = (((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL & ~((0x1ul << (2)) | (0x1ul << (5)))) | (0x1ul << (3)));

		NVIC_DisableIRQ(WDT_IRQn);

		SYS_UnlockReg();
		((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL=0;
		SYS_LockReg();

		DelayX(2);
		IEC60335_err_flags . bit . b6=1;
		lwr_err_flag . bit . b7=1;

		inc_stop();
		Speed.Set8=0;
		Speed.Set16=0;

	

		rs485_flag . bit . b6=0;
	

	
	
	

	
	
	

		
		
		
		
    }	
}





void SPI0_IRQHandler(void)
{
     
 
 
         
 

 
     
    if(((((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)))->STATUS & (0x1ul << (17)))>>(17)) == 0) && (spi_tx_data_cnt < spi_tx_data_cnt_max))
    {
         
        ((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)))->TX = (spi_tx_data[spi_tx_data_cnt++]));
    }
	else{	
	    if(spi_tx_data_cnt>= spi_tx_data_cnt_max){
	       SPI_DisableInt(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)), (0x080));  
	    }
	}

     
  
  
         
  
  
	

  
  
}


void SPI2_IRQHandler(void)
{
     
 
 
         
 

 
     

	if(main_flag1 . bit . b4 || app_belt_state_d0==2){
	    if(((((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->STATUS & (0x1ul << (17)))>>(17)) == 0) && (spi2_tx_data_cnt2 < spi_tx_data_cnt_max))
	    {
	         
	        ((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->TX = (spi2_tx_data[spi2_tx_data_cnt2++]));
	    }
		else{	
		    if(spi2_tx_data_cnt2>= spi_tx_data_cnt_max){
		       SPI_DisableInt(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), (0x080));  
		    }
		}
	}
	else{
	    if(((((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->STATUS & (0x1ul << (17)))>>(17)) == 0) && (spi2_tx_data_cnt < spi_tx_data_cnt_max))
	    {
	         
	        ((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->TX = (spi_tx_data[spi2_tx_data_cnt++]));
	    }
		else{	
		    if(spi2_tx_data_cnt>= spi_tx_data_cnt_max){
		       SPI_DisableInt(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), (0x080));  
		    }
		}
	}
	
     
  
  
         
  
  
	

  
  
}



void TMR0_IRQHandler(void)
{


    if(TIMER_GetIntFlag(((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000))) == 1)	
    {
         
        TIMER_ClearIntFlag(((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000)));


		u32Timer0Cnt=1;
		IEC_chk_clk_time1();		
		IEC_chk_int_time1();


		system_flag1 . bit . b0=1;
		system_flag1 . bit . b1=1;
    }

}





void TMR1_IRQHandler(void)
{


if(TIMER_GetIntFlag(((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20))) == 1)	
{
 
TIMER_ClearIntFlag(((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20)));


_100us2++;
if(_100us2>=12){
	_100us2=0;
	_6msec++;
	if(_6msec<3){
		flash_7Seg(0);
	}
	else if(_6msec==3){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((11)<<2))))=0;
		((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT&=T_7SegCharTable_and[24];
	}
	else if(_6msec<6){
		flash_7Seg(1);
	}
	else if(_6msec==6){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((12)<<2))))=0;
		((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT&=T_7SegCharTable_and[24];
	}
	else if(_6msec<9){
		flash_7Seg(2);
	}
	else if(_6msec==9){
		_6msec=0;
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((15)<<2))))=0;
		((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT&=T_7SegCharTable_and[24];
	}

	
}



_100us++;
if(_100us==2){
	F_BeepPulse();
	

	u32Time1Cnt++;

}
else if(_100us>=4){	
	_100us=0;
	_2msec++;

	F_BeepPulse();

	u32Time1Cnt++;

	
	no_rx_485_timr_cnt++;		

#line 236 "SRC/CS_Vector.c"
	if(u3_rx_gap_timr<100)
		u3_rx_gap_timr++;




	
	

		
	if(rs485_flag . bit . b2){	

		if(Tx_trans_delay){
			Tx_trans_delay--;
		}
		else{
			rs485_flag . bit . b2=0;
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(0))) + ((1)<<2))))=0;
		}
			
#line 262 "SRC/CS_Vector.c"
	}

	if(_2msec%5==0)
		gem3_1ms_int(); 	


	if(_2msec==5){			
		
		_2msec2++;
		if(_2msec2==1){ 	
					
				
		}
		else if(_2msec2==2){		
			if(spi_led_state==0)
				spi_led_state=1;
		}
		else if(_2msec2==3){		
			_2msec2=0;
			if(spi_led_state==2){
				spi_led_state=1;
				spi_tx_data_cnt=0;
				spi2_tx_data_cnt=0;
				spi2_tx_data_cnt2=0;
				spi_rx_data_cnt=0;
				SPI_EnableInt(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)), (0x080));
				SPI_EnableInt(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), (0x080));
			}
		}
	}
	else if(_2msec>=25)	
	{
		
		incline_flag1 . bit . b1=1;
		_2msec=0;
		system_flag2 . bit . b0=1;
		system_flag1 . bit . b7=1;
		system_flag2 . bit . b2=1;
	}
}
}
}











 
void GPB_IRQHandler(void)
{
     
    if(((((GPIO_T *) ((0x40000000UL) + 0x04040)))->INTSRC & (0x00000001)))
    {
        ((((GPIO_T *) ((0x40000000UL) + 0x04040)))->INTSRC = (0x00000001));
        
    }
    else
    {
         
        ((GPIO_T *) ((0x40000000UL) + 0x04040))->INTSRC = ((GPIO_T *) ((0x40000000UL) + 0x04040))->INTSRC;
        
    }
}

void GPD_IRQHandler(void)
{
     
    if(((((GPIO_T *) ((0x40000000UL) + 0x040C0)))->INTSRC & (0x00000004)))
    {
        ((((GPIO_T *) ((0x40000000UL) + 0x040C0)))->INTSRC = (0x00000004));
        
    }
    else
    {
         
        ((GPIO_T *) ((0x40000000UL) + 0x040C0))->INTSRC = ((GPIO_T *) ((0x40000000UL) + 0x040C0))->INTSRC;
        
    }
}

#line 14 "___Main.c"
#line 1 "SRC/CS_Main.c"
 










 
#line 14 "SRC/CS_Main.c"
#line 15 "SRC/CS_Main.c"











 
 
 
uint8_t g_u8RecData[60]  = {0};

volatile uint32_t g_u32comRbytes = 0;
volatile uint32_t g_u32comRhead  = 0;
volatile uint32_t g_u32comRtail  = 0;
volatile int32_t g_bWait         = 1;



 
 
 
int32_t main(void);
void F_2mSecProcess(void);
void F_RTC(void);
void E_erp_init(void);
void UART0_Init(void);
void EEPROM_init(void);



void Delay1ms(void)
{
	uInt x;
	for(x=0;x<60000;x++)	
		__nop();

}

void Delay5ms(void)
{
	uLong x;
	for(x=0;x<300000;x++)	
		__nop();

}

void Delay500ms(void)
{
	uLong x;
	for(x=0;x<10000000;x++)	
		__nop();

}









void F_RTC(void)
{
if(!system_flag1 . bit . b0)
	return;
	
system_flag1 . bit . b0=0;
_250msec++;

eng_mode_250ms++;

#line 103 "SRC/CS_Main.c"


if(Beep_3sec_cnt){
	Beep_3sec_cnt--;
	beep_flag1 . bit . b0=1;
}


if(_250msec>=4)	
{
	_250msec=0;









	system_flag1 . bit . b6=1;	
	rs485_1set_flag . bit . b0=1;

	
	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((8)<<2))))){
		Action.SleepTime++;
	}
	else{
		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((9)<<2))))){
			Action.SleepTime=0;
		}
		else if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((10)<<2))))){		
			Action.SleepTime++;
		}
		else{
			Action.SleepTime=0;
		}
	}

	if(!ITE_Flags . bit . b0){

#line 150 "SRC/CS_Main.c"
		if(rs485_flag3 . bit . b6){
			if(rs485_no_resp_timer<250)
				rs485_no_resp_timer++;
			if(rs485_no_resp_timer>5)
			{



				chk_respond_cmd=0;
				lwr_err_flag . bit . b5=1;
				if(rs485_flag2 . bit . b1)
					rs485_flag2 . bit . b1=0;


			}
		}

	}
	else{
		if(rs485_no_resp_timer<250)
			rs485_no_resp_timer++;
		if(rs485_no_resp_timer>15)
		{



			if(rs485_flag2 . bit . b1)
				rs485_flag2 . bit . b1=0;


		}
	}
}
else if(_250msec==2)
{	
	inc_err_detect();				

	if(MainMode==0 || MainMode==0x20){
		if(app_status_Flag0 . bit . b3){
			test32_10++;
			app_status_Flag0 . bit . b4=1;
		}
	}

	test32_1++;
	if(test32_1==1){
		test32_6=1;
	}
	else if(test32_1==2){
		test32_6=21;
	}
	else if(test32_1==3){
		test32_6=24;
	}
	else if(test32_1==4){
		test32_6=30;
	}
	else if(test32_1==5){
		test32_6=50;
	}
	else{
		test32_1=10;
		if(test32_6!=30)
			test32_6=1;
	}






	if(rs485_err_35_timr)		
	{
		rs485_err_35_timr--;
		if(rs485_err_35_timr==1)
		{
			rs485_flag2 . bit . b2=1;
			rs485_err_code=35;
		}
	}		

	if(rs485_err_01_timr)		
	{
		rs485_err_01_timr--;
		if(rs485_err_01_timr==1)
		{
			rs485_flag2 . bit . b2=1;
			rs485_err_code=1;
		}
	}

	if(reciprocal_reset){
		reciprocal_reset--;
		if(0==reciprocal_reset)
			Reset();
	}
}
else if(1==_250msec){
	if(err_flag . bit . b6){
		_250msec2++;
		if(_250msec2==2){
			_1BCDData=rs485_err_code;
			Char_HEX(); 
			F_Show7Seg(_10,2);
			F_Show7Seg(_Single,1);	
			F_Show7Seg(20,0);
		}
		else if(_250msec2==4){
			_250msec2=0;
			F_Show7Seg(14,2);
			F_Show7Seg(1,1);	
			F_Show7Seg(24,0);	
		}
	}

	if(ble_status_Flag1 . bit . b0){			
		if(gem3_21007_crank_time<15)
			gem3_21007_crank_time++;

	}
}
else{
	if(1==cali_inverter_step || 3==cali_inverter_step){
		if(cali_inverter_timer){
			if(cali_inverter_timer>1)
				cali_inverter_timer--;

		}
	}

	if(gem3_enable_adver_delay)
		gem3_enable_adver_delay--;

	if(gem3_wait_HR_connect_delay)
		gem3_wait_HR_connect_delay--;

	if(gem3_wait_power_connect_delay)
		gem3_wait_power_connect_delay--;

		
}


}






void F_2mSecProcess(void)
{

F_RTC();

gme3EvtHandler((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->FIFOSTS & (0x1ul << (28))) >> (28)));	

if(ctrl_gem3_flow==2){
	F_CheckGem3_Loop();
}



if(system_flag2 . bit . b0)		
{
	system_flag2 . bit . b0 = 0;

	if(gem3_flow_cmd_delay)
		gem3_flow_cmd_delay--;
	
	Action._10mSec++;

	if(BeepTime>0)		
		BeepTime--;


	ContinuousTime++;
	_10msec++;			

	Gem3.Hrs_10mSec++;

	if(_10msec==3){	
		run_RS485();	
	}

	
	if(_10msec>=10){	
		_10msec=0;

		if(ctrl_gem3_flow==1){
			F_Gem3_init();
		}

		if(start_key_time){
			start_key_time--;
			if(start_key_time==0){
				start_key_cnt=0;
			}
		}

		if(inc_7Seg_timr){
			inc_7Seg_timr--;
			if(inc_7Seg_timr==0)
				Display_speed();
		}
		
		if(Action.ModeTime) 
			Action.ModeTime--; 

		if(scan_ant_ble_device_time)
			scan_ant_ble_device_time--;

		if(chk_ant_ble_connect_time)
			chk_ant_ble_connect_time--;
		
		if(chk_ant_ble_disconnect_time)
			chk_ant_ble_disconnect_time--;

		if(app_delay_in_use_time)
			app_delay_in_use_time--;


		if(spd_inc_key_delay)
			spd_inc_key_delay--;

		Key.MultiKeyTime++;

		Inc.err_timr++;

		if(spd_cool_time)
			spd_cool_time--;

	}
}
}


void ev_Enable_INT(void)
{

 

NVIC_EnableIRQ(TMR0_IRQn);
NVIC_EnableIRQ(TMR1_IRQn);

 
TIMER_Start(((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000)));
TIMER_Start(((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20)));



}





#line 576 "SRC/CS_Main.c"




static void InitSysTick(void)
{
    u32SysTickCnt = 0;
	
     
    SYS_UnlockReg();

     


	CLK_EnableSysTick((0x07UL<<(3)), 11059);	
	
	 
    SYS_LockReg();
}





void Time0_init(void)
{
     
    ((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000))->CMP = (12000000UL)>>2;
    ((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000))->CTL = (0x1ul << (29)) | (1UL << (27));
    ((((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000)))->CTL = ((((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000)))->CTL & ~(0xfful << (0))) | (0));

#line 642 "SRC/CS_Main.c"
}

void Time1_init(void)
{
     

	((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20))->CMP = 1200UL; 	
	
    
	
    
    
    ((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20))->CTL = (0x1ul << (29)) | (1UL << (27));

    ((((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20)))->CTL = ((((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20)))->CTL & ~(0xfful << (0))) | (0));

#line 692 "SRC/CS_Main.c"
}


void UART0_Init(void)
{
#line 719 "SRC/CS_Main.c"
     
     
     

     
    
    

     
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPA_MFPL &= ~((0xful << (12)) | (0xful << (8)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPA_MFPL |= ((2ul << (12)) | (2ul << (8)));


	
     
    CLK_EnableModuleClock(((((1) & 0x03) << 30)|((((16)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)));

     
    CLK_SetModuleClock(((((1) & 0x03) << 30)|((((16)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)), (0x0UL<<(24)), (((1)-1) << (8)));
	
     
    SYS_ResetModule(((0x4<<24) | (16) ));

     
    UART_Open(((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)), 9600);


     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000))->FIFO = (((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000))->FIFO & (~(0xful << (4)))) | (0x0 << (4));

	((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000))->LINE = (3) | (0x0 << (3)) | (0x0 << (2));

     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000))->INTEN |= ((0x1ul << (0)));	


	NVIC_EnableIRQ(UART0_IRQn);

	
}





void UART1_Init(void)
{
     
     
     
     
    
    

     
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPA_MFPL &= ~((0xful << (0)) | (0xful << (0)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPA_MFPL |= ((3ul << (4)) | (3ul << (0)));

	
     
    CLK_EnableModuleClock(((((1) & 0x03) << 30)|((((17)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)));

     
    CLK_SetModuleClock(((((1) & 0x03) << 30)|((((17)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)), (0x0UL<<(24)), (((1)-1) << (8)));
	
     
    SYS_ResetModule(((0x4<<24) | (17) ));

     
    UART_Open(((UART_T *) (((0x40000000UL) + 0x00040000) + 0x31000)), 38400);


     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x31000))->FIFO = (((UART_T *) (((0x40000000UL) + 0x00040000) + 0x31000))->FIFO & (~(0xful << (4)))) | (0x0 << (4));

	((UART_T *) (((0x40000000UL) + 0x00040000) + 0x31000))->LINE = (3) | (0x0 << (3)) | (0x0 << (2));

     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x31000))->INTEN |= ((0x1ul << (0)));	

	NVIC_EnableIRQ(UART1_IRQn);
}




void UART3_Init(void)
{
     
     
     
     
    
    

     
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPD_MFPH &= ~((0xful << (16)) | (0xful << (20)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPD_MFPH |= ((3ul << (20)) | (3ul << (16)));

     
    CLK_EnableModuleClock(((((1) & 0x03) << 30)|((((19)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)));

     
    CLK_SetModuleClock(((((1) & 0x03) << 30)|((((19)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)), (0x0UL<<(24)), (((1)-1) << (8)));
	
     
    SYS_ResetModule(((0x4<<24) | (19) ));

     
    UART_Open(((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)), 115200);


     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000))->FIFO = (((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000))->FIFO & (~(0xful << (4)))) | (0x0 << (4));

	((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000))->LINE = (3) | (0x0 << (3)) | (0x0 << (2));

     
    ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000))->INTEN |= ((0x1ul << (0)));	

	NVIC_EnableIRQ(UART3_IRQn);
}



#line 983 "SRC/CS_Main.c"



void E_erp_init(void)
{


 
((GPIO_T *) ((0x40000000UL) + 0x04040))->MODE = (((GPIO_T *) ((0x40000000UL) + 0x04040))->MODE & (~(0x3ul << (0)))) | (0x0UL << (0));






 
((GPIO_T *) ((0x40000000UL) + 0x04040))->INTTYPE |= (0UL << (0));












 

((GPIO_T *) ((0x40000000UL) + 0x04040))->INTEN |= (0x1ul << (0));


NVIC_EnableIRQ(GPB_IRQn);

 
















 
((GPIO_DBCTL_T *) ((0x40000000UL) + 0x04440))->DBCTL = (0x00000020UL | 0x00000010UL | 0x0000000AUL);







 
((GPIO_T *) ((0x40000000UL) + 0x04040))->DBEN |= 0x00000001;


}



void IO_Init(void)
{
	
	
	
	
	
	

	
	((GPIO_T *) ((0x40000000UL) + 0x04000))->MODE=((GPIO_T *) ((0x40000000UL) + 0x04040))->MODE=((GPIO_T *) ((0x40000000UL) + 0x04080))->MODE=((GPIO_T *) ((0x40000000UL) + 0x040C0))->MODE=((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=((GPIO_T *) ((0x40000000UL) + 0x04140))->MODE=0;		

	
	((GPIO_T *) ((0x40000000UL) + 0x04140))->MODE=(0x1UL << (0)) | (0x1UL << (4));			

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((0)<<2))))=1;

	
	
	((GPIO_T *) ((0x40000000UL) + 0x04080))->MODE=(0x1UL << (0)) | (0x1UL << (10)) | (0x1UL << (12)) | 			 (0x1UL << (8)) | (0x1UL << (6));	


	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((6)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((4)<<2))))=1;

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((3)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((0)<<2))))=1;

	
	((GPIO_T *) ((0x40000000UL) + 0x04000))->MODE=(0x1UL << (2));

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(0))) + ((1)<<2))))=0;

	
	((GPIO_T *) ((0x40000000UL) + 0x04040))->MODE=(0x1UL << (22)) | (0x1UL << (24)) | 			(0x1UL << (30));			


	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((11)<<2))))=(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((12)<<2))))=(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((15)<<2))))=0;


	
	
	((GPIO_T *) ((0x40000000UL) + 0x040C0))->MODE=(0x1UL << (0)) | (0x1UL << (2)) | 			(0x1UL << (4)) | (0x1UL << (6)) | 			(0x1UL << (14)) | (0x1UL << (16)) | 			(0x1UL << (18)) | (0x1UL << (30));			




	((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT=0;

	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(0x1UL << (22)) |
			 (0x1UL << (24)) | (0x1UL << (26)) ;	

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2))))=1;

	
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;


	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((11)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((12)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((15)<<2))))=0;

	Delay500ms();

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((6)<<2))))=0;
}





void SPI_Init(void)
{
     
    
   

    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPE_MFPH &= ~((0xful << (12)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPE_MFPH |= ((2ul << (12)));

	 
     
     
    
 
    SPI_Open(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)), (0x0), ((0x1ul << (2))), 24, 2400000);

	((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)))->CTL = ((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)))->CTL & ~(0xful << (4))) | ((1) << (4)));

     
    SPI_EnableAutoSS(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)), ((0x1ul << (0))), (0x0));


	((SYS_T *) ((0x40000000UL) + 0x00000))->GPC_MFPL &= ~((0xful << (12)));
	((SYS_T *) ((0x40000000UL) + 0x00000))->GPC_MFPL |= ((2ul << (12)));

	SPI_Open(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), (0x0), ((0x1ul << (2))), 24, 2400000);

	((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->CTL = ((((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)))->CTL & ~(0xful << (4))) | ((1) << (4)));

	 
	SPI_EnableAutoSS(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), ((0x1ul << (0))), (0x0));


}



void SYS_Init(void)
{
     
     
     
     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->PWRCTL |= (0x1ul << (2));

     
    while(!(((CLK_T *) ((0x40000000UL) + 0x00200))->STATUS & (0x1ul << (4))));

     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->CLKSEL0 = (0x07UL<<(0));

     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->PLLCTL |= (0x1ul << (16));

     



	((CLK_T *) ((0x40000000UL) + 0x00200))->PWRCTL |= (0x1ul << (0));


    while(!(((CLK_T *) ((0x40000000UL) + 0x00200))->STATUS & (0x1ul << (0))));

     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->PLLCTL = (0x00000000UL | (((2)-2)<<9) | ((48)-2) | 0xC000UL);
	
     
    while(!(((CLK_T *) ((0x40000000UL) + 0x00200))->STATUS & (0x1ul << (2))));


     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->CLKSEL0 = (0x03UL<<(3)) | (0x02UL<<(0));

     





    ((CLK_T *) ((0x40000000UL) + 0x00200))->APBCLK0 = (0x1ul << (16)) |
                   (0x1ul << (2)) | (0x1ul << (3));


     




    ((CLK_T *) ((0x40000000UL) + 0x00200))->CLKSEL1 = (0x1UL<<(24)) |
                   (0x0UL<<(8)) | (0x0UL<<(12));



	CLK_EnableModuleClock(((((1) & 0x03) << 30)|((((12)) & 0x1f) << 0) | (((2) & 0x03) << 28)|(((3) & 0x07) << 25)|(((2) & 0x1f) << 20)| (((0x0) & 0x03) << 18)|(((0x0) & 0xff) << 10)|(((0x0) & 0x1f) << 5)));
	CLK_EnableModuleClock(((((1) & 0x03) << 30)|((((14)) & 0x1f) << 0) | (((2) & 0x03) << 28)|(((3) & 0x07) << 25)|(((6) & 0x1f) << 20)| (((0x0) & 0x03) << 18)|(((0x0) & 0xff) << 10)|(((0x0) & 0x1f) << 5)));

	
     
     
     
	IO_Init();	



	Time0_init();
	Time1_init();

	
	


















 

     
     
    SystemCoreClockUpdate();
}


void read_flash_init(void)
{
SYS_UnlockReg();
 
((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |= (0x1ul << (0)); 			
	









	StatusFlags . bit . b0=0;


Inc.ADMax=FMC_Read(0x21800)&0x0000ffff;
Inc.ADMin=FMC_Read(0x21804)&0x0000ffff;


if(Inc.ADMax>990 || Inc.ADMin<10){
	Inc.ADMax=800;
	Inc.ADMin=200;
}

Inc.ADMax-=2;
Inc.ADMin+=2;



spd_max_Hz=22000;
#line 1300 "SRC/CS_Main.c"




read_UID();


OdoTime.Second=FMC_Read(0x23000);
OdoTime.Minute=FMC_Read(0x23000+4);
OdoTime.hour=FMC_Read(0x23000+8);
OdoMeter.meter=FMC_Read(0x23000+12);
OdoMeter.km=FMC_Read(0x23000+16);

if(OdoTime.hour>1999999999 || OdoMeter.km>1999999999){
	((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
	((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |=	(0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4));
	

	FMC_Write(0x23000,0);	
	FMC_Write(0x23000+4,0);	
	FMC_Write(0x23000+8,0);	
	FMC_Write(0x23000+12,0);	
	FMC_Write(0x23000+16,0);	
	
	OdoTime.Second=FMC_Read(0x23000);
	OdoTime.Minute=FMC_Read(0x23000+4);
	OdoTime.hour=FMC_Read(0x23000+8);
	OdoMeter.meter=FMC_Read(0x23000+12);
	OdoMeter.km=FMC_Read(0x23000+16);
}


((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
SYS_LockReg();


}







void update_check(void)
{
SYS_UnlockReg();
	 
((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |=	(0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4));

update_result=FMC_Read(0x3f020);
update_ver=FMC_Read(0x3f000);
if(0x20==update_result){		
	FMC_Erase(0x3f000);
	FMC_Write(0x3f000,update_ver);	
	FMC_Write(0x3f020,0x00);		
	((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
	SYS_LockReg();
	
	F_Show7Seg(15,2);
	F_Show7Seg(10,1);	
	F_Show7Seg(21,0);	

	while(1){
		F_2mSecProcess();	
	}
}
else if(0x30==update_result){
	FMC_Erase(0x3f000);
	FMC_Write(0x3f000,update_ver);	
	FMC_Write(0x3f020,0x00);
	((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
	SYS_LockReg();
	
	F_Show7Seg(5,2);
	F_Show7Seg(23,1);	
	F_Show7Seg(12,0);	

	Force_Wait(50);
}


((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
SYS_LockReg();
}















 

void read_UID(void)
{

test32_9=FMC_ReadUID(2);

nameT[7]=GetASCII(test32_9);
nameT[6]=GetASCII((test32_9>>4));
nameT[5]=GetASCII((test32_9>>8));

test32_9=0;

__nop();
}


 
 
 
int32_t main(void)
{

     
    SYS_UnlockReg();

     
    SYS_Init();

     
    SYS_LockReg();

     


		
		

		


		UART0_Init();




		
		UART3_Init();

		Delay5ms();
		Delay5ms();

		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((0)<<2))))=0;
	
		gem3_Initial(&uart_tx,&F_Gem3_Evt_Handle);		

		Delay5ms();
		Delay5ms();



	
	ctrl_gem3_flow=0;
	init_gem3_flow=0;


	
	read_flash_init();
	data_init();	

	Init_SPI();

	ev_Enable_INT();





	

	update_check();

	
	


	
	IEC_chk_flags . bit . b2=0;
	IEC_chk_flags . bit . b0=1;


	IEC_chk_flags . bit . b5=0;
	IEC_chk_flags . bit . b6=0;
	IEC_chk_flags . bit . b7=0;
	StartAddr_Flash_Test=0;
	IEC_chk_IO_erp_cnt=0;




	IEC_chk_err_occur();

	
	Force_Wait(15); 

	rs485_flag3 . bit . b6=1;
	rs485_no_resp_timer=0;




	rs485_flag2 . bit . b1=1;
	cmd_switch=0;

	while(rs485_flag2 . bit . b1)
	{
		F_2mSecProcess();			
		F_BeepProcess();		
		F_RxProcess0_FmMCU();	
	}	

	if(lwr_err_flag . bit . b5){
		rs485_init_state=0x05;
		inc_state=0x00;
	}
	else{
		rs485_init_state=0x01;	
		inc_state=0x01;
	}
	
	rs485_err_37_timr=0;		

	beep_flag1 . bit . b0=1;
	StatusFlags . bit . b2=0;

	F_Show7Seg_all();
	Force_Wait(15);	

	ctrl_gem3_flow=1;
	ping_gem3_cnt=0;

	


	check_incline_zero();

	MainMode=0;
	app_belt_state_d0=0;
	test32_1=0;

	
    while(1)
    {




		
		F_2mSecProcess();			
		F_CheckSleep();
		F_RxProcess0_FmMCU();	
		F_KeyboardScan();
		



		Incline_process_enable();	

		F_safeykey();

		F_BeepProcess();		

		SpeedProcess(); 	

		F_ErrorProcess();				

		flash_line_led();

		switch(MainMode)
		{
			case 0:
				F_idle_mode();
				break;

			case 1:	
				F_manual_mode();
				break;

			case 0x70:	
				
				break;

			case 0x90: 
				F_FactoryMode();
				break;

			case 0x20: 
				F_SafetyMode();
				break;
				
			case 0x30:
				F_ErrorMode();
				break;
				
	
	
	
	
			case 0xC0:
				prodcut_test_mode();
				break;

			default:
				F_normal_mode();
				break;
		}
		KeyFlag1 . bit . b0 = 0;
    }
}










void Force_IdleMode(void)
{
	MainMode=0;

	

	
	ClearActionMode();
	KeyFlag1 . bit . b0=0;
	Action.SleepTime=0;
}






void data_init(void)
{
	
MainMode=0x00;
rs485_init_state=0x00;

inc_state=0x01;
Inc.up_down=0;
inc_err_cnt=0;
inc_ad_diff_div2=9;
inc_ad_stop_diff=3;


Speed.Set16=0;
Speed.Set16_old=0;
Speed.Set8_old=0xffff;

cal_inc_state=0;
real_rpm_raw_to_console_buf_cnt=0;





set_inc_table();






}



void Reset(void)
{
    SYS_UnlockReg();
	
	
	SYS_ResetChip();
}

void test(void)
{


















#line 1721 "SRC/CS_Main.c"




}
#line 15 "___Main.c"
#line 1 "SRC/CS_Display.c"








void flash_7Seg(uChar Saddr)
{
	((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT&=Display._7Seg16[Saddr];
	((GPIO_T *) ((0x40000000UL) + 0x040C0))->DOUT|=Display._7Seg16[Saddr];
	
	if(Saddr==0){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((11)<<2))))=1;
	}
	else if(Saddr==1){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((12)<<2))))=1;
	}
	else if(Saddr==2){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((15)<<2))))=1;
	}
}


void F_Clear7Seg(uChar Taddr)
{
 	Display._7Seg16[Taddr]&=0x7C70;
}

void F_Clear7Seg_all(void)
{
 	Display._7Seg16[0]&=0x7C70;
 	Display._7Seg16[1]&=0x7C70;
 	Display._7Seg16[2]&=0x7C70;
}


void F_Show7Seg_all(void)
{
 	Display._7Seg16[0]=T_7SegCharTable_or[16];
 	Display._7Seg16[1]=T_7SegCharTable_or[16];
 	Display._7Seg16[2]=T_7SegCharTable_or[16];
}


void F_Show7Seg(uChar Tdata,uChar Taddr)
{


	
Display._7Seg16[Taddr]=T_7SegCharTable_or[Tdata];
}

void F_Show7SegP(uChar Tdata,uChar Taddr)
{	
Display._7Seg16[Taddr]=T_7SegCharTable_or[Tdata];
Display._7Seg16[1]|=0x8000;
}


void F_Check7Seg(uChar Tdata,uChar Taddr)
{
	if(Tdata==0)
		Tdata=24;
	F_Show7Seg(Tdata,Taddr);
}



void Display_7Seg8p_2s(void)	
{
	Int_BCD();
	F_Check7Seg(_100, 2);
	F_Show7Seg(_10, 1);
	F_Show7Seg(_Single, 0);
	Display._7Seg16[1]|=0x8000;
}


void Display_7Seg8_2s(void)	
{
	Int_BCD();
	F_Check7Seg(_100, 2);
	F_Show7Seg(_10, 1);
	F_Show7Seg(_Single, 0);
	Display._7Seg16[1]&=(~0x8000);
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


#line 264 "SRC/CS_Display.c"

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
	
#line 319 "SRC/CS_Display.c"
}

Speed.Set8_old=Speed.Set8;

spi_led_state=2;

}






void dist_line_led(void)
{

uChar s_i,s_j;
uChar s_i_max,s_i_max1,s_i_max2;

if(app_belt_state_d0==2)		
	return;

if(dist_spi_led_cnt==dist_spi_led_cnt_old)
	return;

if(dist_spi_led_cnt==0){
	for(s_i=0; s_i<spi_tx_data_cnt_max; s_i++){
		spi2_tx_data[s_i]=T_lgiht_level[0];
	}
}
else{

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

#line 415 "SRC/CS_Display.c"
}

dist_spi_led_cnt_old=dist_spi_led_cnt;

spi_led_state=2;


}



void flash_line_led(void)
{

if(spi_led_state==1){
	if(spi_led_flag1 . bit . b0){
		spi_led_flag1 . bit . b0=0;
		

		
		speed_line_led();

		if(main_flag1 . bit . b4)
			dist_line_led();
	}
}

}


#line 16 "___Main.c"

#line 1 "SRC/CS_Uart_rs485.c"
 
 
 
void UART0_IRQHandler(void)
{
uint8_t u8InChar = 0xFF;
uint32_t u32IntSts = ((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000))->INTSTS;

if(u32IntSts & (0x1ul << (8)))
{
	while((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)))->INTSTS & (0x1ul << (0)))>>(0)))
	{
		 
		u8InChar = ((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)))->DAT);

		Uart0.RxBuf[Uart0.RxIdxW++]=u8InChar;
		

		
		
		
		no_rx_485_timr_cnt=0;					


			
		if(Uart0.RxIdxW>=50)
			Uart0.RxIdxW=0;
	}
}
}



 
 
 


void WriteUSART0(uChar data)
{
	while((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)))->FIFOSTS & (0x1ul << (23)))>>(23)));	 
		((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)))->DAT = (data));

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
			if(reg_crc & 0x01)   
			{
				reg_crc=(reg_crc>>1) ^ 0Xa001; 
			}
			else
			{ 
				reg_crc=reg_crc >>1; 
			} 
		} 
	} 
	return reg_crc; 
} 




void Tx0_out(void)
{
uChar k=0;
	




	if(i0_split==5){
		Tx_trans_delay=12;		
		
	}
	else if(i0_split==6){
		Tx_trans_delay=15;
		
	}
	else if(i0_split==7){
		Tx_trans_delay=17;
		
	}
	else if(i0_split==8){
		Tx_trans_delay=20;
		
	}
	else if(i0_split==9){
		Tx_trans_delay=23;
	}
	else if(i0_split==10){		
		Tx_trans_delay=25;
	}
	else if(i0_split==11){		
		Tx_trans_delay=28;
	}
	else if(i0_split==12){		
		Tx_trans_delay=31;
		
	}
	else if(i0_split==13){		
		Tx_trans_delay=34;
	}


	while(k<i0_split)
		WriteUSART0(TxBuf0_split[k++]);

	


	rs485_flag . bit . b2=1;
	
#line 148 "SRC/CS_Uart_rs485.c"
}




void F_RxProcess0_FmMCU(void)
{


uChar *rx_xor_crc;
uChar s_i,j,l,s_j;

uInt cmd_temp;
uInt para_temp;
uChar check_F7_cnt;


if(Uart0.RxIdxW==0)
	return;

if(no_rx_485_timr_cnt>200)
{
	no_rx_485_timr_cnt=200;
	Uart0.RxIdxW=0;
}

if(no_rx_485_timr_cnt>15 && no_rx_485_timr_cnt<50)

{
	no_rx_485_timr_cnt=50;

	if(Uart0.RxBuf[Uart0.RxIdxW-1]!=0xf4){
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





	if(rs485_cmd_format==E_485_write_2byte){
		if(Uart0_RxBuf_sig[0]==0xf2){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[2];
			l=2;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_write_1byte){
		if(Uart0_RxBuf_sig[0]==0xf2){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[2];
			l=2;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_2byte){
		if(Uart0_RxBuf_sig[0]==0xf1){
			cmd_temp=Uart0_RxBuf_sig[1];			
			para_temp=rx_data_to_16(2);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_1byte || rs485_cmd_format==E_485_inc_updown_1byte){
		if(Uart0_RxBuf_sig[0]==0xf1){
			cmd_temp=Uart0_RxBuf_sig[1];			
			para_temp=Uart0_RxBuf_sig[2];			
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=Uart0_RxBuf_sig[1];
			rs485_cmd_format_err=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
	}
	else if(rs485_cmd_format==E_485_read_para){
		if(Uart0_RxBuf_sig[0]==0xf1){

			cmd_temp=Uart0_RxBuf_sig[2]<<8;			
			cmd_temp+=Uart0_RxBuf_sig[3];



			para_temp=rx_data_to_16(4);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[6];
			l=6;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=Uart0_RxBuf_sig[2];
			rs485_cmd_format_err=Uart0_RxBuf_sig[3];
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
	}
	
	else if(rs485_cmd_format==E_485_write_para){
		if(Uart0_RxBuf_sig[0]==0xf2){
			cmd_temp=rx_data_to_16(2);
			rs485_cmd_format_err=0;
			rs485_rm_status.byte=Uart0_RxBuf_sig[4];
			l=4;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
			cmd_temp=rx_data_to_16(2);
			rs485_cmd_format_err=Uart0_RxBuf_sig[4];
			rs485_rm_status.byte=Uart0_RxBuf_sig[5];
			l=5;
		}
	}
	else if(rs485_cmd_format==E_485_write_1byte_return){
		if(Uart0_RxBuf_sig[0]==0xf2){
			cmd_temp=Uart0_RxBuf_sig[1];			
			rs485_cmd_format_err=0;
			para_temp=Uart0_RxBuf_sig[2];
			rs485_rm_status.byte=Uart0_RxBuf_sig[3];
			l=3;
		}
		else if(Uart0_RxBuf_sig[0]==0xf3){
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
				if(cmd_temp==0xA0){
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						speed_flag . bit . b0=1;

						if(speed_flag . bit . b2){
							speed_flag . bit . b2=0;
						}
						else{
							
						}
					
				}
				break;

			case E_485_motor_forward:
				if(cmd_temp==0xA0){					
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						speed_flag . bit . b0=0;
					
				}
				break;

			case E_485_inc_up_down:
				if(cmd_temp==0xa9)
				{
					
						rs485_inc_up_dowm_respond=para_temp;
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						
					
				}
				break;			

			case E_485_inc_feedback:
				if(cmd_temp==0x19)	
				{
					Inc.AD8=para_temp;
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;

					if(incline_flag1 . bit . b3){		
						if((Inc.AD8<=Inc.SetAD8+inc_ad_diff_div2) && (Inc.SetAD8<=Inc.AD8+inc_ad_diff_div2)){
							
							incline_flag1 . bit . b3=0;
							incline_flag1 . bit . b4=0;
							inc_ad_chg_timr=0;							
							inc_err_cnt=0;
							inc_state=0x01;
							if(0==Inc.Set8)
								incline_flag2 . bit . b3=0;
						}						
					}
				}
				break;

			case E_485_inc_set_AD:
				if(cmd_temp==0x98)
			
				{
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						
					
				}
				break;					

			case E_485_read_err:
				
				if(cmd_temp==0x1a)	
				{
					rs485_err_code=para_temp&0x00ff;
					
					
					
					if(rs485_err_code)
					{
						if(MainMode!=0x70){						
							if(rs485_err_code==0x25){ 		
								rs485_err_37_timr++;		
								if(rs485_err_37_timr>7)
									rs485_flag2 . bit . b2=1;
								else{
									rs485_err_code=0;
									rs485_flag2 . bit . b2=0;
									rs485_1set_flag . bit . b3=1;	
								}
							}		
							else if(rs485_err_code==35){		
								if(rs485_err_35_timr==0){
									rs485_err_35_timr=15;
									
									rs485_flag2 . bit . b2=0;
								}
							}								
							else if(rs485_err_code==1){		
								if(rs485_err_01_timr==0){
									rs485_err_01_timr=15;
									
									rs485_flag2 . bit . b2=0;
								}
							}	
							else
								rs485_flag2 . bit . b2=1;
	
						}
						else{
							if(rs485_err_code==0x25){
								system_err_code=rs485_err_code=0;
								rs485_flag2 . bit . b2=0;
							}
							else if(rs485_err_code==35){		
								if(rs485_err_35_timr==0){
									rs485_err_35_timr=15;
									
									rs485_flag2 . bit . b2=0;
								}
							}							
							else if(rs485_err_code==1){		
								if(rs485_err_01_timr==0){
									rs485_err_01_timr=15;
									
									rs485_flag2 . bit . b2=0;
								}
							}	
							else
								rs485_flag2 . bit . b2=1;							
						}
					}
					else
						rs485_flag2 . bit . b2=0;
					
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;
				}
				break;

			case E_485_H_page:
				
				if(cmd_temp==0x11)	
				{
					inverter_H_page=para_temp;

					
					
					
									
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;

					
					
				}
				break;

			case E_485_reset_err: 
				if(cmd_temp==0xA0){
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;											
					
				}
				break;			

			case E_485_set_motor_rpm:
				if(cmd_temp==0x90){
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					
				}
				break;		

			case E_485_read_set_motor_rpm:			
				
				if(cmd_temp==0x10)	
				{
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;

						inverter_set_Hz=para_temp;
						
						if(rs485_flag2 . bit . b1){
							rs485_flag2 . bit . b1=0;
							cmd_switch=0;
						}
					
				}
				break;

			case E_485_read_amp:
				
				if(cmd_temp==0x13)	
				{
					inverter_amp=para_temp;
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
					rs485_flag2 . bit . b4=1;
				}
				break;								

			case E_485_ESP:
				if(cmd_temp==0xA0){					
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						speed_flag . bit . b0=0;						
					
						
					
					
				}
				break;

			case E_485_inc_stop:
				if(cmd_temp==0x98)
				{
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;						
						inc_state=0x01;
						rs485_1set_flag . bit . b2=0;
						incline_flag1 . bit . b3=0;
						incline_flag1 . bit . b4=0;
						inc_ad_chg_timr=0; 						
						
					
				}
				break;	

			case E_485_cal_inc:
				if(cmd_temp>=0x80){		
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;
				}
				break;

			case E_485_get_inc_max:
				
				if(cmd_temp==0x40b1)	
				{
					Inc.ADMax=para_temp;
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
				}
				break;

			case E_485_get_inc_min:
				
				if(cmd_temp==0x40b2)	
				{
					Inc.ADMin=para_temp;
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
				}
				break;			

			case E_485_set_spd_acc:
				
				if(cmd_temp==0x4203) 
				{
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					
				}
				break;			
			
			
			case E_485_set_spd_dec:
				
				if(cmd_temp==0x4204) 
				{
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
					
				}
				break;		


			case E_485_motor_backward:
				if(cmd_temp==0xA0){					
					
						rs485_flag . bit . b6=0;
						chk_respond_cmd=0;
						rs485_no_resp_timer=0;
						speed_flag . bit . b0=0;
					
				}
				break;
				
#line 701 "SRC/CS_Uart_rs485.c"
		
			case E_485_read_real_rpm:
				
				if(cmd_temp==0x1b)	
				{
					real_rpm_raw=para_temp;

					if(real_rpm_raw>=0x8000){
						real_rpm_raw=real_rpm_raw^0xffff;
						real_rpm_raw++;
					}

					
					
					

					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;			
					
				}
				break;	

			case E_485_read_control:
				if(cmd_temp==rs485_chgable_para_cmd)	
				{
					rs485_control_state=para_temp;
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;							
				}
				break;

			case E_485_set_para:
				if(cmd_temp==0x40C0)	
				{
					rs485_flag . bit . b6=0;
					chk_respond_cmd=0;
					rs485_no_resp_timer=0;							
				}
				break;

			case E_485_cal_inc_state:
				if(cmd_temp==0x28)	
				{
					rs485_flag . bit . b6=0;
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
		__nop();
	}
	
	

	Uart0.RxIdxW=0;	
}
}










void RM_check_send_split(uChar s_data)
{
if(s_data>0xf0){
	TxBuf0[i0++]=0xf7; 	
	TxBuf0[i0++]=s_data-0xf0; 	
}
else
	TxBuf0[i0++]=s_data; 	

}




void TxBuf0_to_TxBuf0_split(void)		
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
TxBuf0_split[i0_split++]=0xf4;		

}









void F_TxProcess0_ToMCU(uInt s_ins, uInt s_data)	
{
uInt	crc_temp;



		i0=0;


		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(0))) + ((1)<<2))))=1;
		rs485_flag . bit . b6=1;

		if(rs485_cmd_format==E_485_write_2byte){
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data>>8;	
			TxBuf0[i0++]=s_data;	
			
		}
		else if(rs485_cmd_format==E_485_write_1byte || rs485_cmd_format==E_485_inc_updown_1byte){
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data;	
			
		}
		else if(rs485_cmd_format==E_485_read_2byte){
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=s_ins;					
			
		}
		else if(rs485_cmd_format==E_485_read_1byte){
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=s_ins;	
			
		}
		else if(rs485_cmd_format==E_485_read_para){
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=0x7f;				

			TxBuf0[i0++]=s_ins>>8;	
			TxBuf0[i0++]=s_ins;	




			TxBuf0[i0++]=0;	
			TxBuf0[i0++]=0;	
			
		}	
		else if(rs485_cmd_format==E_485_write_para){	
			TxBuf0[i0++]=0xf6;
			TxBuf0[i0++]=0xff;	
			TxBuf0[i0++]=s_ins>>8;	
			TxBuf0[i0++]=s_ins;	
			TxBuf0[i0++]=s_data>>8;	
			TxBuf0[i0++]=s_data;	
			
		}	

		crc_temp=crc_chk(&TxBuf0[1],i0);
		TxBuf0[i0++]=crc_temp>>8;
		TxBuf0[i0++]=crc_temp;

		TxBuf0_to_TxBuf0_split();



		Tx0_out();

#line 919 "SRC/CS_Uart_rs485.c"

		
#line 972 "SRC/CS_Uart_rs485.c"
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
	UARTFlag1 . bit . b3=0;
	if(ValueIndex==1)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			UARTFlag1 . bit . b3=1;
	
		}
	else if(ValueIndex==2)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			UARTFlag1 . bit . b3=1;
		
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			UARTFlag1 . bit . b3=1;
	
	
		}

	else if(ValueIndex==3)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			UARTFlag1 . bit . b3=1;
		data16<<=4;
		
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			UARTFlag1 . bit . b3=1;
		data16<<=4;

		if(Uart0_RxBuf_sig[start_addr+2]>='A' && Uart0_RxBuf_sig[start_addr+2]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+2]>='0' && Uart0_RxBuf_sig[start_addr+2]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'0');
		else
			UARTFlag1 . bit . b3=1;
		
	
		}

	else if(ValueIndex==4)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data16=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data16=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			UARTFlag1 . bit . b3=1;

		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			UARTFlag1 . bit . b3=1;

		data16<<=4;	

		

		if(Uart0_RxBuf_sig[start_addr+2]>='A' && Uart0_RxBuf_sig[start_addr+2]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+2]>='0' && Uart0_RxBuf_sig[start_addr+2]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+2]-'0');
		else
			UARTFlag1 . bit . b3=1;
		data16<<=4;	
	

		if(Uart0_RxBuf_sig[start_addr+3]>='A' && Uart0_RxBuf_sig[start_addr+3]<='F')
			data16=data16+(Uart0_RxBuf_sig[start_addr+3]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+3]>='0' && Uart0_RxBuf_sig[start_addr+3]<='9')
			data16=data16+(Uart0_RxBuf_sig[start_addr+3]-'0');
		else
			UARTFlag1 . bit . b3=1;
	
		}
	else
		UARTFlag1 . bit . b3=1;
	
	return data16;
		
}







uChar GetUartData8(uChar start_addr)
{
	uChar data8;
	UARTFlag1 . bit . b3=0;
	if(ValueIndex==1)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data8=(Uart0_RxBuf_sig[start_addr]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data8=(Uart0_RxBuf_sig[start_addr]-'0');
		else
			UARTFlag1 . bit . b3=1;
		}
	else if(ValueIndex==2)
		{
		if(Uart0_RxBuf_sig[start_addr]>='A' && Uart0_RxBuf_sig[start_addr]<='F')
			data8=(Uart0_RxBuf_sig[start_addr]-'A'+10)<<4;
		else if(Uart0_RxBuf_sig[start_addr]>='0' && Uart0_RxBuf_sig[start_addr]<='9')
			data8=(Uart0_RxBuf_sig[start_addr]-'0')<<4;
		else
			UARTFlag1 . bit . b3=1;
		
		if(Uart0_RxBuf_sig[start_addr+1]>='A' && Uart0_RxBuf_sig[start_addr+1]<='F')
			data8=data8+(Uart0_RxBuf_sig[start_addr+1]-'A'+10);
		else if(Uart0_RxBuf_sig[start_addr+1]>='0' && Uart0_RxBuf_sig[start_addr+1]<='9')
			data8=data8+(Uart0_RxBuf_sig[start_addr+1]-'0');
		else
			UARTFlag1 . bit . b3=1;

		}
	else
		UARTFlag1 . bit . b3=1;

	return data8;
}







void run_RS485(void)
{
uInt s_inc_set_ad;	
#line 1152 "SRC/CS_Uart_rs485.c"







if(rs485_flag . bit . b6)
{
	switch(chk_respond_cmd)
	{
		case E_485_motor_stop:	
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(0xA0,0x0);
			break;

		case E_485_motor_forward:	
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(0xA0,0x80);
			break;

		case E_485_inc_up_down:
			rs485_cmd_format=E_485_inc_updown_1byte;	
			
			F_TxProcess0_ToMCU(0xa9,Inc.up_down);
			break;

		case E_485_inc_feedback:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(0x19,1);	
			break;

		case E_485_inc_set_AD:										
			rs485_cmd_format=E_485_write_2byte;

#line 1233 "SRC/CS_Uart_rs485.c"
			s_inc_set_ad=Inc.SetAD8;

			
			
			
			F_TxProcess0_ToMCU(0x98,s_inc_set_ad);
			break;

		case E_485_read_err:
			rs485_cmd_format=E_485_read_1byte;
			F_TxProcess0_ToMCU(0x1a,1);	
			break;
		
		case E_485_H_page:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(0x11,1);		
			break;

		case E_485_reset_err:
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(0xA0,0x08);
			break;

		case E_485_set_motor_rpm:
			rs485_cmd_format=E_485_write_2byte;
			
			if(speed_flag . bit . b2)
				F_TxProcess0_ToMCU(0x90,0);
			else
				F_TxProcess0_ToMCU(0x90,Speed.Set16);
			break;

		case E_485_read_set_motor_rpm:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(0x10,1);
			break;		

		case E_485_read_amp:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(0x13,1);		
			break;	

		case E_485_ESP:
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(0xA0,0x20);		
			break;

		case E_485_inc_stop:
			rs485_cmd_format=E_485_write_2byte;
			
			
			
			F_TxProcess0_ToMCU(0x98,Inc.AD8);
			break;

		case E_485_cal_inc:
			rs485_cmd_format=E_485_inc_updown_1byte;
			F_TxProcess0_ToMCU(0xa8,rs485_cal_inc_ctrl);
			break;

		case E_485_get_inc_max:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(0x40b1,0);
			break;

		case E_485_get_inc_min:
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(0x40b2,0);
			break;			

		case E_485_motor_backward:	
			rs485_cmd_format=E_485_write_1byte;
			F_TxProcess0_ToMCU(0xA0,0x40);
			break;

		case E_485_set_spd_acc: 
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(0x4203,rs485_acc_rate);
			break;

		case E_485_set_spd_dec: 
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(0x4204,rs485_dec_rate);
			break;

#line 1329 "SRC/CS_Uart_rs485.c"
		
		case E_485_read_real_rpm:
			rs485_cmd_format=E_485_read_2byte;
			F_TxProcess0_ToMCU(0x1b,1);		
			break;

		case E_485_read_control:	
			rs485_cmd_format=E_485_read_para;
			F_TxProcess0_ToMCU(rs485_chgable_para_cmd,0);
			break;

		case E_485_set_para: 
			rs485_cmd_format=E_485_write_para;
			F_TxProcess0_ToMCU(0x40C0,10);
			break;			

		case E_485_cal_inc_state:
			rs485_cmd_format=E_485_read_1byte;
			F_TxProcess0_ToMCU(0x28,1);
			break;			

		default:
			break;
	}
}
else
{	
	if(rs485_flag2 . bit . b1){
		switch(cmd_switch)
		{
			case 0:
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(0x19,1);
				chk_respond_cmd=E_485_inc_feedback;			
				break;

			case 1:
				rs485_cmd_format=E_485_write_2byte;
				
				F_TxProcess0_ToMCU(0x98,Inc.AD8);
				chk_respond_cmd=E_485_inc_stop;
				break;

			case 2:
				rs485_cmd_format=E_485_write_2byte;
				F_TxProcess0_ToMCU(0x90,0);
				chk_respond_cmd=E_485_set_motor_rpm;
				break;

			case 3:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x20);
				chk_respond_cmd=E_485_ESP;			
				break;

			case 4:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x08);
				chk_respond_cmd=E_485_reset_err;
				break;

			case 5:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x0);
				chk_respond_cmd=E_485_motor_stop;
				break;

#line 1411 "SRC/CS_Uart_rs485.c"


			case 6:
			
			
			
				break;

			case 7:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x20);
				chk_respond_cmd=E_485_ESP;			
				break;

			case 8:
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x08);
				chk_respond_cmd=E_485_reset_err;
				break;


			case 9:
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(0x10,1);
				chk_respond_cmd=E_485_read_set_motor_rpm;
				break;

				
				
			default:
				break;
		}

		if(cmd_switch<9)
			cmd_switch++;

	}
	



 
	else{
		if(rs485_1set_flag.byte){

			if(rs485_1set_flag . bit . b4){			
				rs485_1set_flag . bit . b4=0;
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x20);
				chk_respond_cmd=E_485_ESP;			
			}
			else if(rs485_1set_flag . bit . b3){



				rs485_1set_flag . bit . b3=0;
				rs485_cmd_format=E_485_write_1byte;
				F_TxProcess0_ToMCU(0xA0,0x08);
				chk_respond_cmd=E_485_reset_err;
			}	
			else if(rs485_1set_flag . bit . b0){
				rs485_1set_flag . bit . b0=0;
				rs485_cmd_format=E_485_read_2byte;
				F_TxProcess0_ToMCU(0x19,1);	
				chk_respond_cmd=E_485_inc_feedback;
			}
			else if(rs485_1set_flag . bit . b1){			
				rs485_1set_flag . bit . b1=0;
				
				
				
				
			}	
			else if(rs485_1set_flag . bit . b2){
				rs485_1set_flag . bit . b2=0;
				rs485_cmd_format=E_485_write_2byte;

#line 1534 "SRC/CS_Uart_rs485.c"
				s_inc_set_ad=Inc.SetAD8;


				
				F_TxProcess0_ToMCU(0x98,s_inc_set_ad);
				chk_respond_cmd=E_485_inc_set_AD;

			}
			
		}
		else if(rs485_1set_flag2.byte){
			if(rs485_1set_flag2 . bit . b0){		
				rs485_1set_flag2 . bit . b0=0;
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(0x4203,rs485_acc_rate);					
				chk_respond_cmd=E_485_set_spd_acc;
			}
			else if(rs485_1set_flag2 . bit . b1){		
				rs485_1set_flag2 . bit . b1=0;
				rs485_cmd_format=E_485_write_para;
				F_TxProcess0_ToMCU(0x4204,rs485_dec_rate);
				chk_respond_cmd=E_485_set_spd_dec;
			}
			else if(rs485_1set_flag2 . bit . b3){
				rs485_1set_flag2 . bit . b3=0;
				rs485_cmd_format=E_485_read_para;
				F_TxProcess0_ToMCU(0x40b1,0);
				chk_respond_cmd=E_485_get_inc_max;
			}
			else if(rs485_1set_flag2 . bit . b4){
				rs485_1set_flag2 . bit . b4=0;
				rs485_cmd_format=E_485_read_para;
				F_TxProcess0_ToMCU(0x40b2,0);
				chk_respond_cmd=E_485_get_inc_min;
		}
			else if(rs485_1set_flag2 . bit . b2){
				rs485_1set_flag2 . bit . b2=0;
				rs485_cmd_format=E_485_inc_updown_1byte;
				F_TxProcess0_ToMCU(0xa8,rs485_cal_inc_ctrl);
				chk_respond_cmd=E_485_cal_inc;
			}
		}
		else{		
			switch(cmd_switch)
			{
				case 0:
					if(speed_flag . bit . b2){					
						if(inverter_H_page==0){
							
							rs485_cmd_format=E_485_write_1byte;
							F_TxProcess0_ToMCU(0xA0,0x0); 
							chk_respond_cmd=E_485_motor_stop;
						}
						else{
							rs485_cmd_format=E_485_write_2byte;
							F_TxProcess0_ToMCU(0x90,0);
							chk_respond_cmd=E_485_set_motor_rpm;
						}
					}
					else{
						if(Speed.Set16){
							if(speed_flag . bit . b0){	
								if(rs485_flag5 . bit . b4){			
									rs485_cmd_format=E_485_write_1byte;
									F_TxProcess0_ToMCU(0xA0,0x40);
									chk_respond_cmd=E_485_motor_backward;
								}
								else{
									rs485_cmd_format=E_485_write_1byte;
									F_TxProcess0_ToMCU(0xA0,0x80);
									chk_respond_cmd=E_485_motor_forward;
								}	
							}
							else{
								rs485_cmd_format=E_485_write_2byte;
								F_TxProcess0_ToMCU(0x90,Speed.Set16);
								chk_respond_cmd=E_485_set_motor_rpm;
							}
						}
						else{
							if(lwr_err_flag . bit . b6){						
								if(real_rpm_raw<240 && inverter_H_page==0){
									if(!speed_flag . bit . b0){
										rs485_cmd_format=E_485_write_1byte;
										F_TxProcess0_ToMCU(0xA0,0x0);	
										chk_respond_cmd=E_485_motor_stop;
									}
								}
								else{																
									rs485_cmd_format=E_485_write_2byte;
									F_TxProcess0_ToMCU(0x90,Speed.Set16);
									chk_respond_cmd=E_485_set_motor_rpm;
								}
							}
							else{																	
								if(inverter_H_page==0){												
									if(!speed_flag . bit . b0){												
										rs485_cmd_format=E_485_write_1byte;			
										F_TxProcess0_ToMCU(0xA0,0x0);	
										chk_respond_cmd=E_485_motor_stop;
									}
								}
								else{																
									rs485_cmd_format=E_485_write_2byte;
									F_TxProcess0_ToMCU(0x90,Speed.Set16);
									chk_respond_cmd=E_485_set_motor_rpm;
								}
							}
						}
					}
					break;

				case 1:
					
					
					
					if(MainMode==0x90){
						rs485_cmd_format=E_485_read_1byte;
						F_TxProcess0_ToMCU(0x28,1);
						chk_respond_cmd=E_485_cal_inc_state;
					}
					else{
						
						
						
						
						
						
					}
					break;		

				case 2:
					rs485_cmd_format=E_485_read_1byte;
					F_TxProcess0_ToMCU(0x1a,1);
					chk_respond_cmd=E_485_read_err;
					break;	

				case 3:
					rs485_cmd_format=E_485_read_2byte;
					F_TxProcess0_ToMCU(0x11,1);
					chk_respond_cmd=E_485_H_page;
					
					
					break;	

				case 4:
					rs485_cmd_format=E_485_read_2byte;
					F_TxProcess0_ToMCU(0x13,1);		
					chk_respond_cmd=E_485_read_amp;
					break;	

				default:
					break;
			}
			cmd_switch++;

			if(MainMode==0x70){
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


}

#line 18 "___Main.c"
#line 1 "SRC/CS_Function.c"






 
void Delay5us()
{
    __nop();__nop();__nop();__nop();
    __nop();__nop();__nop();__nop();
	__nop();__nop();__nop();__nop();
}





 

#line 29 "SRC/CS_Function.c"

void Delay100us()
{
    __nop();__nop();__nop();__nop();
    __nop();__nop();__nop();__nop();
    __nop();__nop();__nop();__nop();










}

void Delay10us()
{
    __nop();__nop();__nop();__nop();

 __nop();__nop();__nop();__nop();


 
 



}






void F_BeepPulse(void)
{
if(beep_flag1 . bit . b5){




	Beep_delay_cnt=0;
	
	if(beep_flag1 . bit . b6){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((5)<<2))))=0;
		beep_flag1 . bit . b6=0;	
	}	
	else{	
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((5)<<2))))=1;
		beep_flag1 . bit . b6=1;
	}	
}
else if(beep_flag1 . bit . b7){




	Beep_delay_cnt=0;
	
	if(beep_flag1 . bit . b6){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((5)<<2))))=0;
		beep_flag1 . bit . b6=0;	
	}	
	else{	
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((5)<<2))))=1;
		beep_flag1 . bit . b6=1;
	}	
}
else{
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((5)<<2))))=0;
}
}



void F_BeepProcess(void)		
{




if(beep_flag1 . bit . b2)
{	BeepCnt2=4;		beep_flag1 . bit . b2=0;	}
else if(beep_flag1 . bit . b3)	
{	BeepCnt2=6;		beep_flag1 . bit . b3=0;	}
else if(beep_flag1 . bit . b4)	
{	BeepCnt2=10;	beep_flag1 . bit . b4=0;	}

#line 132 "SRC/CS_Function.c"


if((BeepCnt2!=0) && (BeepTime==0)){
	if(BeepCnt2&0x00000001)
	{	BeepTime=7;		beep_flag1 . bit . b5=1;	}
	else
	{	BeepTime=7;		beep_flag1 . bit . b5=0;	}
	BeepCnt2--;
}

if(beep_flag1 . bit . b0)		
{
	if(KeyFlag1 . bit . b2)
		return;
	
	beep_flag1 . bit . b0=0;	
	BeepTime=7;		
	beep_flag1 . bit . b5=1;
}
else if(beep_flag1 . bit . b1)
{
	beep_flag1 . bit . b1=0;	
	BeepTime=255;	
	
	beep_flag1 . bit . b7=1;
	
}
else if(beep_flag2 . bit . b0)
{
	beep_flag2 . bit . b0=0;	
	BeepTime=7;		
	beep_flag1 . bit . b5=1;
}





 

if(BeepTime==0){
	beep_flag1 . bit . b5=0;
	beep_flag1 . bit . b7=0;
}
}	





 
void SPI_Start_write(void)
{
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2)))) = 0;                    
	Delay10us();	
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 0;                   
    Delay100us();         
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 0;          
	Delay10us();	
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 1;   		
    Delay100us();         





}




 
void SPI_Start_read(void)
{
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2)))) = 0;                    
	Delay10us();	
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 0;                   
    Delay100us();         
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 1;          
	Delay10us();	
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 1;   		
    Delay100us();         





}




 
void SPI_Stop(void)
{
    (*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2)))) = 1;                    
    Delay100us();         
}




 
void SPI_SendAddr(uChar dat)
{
    uChar aa_i,aa_tmp;

	aa_tmp=0x40;
    for(aa_i=0; aa_i<7; aa_i++)         
    {
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 0; 				  
		Delay100us();		  
		
		if(aa_tmp & dat)
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 1;			
		else
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 0;			
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 1; 		
		Delay100us();		  
		aa_tmp >>= 1;			  
    }
	
	Delay10us();	
}




 
void SPI_SendData(uChar dat)
{
    uChar aa_i,aa_tmp;

	aa_tmp=0x80;
    for(aa_i=0; aa_i<8; aa_i++)         
    {
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 0; 				  
		Delay100us();		  
		if(aa_tmp & dat)
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 1;			
		else
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2)))) = 0;			
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 1; 		
		Delay100us();		  
		aa_tmp >>= 1;			  
    }
	
	Delay10us();	
}




 
uChar SPI_RecvByte()
{
    uChar aa_i;
    uChar aa_tmp = 0;

    for(aa_i=0; aa_i<8; aa_i++){         
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 0; 				  
		Delay100us();		  
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2)))) = 1; 		
		Delay10us();		  
		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((10)<<2))))){
			aa_tmp=aa_tmp|0x01;
		}
		Delay100us();		  
		if(aa_i<7)
	        aa_tmp <<= 1;
    }
    return aa_tmp;
}




void Single_Write_SPI(uChar REG_Address,uChar REG_data)
{
    SPI_Start_write();                  
    SPI_SendAddr(REG_Address);    
    SPI_SendData(REG_data);       
    SPI_Stop();                   
}




uChar Single_Read_SPI(uChar REG_Address)
{  uChar REG_data;
    SPI_Start_read();                          
    SPI_SendAddr(REG_Address);            
    REG_data=SPI_RecvByte();              
	SPI_Stop();                           
    return REG_data; 
}




void Init_SPI(void)
{	

	spi_tx_data_cnt_max=87;
	Speed.Set8_old=0xffff;





	spi_tx_data_cnt=0;
	spi2_tx_data_cnt=0;
	spi2_tx_data_cnt2=0;
	spi_rx_data_cnt=0;
	spi_led_test_state=0;

	spi_led_flag1 . bit . b1=1;


}






void Cal_watts(void)
{
uLong cal_temp;
uLong cal_temp1;
uLong spd_temp;

if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
	watts=gem3_watt;
}
else{
	if(real_speed==0){
		watts=0;
	}
	else{
		spd_temp=real_speed*10/16;	

		cal_temp1=spd_temp*Inc.Set8;

		if(spd_temp<37){			
			cal_temp=(45454+(3491*spd_temp)+311*cal_temp1)*154;	
		}
		else{
			cal_temp=(45454+(6964*spd_temp)+(156*cal_temp1))*154;	
		}

		cal_temp1=cal_temp/100000;


		cal_temp1*=20;
		cal_temp1/=100;




		watts=cal_temp1;
	}
}

}



void Cal_rpm(void)
{


if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
	real_rpm=gem3_rpm;
}
else{
	real_rpm=real_speed_10m*8/16;
}

}








void Cal_Time(void)
{


if(main_flag1 . bit . b6)		
{		

	if(Time.Minute==0){
		if(Time.Second==1){
			Time.Second--;
			main_flag1 . bit . b7=1;
		}
		else
			Time.Second--;
	}
	else{
		if(Time.Second==0){
			Time.Minute--;
			Time.Second=59;				
		}
		else
			Time.Second--;
	}			

#line 460 "SRC/CS_Function.c"
}
else	
{	
	Time.Second++;
	if(Time.Second>=60){
		Time.Second=0;
		Time.Minute++;
		if(Time.Minute>=100)
			Time.Minute=0;
	}	
}

ble_TTsec++;
if(ble_TTsec>59999)
	ble_TTsec=0;

}

















 
void Cal_Distance(void)
{
 uLong dist_temp;




real_speed_temp=Speed.Set8;  
dist_temp=real_speed_temp*278;
#line 510 "SRC/CS_Function.c"

Distance.Temp+=dist_temp;

OdometerTemp+=dist_temp;
Distance.for1m+=dist_temp;

Distance.meter_temp+=dist_temp;

while(Distance.meter_temp>=10000){	
	Distance.meter_temp-=10000;
	Distance.meter_ftms++;
}

while(Distance.Temp>=10000)		 
{
	if(main_flag1 . bit . b4)
	{	
		Distance.Temp-=10000;		
		Distance.Value--;
		TempDist16=Distance.Value;

		
		if(TempDist16==0)
		{
			Distance.Temp=0;
			dist_spi_led_cnt=0;			
			spi_led_flag1 . bit . b0=1;
			flash_line_led();
			main_flag1 . bit . b5=1;
			break;
		}
		else{			
			if(dist_spi_led_cnt_delay){		
				if(dist_seg_for_led_cnt==0){
					dist_spi_led_cnt_delay=0;
					dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
				}
				else{
					dist_seg_for_led_cnt--;
					if(0==dist_seg_for_led_cnt){
						dist_spi_led_cnt_delay=0;
						dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
					}			
				}
			}
			else{
				dist_seg_for_led_cnt--;
				if(0==dist_seg_for_led_cnt){
					dist_seg_for_led_cnt=dist_seg_for_led_cnt_org;
					if(dist_spi_led_cnt){
						dist_spi_led_cnt--;
						spi_led_flag1 . bit . b0=1;
					}
				}			
			}
		}
	}
	else
	{
		Distance.Temp-=10000;
		Distance.Value++;

		if(Distance.Value>=10000)	
			Distance.Value-=10000;
		TempDist16=Distance.Value;	
	}
}
}











void Cal_vertical(void)
{
uInt cal_temp;

while(Distance.for1m>=10000) 
{
	Distance.for1m-=10000;
	if(StatusFlags . bit . b0)
		cal_temp=(uInt)Inc.Set8*264;	
	else
		cal_temp=(uInt)Inc.Set8*503/10;	
	vertical+=cal_temp;
}

if(vertical>655000000)		
	vertical=655000000;

vertical_10cm=vertical/10;

}







void Cal_OdoTime(void)
{

OdoTime.Second++;
if(OdoTime.Second>=60){
	OdoTime.Second=0;
	OdoTime.Minute++;



	if(OdoTime.Minute>=60)		

	{
		OdoTime.Minute=0;
		OdoTime.hour++;
		if(OdoTime.hour>=999999999){
			OdoTime.hour=999999999;
		}
	}		
}
}







void Cal_OdoMeter(void)
{

while(OdometerTemp>=10000)	
{
	OdometerTemp-=10000;



	OdoMeter.meter++;

	while(OdoMeter.meter>=1000) 
	{
		OdoMeter.meter-=1000;
		OdoMeter.km++;
		if(OdoMeter.km>=999999999){ 
			OdoMeter.km=999999999;
		}
	}
}
}





void F_SaveOdo(void)
{
SYS_UnlockReg();
	 
((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |=	(0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4));


	FMC_Erase(0x23000);
	FMC_Write(0x23000,OdoTime.Second);	
	FMC_Write(0x23000+4,OdoTime.Minute);	
	FMC_Write(0x23000+8,OdoTime.hour);	
	FMC_Write(0x23000+12,OdoMeter.meter);	
	FMC_Write(0x23000+16,OdoMeter.km);	

	__nop();
	__nop();
	__nop();
	
((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
SYS_LockReg();

}









void Int_BCD(void) 
{
	uChar i=0;
	uInt	data16;
	data16=_2BCDData;

	while(data16>= 10000)
		{
		data16 -= 10000;
		i++;
		}
	_10000 = i;
	i = 0;

	while(data16 >= 1000)
		{
		data16 -= 1000;
		i++;
		}
	_1000 = i;
	i = 0;

	while(data16 >= 100)
		{
		data16 -= 100;
		i++;
		}
	_100 = i;
	i = 0;

	while(data16 >= 10)
		{
		data16 -= 10;
		i++;
		}
	_10 = i;
	_Single = data16;
}



void Char_BCD(void)
{
	uChar i=0,data8;
	data8=_1BCDData;
	while(data8 >= 100)
		{
		data8 -= 100;
		i++;
		}
	_100 = i;
	i = 0;

	while(data8 >= 10)
		{
		data8 -= 10;
		i++;
		}
	_10 = i;
	_Single = data8;	
}



void Char_HEX(void)
{
	uChar i=0,data8;
	data8=_1BCDData;

	while(data8 >= 16)
		{
		data8 -= 16;
		i++;
		}
	_10 = i;
	_Single = data8;	
}






void Force_Wait(uChar data8)
{
	Action.ModeTime=data8;
	while(Action.ModeTime!=0)	
	{
		
		F_2mSecProcess();		
		
		F_RxProcess0_FmMCU();
	}
}


void Force_Wait_Beep(uChar data8)
{
	Action.ModeTime=data8;
	while(Action.ModeTime!=0)	
	{
		
		F_2mSecProcess();		
		
		F_RxProcess0_FmMCU();
		F_BeepProcess();
	}
}



void DelayX(uInt cnt)
{
	uInt c;
	for(c=0;c<cnt;c++);				
	{
		__nop();	
	}
}























void set_inc_table(void)
{
uInt s_cal_temp,s_i;


Inc.ADMax-=2;
Inc.ADMin+=2;
inc_table_ad[s_i]=Inc.ADMin;
s_cal_temp=(Inc.ADMax-Inc.ADMin)/26;

for(s_i=1 ; s_i<=26 ; s_i++)		
	inc_table_ad[s_i]=Inc.ADMin+(s_cal_temp*s_i);



}



void F_ErrorProcess(void)
{
if(0==(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((1)<<2))))){
	if(rs485_err_37_timr<7){		
		
		
		return;
	}
}


if(err_flag . bit . b3){
	return;
}












if(MainMode==0x30)
	return;

if(rs485_flag2 . bit . b2){
	Speed.Set16=0;
	err_flag . bit . b3=1;
	cmd_switch=0;
	inc_stop();
	error_to_stop_inverter();	

	err_flag . bit . b6=1;
	spi_led_flag1 . bit . b0=1;
	

	F_Show7Seg(14,2);
	F_Show7Seg(1,1);	
	F_Show7Seg(24,0);	
	_250msec2=0;

	Gem3_serial_tx_buf[0]=1;		
	Gem3_serial_tx_buf[1]=0;
	Gem3_serial_tx_buf[2]=4;
	Gem3_serial_tx_buf[3]=0xec;
	Gem3_serial_tx_buf[4]=1;		
	Gem3_serial_tx_buf[5]=rs485_err_code;		
	Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
	gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);

	MainMode=0x30;
	ClearActionMode();
}
else if(lwr_err_flag.byte&0x21){	
	Speed.Set16=0;
	err_flag . bit . b3=1;
	spi_led_flag1 . bit . b0=1;
	

	cmd_switch=0;
	inc_stop();
	error_to_stop_inverter();

	if(lwr_err_flag . bit . b5==1){
		F_Show7Seg(14,2);
		F_Show7Seg(1,1);	
		F_Show7Seg(0,0);	

		Gem3_serial_tx_buf[4]=0x0a;		
	}
	else if(lwr_err_flag . bit . b0==1){
		F_Show7Seg(14,2);
		F_Show7Seg(6,1);	
		F_Show7Seg(24,0);	

		Gem3_serial_tx_buf[4]=0x06;		
	}

	Gem3_serial_tx_buf[0]=1;		
	Gem3_serial_tx_buf[1]=0;
	Gem3_serial_tx_buf[2]=4;
	Gem3_serial_tx_buf[3]=0xec;
	Gem3_serial_tx_buf[5]=0;		
	Gem3_serial_tx_buf[6]=sds_tx_chksum(&Gem3_serial_tx_buf[2],4);
	gem3_sds_SendSerialData(Gem3_serial_tx_buf,7);

	MainMode=0x30;
	ClearActionMode();
}


}

#line 19 "___Main.c"

#line 1 "SRC/CS_I2C.c"


















 

void Init_I2C(void)
{


	



((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x1UL << (26));		
((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (24)))) | (0x1UL << (24));			

(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;
}




void I2C_Start (void)
{
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x1UL << (26));			
	
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
	DelayX(3);
	
	DelayX(3);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;			
	DelayX(3);
}




void I2C_Stop (void)
{
	
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x1UL << (26));			
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;			
	DelayX(3);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;			
	DelayX(3);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
	DelayX(6);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;
}




void I2C_Clock (void)
{
	DelayX(3);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
	DelayX(3);
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;			
	DelayX(6);
}




void Write_I2C_Byte(uChar byte)
{
	uChar i;
	uChar Ackn = 0;
	
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x1UL << (26));			
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;
	for (i=0;i<8;i++)
	{  								
		
		if((byte & 0x80) == 0x80)
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;		
		else
			(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;	
		DelayX(3);
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;		
		byte = byte << 1;			
		DelayX(3);
     	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;		
     	DelayX(6);
	}

 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;
 	
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x0UL << (26));			
 	DelayX(3);
 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;					
 	DelayX(3);
 	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))==1)
 		Ackn = 1;				
 	DelayX(6);
 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;					
#line 136 "SRC/CS_I2C.c"

	while(Ackn)
		{
		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))==1)
 			Ackn = 1;					
 		}

}




uChar Read_I2C_Byte(void)
{
	uChar i,buff = 0;

	
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x0UL << (26));			
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;			
	DelayX(3);
	for(i = 0; i < 8; i++)
	{
		buff = buff << 1;
		
		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))==1)
			buff = buff | 0x01;
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;		
		DelayX(3);
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
		DelayX(3);
        }
 	
 	I2C_Clock();					
 	return buff;					
}




uChar I2C_Ackn(void)
{
 	uChar Ackn = 0;			











 	return Ackn;					
}






void Write_I2C_Control(uChar D_Code,uChar H_ADD,uChar RW)
{

	uChar Ackn = 0;
 	
 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;	  		
	DelayX(5);
 	if((D_Code & 0x08) == 0x08)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;		
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	if((D_Code & 0x04) == 0x04)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;		
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	if((D_Code & 0x02) == 0x02)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	if((D_Code & 0x01) == 0x01)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

  	

 	if((H_ADD & 0x04) == 0x04)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	if((H_ADD & 0x02) == 0x02)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	if((H_ADD & 0x01) == 0x01)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
 	else
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

 	

 	if(RW)
 		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;			
	else
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=0;		
 	I2C_Clock();					

	

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;
	
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE & (~(0x3ul << (26)))) | (0x0UL << (26));			
 	DelayX(3);
 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;			
 	DelayX(3);
 	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))==1)
 		Ackn = 1;					
 	DelayX(3);
 	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=0;			

#line 286 "SRC/CS_I2C.c"
 	while(Ackn)
 		{
 		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))==1)
 			Ackn = 1;					
 		}

}









void EE_Write8(uChar WriteAddr8,uChar data8)
{

	I2C_Start();					
	Write_I2C_Control(0x0A,0,0);	
	DelayX(3);
	Write_I2C_Byte(WriteAddr8);		
	DelayX(3);
	Write_I2C_Byte(data8);			
	DelayX(3);
	I2C_Stop();	  					
	





	DelayX(0xfff0); 	





}








uChar EE_Read8(uChar ReadAddr8)
{
	uChar Temp;				




	I2C_Start();			   		
	Write_I2C_Control(0x0A,0,0);	
	DelayX(3);
	Write_I2C_Byte(ReadAddr8);		
	DelayX(3);
	I2C_Start();			   		
	Write_I2C_Control(0x0A,0,1);	
	Temp = Read_I2C_Byte();			
	I2C_Stop();	  					
	return Temp;					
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





void F_InitValue_EEROM(void)	
{
	uChar i=0;		
	uChar Adr,data8;

	EE_Write8(255,0);
	i=0;

	if(Test2==0x00 || Test2==0xff){		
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

		while(1){	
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
	 
	((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
	((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |= (0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4)); 			
	FMC_Erase(s_addr);
	FMC_Write(s_addr,s_data);	
	((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
	SYS_LockReg();
}


#line 21 "___Main.c"
#line 1 "SRC/CS_Keyboard.c"

void F_KeyPORTDBuffer_OrSum(void);

const  uChar T_ScanLine_HeadValue[]={0,9};
const  uChar T_KeyMapping[]={
	
	1,	2,	3,	4,	5,	6,	7,	8,	9,
};

const uInt T_KeyInBitMap[]={0x02,0x00000100,0x00000800,0x40,0x80};	


















 


 
 

void F_ScanLine(void)
{



	
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((2)<<2))))=1;	 

	if(Key.ScanLine==0){
		(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((2)<<2))))=0;
	}	
	
	DelayX(20);

#line 65 "SRC/CS_Keyboard.c"
	Key.TempPortD = ((GPIO_T *) ((0x40000000UL) + 0x04040))->PIN;
	Key.TempPortD = ((GPIO_T *) ((0x40000000UL) + 0x04040))->PIN;
	Key.TempPortD ^= 0xffff; 	 
	Key.TempPortD &= 0x01ff; 	 




	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((2)<<2))))=1;

	if(Key.ScanLine==0)		
		Key.TempPortD0=Key.TempPortD;
}


void ClearHoldKeyStatus(void)
{
	KeyFlag1 . bit . b2=0; 	
	KeyFlag1 . bit . b3=0; 
	KeyFlag1 . bit . b0=0;
}




void ClearHasKey(void){
	KeyFlag1 . bit . b0 = 0;
}





void F_CalKeyValue(void)
{
	uInt i,SftData;
	SftData = Key.XorPortD;

	for (i=1;i<=9;i++) 
		{
		if(SftData&0x00000001)
			break;
		SftData>>=1;
		}
	if (i > 9)
		i = 0;
	Key.KeyBuffer = i-1;
	
} 



void F_CheckMultiKey(void)		
{

if(KeyFlag2 . bit . b0){
	if(Key.TempPortD0==0x00000001){
		F_Show7Seg(12, 2);		
		F_Show7Seg(10, 1);
		F_Show7Seg(21, 0);
		MainMode=0x90;
		KeyFlag2 . bit . b0=0;		
		system_flag2 . bit . b3=1;
		cal_inc_state=0;
		KeyFlag1 . bit . b0=0;
	}
	else if(Key.TempPortD0==(0x00000002+0x00000001)){

	}
	else if(Key.TempPortD0==(0x00000002)){
		if(MainMode==0){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b0=0;
			Key.KeyBuffer=1;
		}
		else if(MainMode==1){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b0=0;
			Key.KeyBuffer=1;
		}
	}	
	else{
		KeyFlag1 . bit . b7=KeyFlag2 . bit . b0=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		KeyFlag1 . bit . b0=0;
	}
	return;
}

if(KeyFlag2 . bit . b1){
	if(Key.TempPortD0==(0x00000002)){
		if(MainMode==0){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b1=0;
			Key.KeyBuffer=1;
		}
		else if(MainMode==1){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b1=0;
			Key.KeyBuffer=1;
		}
	}	
	else if(Key.TempPortD0==(0x00000002+0x00000001)){

	}
	else{
		KeyFlag1 . bit . b7=KeyFlag2 . bit . b0=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		KeyFlag1 . bit . b0=0;
	}
}


if(KeyFlag2 . bit . b2){
	if(Key.TempPortD0==(0x00000004)){
		if(MainMode==0){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b2=0;
			Key.KeyBuffer=1;
		}
		else if(MainMode==1){
			KeyFlag1 . bit . b0=1;
			KeyFlag2 . bit . b2=0;
			Key.KeyBuffer=1;
		}
	}	
	else if(Key.TempPortD0==(0x00000004+0x00000001)){

	}
	else{
		KeyFlag1 . bit . b7=KeyFlag2 . bit . b0=0;		
		Key.MultiKeyTime=0; 	
		Key.MultiKeyCode=0; 	
		KeyFlag1 . bit . b0=0;
	}
	return;
}



if(Key.TempPortD0==(0x00000002+0x00000004+0x00000010))			
{	KeyFlag1 . bit . b7=1;		Key.MultiKeyCode=1;		ClearHasKey();	}

else if(Key.TempPortD0==(0x00000002+0x00000004+0x00000010))	
{	KeyFlag1 . bit . b7=1;		Key.MultiKeyCode=2;		ClearHasKey();	}

else if(Key.TempPortD0==(0x00000002+0x00000001))		
{	KeyFlag1 . bit . b7=1;		Key.MultiKeyCode=3;		ClearHasKey();	}
else if(Key.TempPortD0==(0x00000004+0x00000001))		
{	KeyFlag1 . bit . b7=1;		Key.MultiKeyCode=5;		ClearHasKey();	}


else if(Key.TempPortD0==(0x00000004+0x00000010))		
{	KeyFlag1 . bit . b7=1;		Key.MultiKeyCode=4;		ClearHasKey();	}
else
{	KeyFlag1 . bit . b7=KeyFlag2 . bit . b0=0;		Key.MultiKeyTime=0;		Key.MultiKeyCode=0;		}

	

if(!KeyFlag1 . bit . b7)
	return;



if(Key.MultiKeyTime>10){
	switch(Key.MultiKeyCode) 
	{
		case 1:
			if(Key.MultiKeyTime>20){
				Key.MultiKeyTime=0;
				KeyFlag1 . bit . b0=0;
				if(MainMode>=0x70)
					break;

				
				Force_IdleMode();
				MainMode=0x70;
				beep_flag1 . bit . b0=1;
				KeyFlag1 . bit . b5=1;
				
				rs485_1set_flag . bit . b4=1;
			}
			break;

		case 2:
			if(Key.MultiKeyTime>20){
				Key.MultiKeyTime=0;

				
					Action.Mode1=0;
					Action.Mode2=0;
					str_flag1 . bit . b5=0;
					Display.SegStartAddr=0;
					mode_flag . bit . b0=0;
					mode_flag . bit . b1=0;
					KeyFlag1 . bit . b5=1;
					MainMode=0xC0;

					while(1)
					{
						F_2mSecProcess();
						F_KeyboardScan();	
						
						F_RxProcess0_FmMCU();	
						
						F_safeykey();
						F_BeepProcess();
						
						KeyFlag1 . bit . b0=0;
					}
				
			}
			break;	

		case 3:
			if(Key.MultiKeyTime>10){
				Key.MultiKeyTime=0;
				if(MainMode==0)
					KeyFlag2 . bit . b0=1;
			}
			else if(Key.MultiKeyTime>1){
				if(MainMode==1 || MainMode==0)
					KeyFlag2 . bit . b1=1;
			}
			break;	

		
		case 5:
			if(Key.MultiKeyTime>1){
				Key.MultiKeyTime=0;
				if(MainMode==1 || MainMode==0)
					KeyFlag2 . bit . b2=1;
			}
			break;	

		case 4:
			if(Key.MultiKeyTime>25){
			
				beep_flag1 . bit . b0=1;
				Key.MultiKeyTime=0;

				F_Show7Seg(0x00, 2);
				F_Show7SegP(0x05, 1);		
				F_Show7Seg(0x04, 0);		

				MainMode=0xC0;

#line 348 "SRC/CS_Keyboard.c"

				
			}
			break;

			default:
				
				break;	
			
	}	
}
else if(Key.MultiKeyTime>1){
	if(Key.MultiKeyCode==3){
		if(MainMode==1 || MainMode==0)
			KeyFlag2 . bit . b1=1;
	}
	else if(Key.MultiKeyCode==5){		
		Key.MultiKeyTime=0;
		if(MainMode==1 || MainMode==0)
			KeyFlag2 . bit . b2=1;
	}
}


}






void F_KeyPORTDBuffer_OrSum(void)
{
uChar OrSum,i;
if(KeyFlag1 . bit . b5)
{
	OrSum=0;
	for(i=0;i<1;i++)
		OrSum+=Key.PORTDBuffer[i];
	if(OrSum==0)
	{
		KeyFlag1 . bit . b5=0;
		
		ClearHasKey();
	}
}
}








void F_HoldKeyProcess(void)
{
if(KeyFlag1 . bit . b2)
{
beep_flag1 . bit . b0=0;	
if(ContinuousTime > R_HoldTime_Unit) 
{
	ContinuousTime=0;

	if(Key . TempPortD0==0x00000002)
		{	Key.KeyBuffer=2;			R_HoldTime_Unit = 10;	}
	else if(Key . TempPortD0==0x00000004)
		{	Key.KeyBuffer=3;		R_HoldTime_Unit = 10;	}
		
	else if(Key . TempPortD0==0x00000010)
		{	Key.KeyBuffer=5;			R_HoldTime_Unit = 10;	}
	else if(Key . TempPortD0==0x00000020)
		{	Key.KeyBuffer=6;		R_HoldTime_Unit = 10;	}
	else if(Key . TempPortD0==(0x00000002+0x00000010)){
		Key.KeyBuffer=2;			R_HoldTime_Unit = 10;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=1;
		}
	}
	else if(Key . TempPortD0==(0x00000002+0x00000020)){
		Key.KeyBuffer=2;			
		R_HoldTime_Unit = 10;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=2;
		}
	}
	else if(Key . TempPortD0==(Key . TempPortD0+0x00000010)){
		Key.KeyBuffer=2;			R_HoldTime_Unit = 10;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=1;
		}
	}
	else if(Key . TempPortD0==(Key . TempPortD0+0x00000020)){
		Key.KeyBuffer=2;			R_HoldTime_Unit = 10;
		if(spd_inc_key_delay==0){
			spd_inc_key_delay=3;
			inc_key_check=2;
		}
	}


#line 532 "SRC/CS_Keyboard.c"
	
	if(Key.TempPortD0)	
		KeyFlag1 . bit . b0=1; 
	else		
		ClearHoldKeyStatus();
			
}
else if(ContinuousTime>2){		
	if(spd_inc_key_delay==0){
		if(Key . TempPortD0==(0x00000002+0x00000010)){
			
			spd_inc_key_delay=3;
			inc_key_check=1;
			ContinuousTime=0;
		}
		else if(Key . TempPortD0==(0x00000002+0x00000020)){
			
			
			spd_inc_key_delay=3;
			inc_key_check=2;
			ContinuousTime=0;
		}
		else if(Key . TempPortD0==(0x00000004+0x00000010)){
			
			spd_inc_key_delay=3;
			inc_key_check=1;
			ContinuousTime=0;
		}
		else if(Key . TempPortD0==(0x00000004+0x00000020)){
			
			spd_inc_key_delay=3;
			inc_key_check=2;
			ContinuousTime=0;
		}
	}
}

}
}





void F_KeyboardScan(void)
{
  

F_HoldKeyProcess();

F_CheckMultiKey();



if(system_flag1 . bit . b7){
	system_flag1 . bit . b7=0;


	if(key_delay){
		KeyFlag1 . bit . b4=0;
		KeyFlag1 . bit . b0=0;
		return;
	}


	Key.BufData= Key.PORTDBuffer[Key.ScanLine];

	if(!KeyFlag1 . bit . b4){
		F_ScanLine();
		if((Key.TempPortD ^ Key.BufData)==0)
			KeyFlag1 . bit . b4=0;
		else{
			Key.XorPortD = Key.TempPortD ^ Key.BufData;
			KeyFlag1 . bit . b4=1;
			Key.ScanLine--;
		}
		Key.ScanLine++;
		if(Key.ScanLine>=1)
			Key.ScanLine=0;
	}
	else{ 		

		KeyFlag1 . bit . b4=0;
		F_ScanLine();


		if(Key.TempPortD ^ Key.BufData == Key.XorPortD) 
		{
			F_CalKeyValue();
		 
			Key.KeyBuffer+=T_ScanLine_HeadValue[Key.ScanLine];


#line 631 "SRC/CS_Keyboard.c"

		 	Key.KeyBuffer=T_KeyMapping[Key.KeyBuffer];



		 	
		 	Key.BufData = Key.PORTDBuffer[Key.ScanLine] = ((~Key.XorPortD)^(~Key.BufData)); 


			
			if(Key.BufData && Key.XorPortD) 
			{





#line 658 "SRC/CS_Keyboard.c"

				if(MainMode==1){
					if(Key.KeyBuffer==2||Key.KeyBuffer==3)
					{	 KeyFlag1 . bit . b2 = 1;		 R_HoldTime_Unit=100;  }	 
				 	else if(Key.KeyBuffer==5||Key.KeyBuffer==6)
					{	 KeyFlag1 . bit . b2 = 1;		 R_HoldTime_Unit=100;  }	 
				}
				
				ContinuousTime=0; 
				Action.SleepTime=0;
			}
		 	
		 	else{
				KeyFlag1 . bit . b2=0;
				R_HoldTime_Unit=100;
				
				
				KeyFlag1 . bit . b0=1;

				
			 
				if(main_flag1 . bit . b0){
					Force_IdleMode();
					ClearHasKey();
					KeyFlag1 . bit . b0=0;
					main_flag1 . bit . b0=0;
				 	beep_flag1 . bit . b0=1;
	
					Reset();
				}
		 	}			 
		}
	}
}
 
F_KeyPORTDBuffer_OrSum();
 

}

#line 22 "___Main.c"
#line 1 "SRC/CS_Main_Sub.c"




void F_normal_mode(void)
{




}



void ClearActionMode(void) 
{
Action.Mode1=0;
Action.Mode2=0;
Action.Mode3=0;
Action.Mode4=0;
mode_flag . bit . b0 = 0; 
mode_flag . bit . b1 = 0; 
main_flag1 . bit . b1=0;

str_priority_flag.byte=0;




}



void check_incline_zero(void)
{
	
Inc.Set8=0;
if(Inc.AD8>(inc_table_ad[Inc.Set8]+(inc_ad_diff_div2))){ 
	incline_flag2 . bit . b4=1;	
	incline_flag2 . bit . b3=1;
	
}
if((Inc.AD8+(inc_ad_diff_div2))<inc_table_ad[Inc.Set8]){ 
	incline_flag2 . bit . b4=1;	
	incline_flag2 . bit . b3=1;
}

}




void F_dist_down_event(void)
{
if(!main_flag1 . bit . b5)
	return;

main_flag1 . bit . b5=0;
main_flag1 . bit . b4=0;

Action.Mode1=06;		

beep_flag1 . bit . b3=1;

mode_flag . byte=0;



}



void clear_ble_ftms_data(void)
{

Speed.AvgValue8Data=0;
Speed.AvgValue8Cnt=0;
avg_speed_1mm=0;
avg_rpm=0;
avg_rpm_sum=0;
avg_rpm_cnt=0;

avg_watt_sum=0;
avg_watt_cnt=0;	
avg_watts=0;

ble_TTsec=0;
Distance.meter_ftms=0;

real_rpm=real_speed_10m=0;	
watts=0;

}






void F_idle_mode_init(void)
{

	Speed.Set16=0;
	Speed.Set8=0;
	Inc.Set8_backup=0;

	
	main_flag1 . bit . b1=0;
	main_flag1 . bit . b2=0;
	main_flag1 . bit . b3=0;
	main_flag1 . bit . b4=0;			
	main_flag2 . bit . b2=0;
	select_flag.byte=0; 	
	DisplayChangeFlags4 . bit . b5=0;	
	DisplayChangeFlags4 . bit . b6=0;	
	main_flag1 . bit . b6=0;		
	
	mode_flag . byte=0;






	Action.Level=0;



	
	Time.SetMinute=0;
	Time.Minute=Time.SetMinute;
	Time.Second=0;	
	Time.TotalSec=0;
	Time.TotalMin16=0;
	Action.SleepTime=0;
	time_flag . bit . b0=0; 			
	time_flag . bit . b1=0;			
	

	
	vertical_10cm=vertical=0;
	Distance.for1m=Distance.meter_temp=Distance.Temp=Distance.Value=0;
	TempDist16=0;


	

	



	
	MainMode=0;
	Action.Mode1=00;
	
}



void chk_back_to_idle(uInt idle_timr)
{
#line 194 "SRC/CS_Main_Sub.c"
}




void F_show_real_spd(void)
{

	if(DisplayChangeFlags1 . bit . b0){
		if(real_speed>79){
			DisplayChangeFlags1 . bit . b0=0;
			real_speed=80;
		}
		
		_2BCDData=real_speed;
		Display_7Seg8p_2s();
	}
}




void F_cal_real_spd(void)
{
	uInt spd_idx_temp;






	spd_idx_temp=inverter_H_page/60;

	if(spd_idx_temp<=10){
		real_speed=spd_idx_temp;
	}
	else{
		if(inverter_H_page>T_spd16_km[spd_idx_temp]){
			while(1){
				if(inverter_H_page>T_spd16_km[spd_idx_temp]){
					spd_idx_temp++;
					if(spd_idx_temp>349){
						real_speed=350;
						break;
					}
				}
				else{
					real_speed=spd_idx_temp;
					break;
				}
			}
		}
		else{
			while(1){
				spd_idx_temp--;
				if(inverter_H_page>T_spd16_km[spd_idx_temp]){
					real_speed=spd_idx_temp;
					break;
				}
				else{
					if(spd_idx_temp<11){
						real_speed=10;
						break;
					}
				}

			}
		}
	}


	real_speed_10m=real_speed;
	real_speed_10m*=10;
}




void F_DataProcess(void)
{
if(system_flag1 . bit . b1)
{	
	system_flag1 . bit . b1=0;
	Time.Temp++;

	if(Time.Temp>=4)		
	{
		Time.Temp=0;
		Action.SleepTime=0;

		F_cal_real_spd();
		F_show_real_spd();
		Cal_watts();
		Cal_rpm();
		Cal_Time();			
		Cal_Distance();
		Cal_vertical();
		Cal_OdoMeter();
		Cal_OdoTime();

		if(app_status_Flag0 . bit . b3){
			app_status_Flag0 . bit . b4=1;
		}
		
		test32_6=30;
		
		

		Speed.AvgValue8Data+=real_speed_10m;
		Speed.AvgValue8Cnt++;
		avg_speed_1mm=(Speed.AvgValue8Data*2)/Speed.AvgValue8Cnt;		
		avg_speed_1mm*=5000;
#line 313 "SRC/CS_Main_Sub.c"
		
		if(ant_status_Flag1 . bit . b0 || ble_status_Flag1 . bit . b0){
			avg_rpm_sum+=gem3_rpm;
			avg_watt_sum+=gem3_watt;

		}
		else{
			if(app_status_Flag2 . bit . b1){
				avg_rpm_sum=0;
				avg_watt_sum=0;
			}
			else{
				avg_rpm_sum+=real_rpm;
				avg_watt_sum+=watts;
			}
		}
		avg_rpm_cnt++;
		avg_rpm=avg_rpm_sum/avg_rpm_cnt;		

		avg_watts=avg_watt_sum/avg_rpm_cnt;


		
		inc_avg_timer++;
		if(inc_avg_timer>4){
			inc_avg_timer=0;
			inc_avg_data+=Inc.Set8;
			inc_avg_cnt++;
		}
		
		MeterTime++;



		Time.TotalSec++;
		if(Time.TotalSec>=60)
		{
			Time.TotalSec=0;
			Time.TotalMin16++;

			if(Time.TotalMin16>99)
				Time.TotalMin16=0;
		}




	}
}
}






void F_321go_load(void)
{
	
Speed.Set8=80;			
speed_flag . bit . b4=1;		

if(Inc.Set8_backup){			
	Inc.Set8=Inc.Set8_backup;
	Inc.Set8_backup=0;
	incline_flag2 . bit . b4=1;		


}
else{
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();
}

if(spi_led_flag1 . bit . b1){
	spi_led_flag1 . bit . b1=1;
	SPI_Init();
	NVIC_EnableIRQ(SPI0_IRQn);
	NVIC_EnableIRQ(SPI2_IRQn);
}

mode_flag . byte=0;


DisplayChangeFlags1 . bit . b0=1;
F_show_real_spd();




spi_led_flag1 . bit . b0=1;

if(main_flag1 . bit . b2){
	Action.Mode1=05;
}
else{
	Action.Mode1=03;
}







#line 450 "SRC/CS_Main_Sub.c"
}






void display_run_init(void)
{

if(!mode_flag . bit . b0){
	mode_flag . bit . b0=1;
	F_Clear7Seg_all();

	
	if(app_status_Flag0 . bit . b3==0){
		app_status_Flag0 . bit . b2=1;
	}

	
	
	
}

if(Action.ModeTime==0){
	Action.ModeTime=10;
	switch(Action.Mode2){	
		case 0: F_Show7Seg(3,1);
				Action.Mode2++;
				app_belt_state_d0=1;
				app_belt_state_d1=3;
				app_status_Flag2 . bit . b0=1;
				beep_flag1 . bit . b0=1; 					
				break;									
				
		case 1: F_Show7Seg(2,1);
				Action.Mode2++;
				
				app_belt_state_d1=2;
				app_status_Flag2 . bit . b0=1;
				beep_flag1 . bit . b0=1; 	
				break;
				
		case 2: F_Show7Seg(1,1);
				Action.Mode2++;
				
				app_belt_state_d1=1;
				app_status_Flag2 . bit . b0=1;
				beep_flag1 . bit . b0=1;
				break;
				
		case 3: Action.Mode2=0;
				beep_flag1 . bit . b0=1;
				
				app_belt_state_d1=4;
				app_status_Flag2 . bit . b0=1;
				app_delay_in_use_time=45;

				if(main_flag1 . bit . b4){
					if(Gem3.gymStatus=2){
						__nop();
					}
					else{
						if(Distance.elapsed_dist==0){	
							dist_spi_led_cnt=29;
						}
					}
					dist_spi_led_cnt_old=0xff;
				}
				F_321go_load(); 				
				break;

	}
}
}






void key_start_to_run(void)
{
	
if(!KeyFlag1 . bit . b0)	
	return;






if(speed_flag . bit . b2)		
	return;

if(!lwr_err_flag . bit . b0){		
	if(incline_flag2 . bit . b3)
		return;
}

if(Key.KeyBuffer==1)
{
	KeyFlag1 . bit . b0=0;	
	beep_flag1 . bit . b0=1;	
	start_key_cnt++;
	if(start_key_cnt<3){
		if(1==start_key_cnt){
			start_key_time=30;
		}
		return;
	}
	
	mode_flag . bit . b0=0;

	if(Action.Mode1==07){
		if(main_flag1 . bit . b2){
			main_flag1 . bit . b6=1;	
		}
	}
	else if(Action.Mode1==04){	


	}
	else{
		if(MainMode==0){
			Time.SetMinute=0;	
			MainMode=1;
			KeyFlag1 . bit . b2=0;				
		}	
	}
	
	Action.Mode1=02; 
}
}



void key_stop_direct_idle(void)
{
if(KeyFlag1 . bit . b0 && Key.KeyBuffer==1)
{		
	KeyFlag1 . bit . b0=0;
	beep_flag1 . bit . b0=1;
	KeyFlag1 . bit . b2=0;				

	F_SaveOdo();
	
	F_idle_mode_init();	
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();

	spi_led_flag1 . bit . b0=1;
	DisplayChangeFlags1 . bit . b0=0;


	Display_speed();	
	real_speed=0;
#line 614 "SRC/CS_Main_Sub.c"

	
	
	
	
	app_status_Flag0 . bit . b5=1;
	Gem3.gymStatus=128;
	app_delay_in_use_time=40;	
}				
}


void app_stop_direct_idle(void)
{
	beep_flag1 . bit . b0=1;
	KeyFlag1 . bit . b2=0;				

	main_flag1 . bit . b4=0;			
	dist_spi_led_cnt=0;
	dist_line_led();		

	F_SaveOdo();
	
	F_idle_mode_init();	
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();

	spi_led_flag1 . bit . b0=1;
	DisplayChangeFlags1 . bit . b0=0;


	Display_speed();	
	real_speed=0;
#line 654 "SRC/CS_Main_Sub.c"

	
	
	
	
	app_status_Flag0 . bit . b5=1;
	Gem3.gymStatus=128;
	app_delay_in_use_time=40;	
}


void key_stop_to_pause(void)
{
if(KeyFlag1 . bit . b0 && Key.KeyBuffer==1)
{		
	KeyFlag1 . bit . b0=0;
	beep_flag1 . bit . b0=1;
	KeyFlag1 . bit . b2=0;				

	F_SaveOdo();
	
	mode_flag . byte=0;
	Inc.Set8_backup=Inc.Set8;
	Inc.Set8=0; 
	Inc.Set8_old=0;
	check_incline_zero();


	Speed.Set16=0;
	Speed.Set8=0;
	Display_speed();	
	real_speed=0;
	real_speed_10m=0;
	app_status_Flag0 . bit . b4=1;
	spi_led_flag1 . bit . b0=1;
	DisplayChangeFlags1 . bit . b0=0;
#line 696 "SRC/CS_Main_Sub.c"

	Action.Mode1=07;

	app_status_Flag0 . bit . b5=1;
	Gem3.gymStatus=2;
}				
}





void Key_UpDn_SPD(void) 		
{
if(!KeyFlag1 . bit . b0)		
	return;






if(DisplayChangeFlags1 . bit . b0)
	return;

if(speed_flag . bit . b2)		
	return;

switch(MainMode)
{
	case 1:
		if(Key.KeyBuffer==2){
			KeyFlag1 . bit . b0=0;

			
			if(Speed.Set8<350){	
				beep_flag1 . bit . b0=1;
				Speed.Set8++;	
				speed_flag . bit . b4=1;		
				
				Display_speed();		
				spi_led_flag1 . bit . b0=1;
				
				
			}
		}
		else if(Key.KeyBuffer==3){
			KeyFlag1 . bit . b0=0;

			
			if(Speed.Set8>40){		
				beep_flag1 . bit . b0=1;
				Speed.Set8--;		
				speed_flag . bit . b4=1;
				
				Display_speed();	
				spi_led_flag1 . bit . b0=1;
				
			}
		}		
		break;

}
}








void Key_UpDn_INC(void) 		
{

if(incline_flag2 . bit . b3)		
	return;	





#line 784 "SRC/CS_Main_Sub.c"
if(lwr_err_flag . bit . b0==1){
	if(Key.KeyBuffer==5 || Key.KeyBuffer==6)
		KeyFlag1 . bit . b0=0;
	return;
}


if(!KeyFlag1 . bit . b0){
	if(inc_key_check){			
		switch(MainMode)
		{
			case 1:	
				if(inc_key_check==1){
					inc_key_check=0;
					
					if(Inc.Set8<26){
						beep_flag2 . bit . b0=1;
						Inc.Set8++; 
						incline_flag2 . bit . b4=1;
						inc_7Seg_timr=30;
						Display_incline();
					}
				}
				else if (inc_key_check==2){
					inc_key_check=0;
		
					if(Inc.Set8>0){
						beep_flag2 . bit . b0=1;
						Inc.Set8--; 	
						incline_flag2 . bit . b4=1;
						inc_7Seg_timr=30;
						Display_incline();
					}
				}		
				break;
		}
	}
}
else{
	switch(MainMode)
	{
		case 1:		
			if(Key.KeyBuffer==5){
				KeyFlag1 . bit . b0=0;
				
				if(Inc.Set8<26){
					beep_flag1 . bit . b0=1;
					Inc.Set8++; 
					incline_flag2 . bit . b4=1;
					inc_7Seg_timr=30;
					Display_incline();
				}
			}
			else if (Key.KeyBuffer==6){
				KeyFlag1 . bit . b0=0;

				if(Inc.Set8>0){
					beep_flag1 . bit . b0=1;
					Inc.Set8--; 	
					incline_flag2 . bit . b4=1;
					inc_7Seg_timr=30;
					Display_incline();
				}
			}		
			break;
	}
}
}




void Key_Alarm(void) 		
{
if(!KeyFlag1 . bit . b0)		
	return;

if(Key.KeyBuffer==4){
	KeyFlag1 . bit . b0=0;
	
	if(0==Beep_3sec_cnt){
		Beep_3sec_cnt=12;
	}
}



}



void check_cool_speed(void)
{
uInt s_i;

if(Speed.Set8>80){
	if(spd_cool_time==0){
		
		s_i=Speed.Set8%10;
		if(s_i){
			Speed.Set8-=s_i;
			if(s_i>6)
				spd_cool_time=30;
			else if(s_i<3){
				spd_cool_time=10;
			}
			else
				spd_cool_time=20;
		}
		else{
			Speed.Set8-=10;
			if(Speed.Set8==80)
				spd_cool_time=301;		
			else
				spd_cool_time=30;		
		}

		speed_flag . bit . b4=1;		
		Display_speed();		
		spi_led_flag1 . bit . b0=1;

		
		F_cal_real_spd();
		Cal_rpm();
		Cal_watts();

		if(app_status_Flag0 . bit . b3){
			app_status_Flag0 . bit . b4=1;
		}
	}
}
else{
	if(spd_cool_time==1){
		Action.Mode1=04;					
		mode_flag . byte=0;
		beep_flag1 . bit . b3=1;
	}
	else if(spd_cool_time==0){
		spd_cool_time=301;
	}
}

}



void F_manual_mode(void)
{
switch(Action.Mode1)
{
	case 00: 	
		if(!mode_flag . bit . b0)	
		{
			mode_flag . bit . b0=1;	

		}		
		
		key_start_to_run(); 		
		
		
		chk_back_to_idle(60);
		break;	

	case 01:
		
		
		chk_back_to_idle(60);
		
		break;

	case 02:		
		display_run_init();
		
		break;

	case 03:	

		if(app_delay_in_use_time==20){
			app_delay_in_use_time=0;
			app_status_Flag0 . bit . b5=1;
			Gem3.gymStatus=10;
		}
		Key_UpDn_SPD();
		Key_UpDn_INC(); 
		Key_Alarm();
		
		F_DataProcess();
		F_dist_down_event();	
		

		if(StatusFlags . bit . b2){				
			key_stop_to_pause();
		}
		else{	
			key_stop_direct_idle();
		}
		break;


	case 04:
		if(!mode_flag . bit . b0)	
		{
			mode_flag . bit . b0=1;	
			KeyFlag1 . bit . b2=0; 			
			
			F_SaveOdo();
			
			F_idle_mode_init(); 
			Inc.Set8=0; 
			Inc.Set8_old=0;
			check_incline_zero();

			spi_led_flag1 . bit . b0=1;
			DisplayChangeFlags1 . bit . b0=0;
			

			Display_speed();	
			real_speed=0;
			
			
#line 1010 "SRC/CS_Main_Sub.c"
			
			
			
			
			app_status_Flag0 . bit . b5=1;
			Gem3.gymStatus=128;
			app_delay_in_use_time=40;	
		}				
		break;

	case 06:
		if(!mode_flag . bit . b0)	
		{
			mode_flag . bit . b0=1;	
			spd_cool_time=0;

			app_status_Flag2 . bit . b0=1;
			app_belt_state_d0=2;	
			app_belt_state_d1=0;


			Inc.Set8=0; 
			Inc.Set8_old=0;
			check_incline_zero();

		}
		
		check_cool_speed();
		
		
		

		key_stop_direct_idle();

		break;
		
	case 07:
		if(!mode_flag . bit . b0)	
		{
			mode_flag . bit . b0=1;	
			
		}

		if(!StatusFlags . bit . b2){
			key_stop_direct_idle();
		}
		else if(app_status_Flag2 . bit . b3){
			app_status_Flag2 . bit . b3=0;

			app_stop_direct_idle();
		}
		else{
			if(KeyFlag1 . bit . b0){		
				if(Key.KeyBuffer==1){
					key_start_to_run();
				}
			}
		}
		break;			
}
}





void F_idle_mode(void)
{
switch(Action.Mode1)
{
	case 00:		


		if(!mode_flag . bit . b0)	
		{
			mode_flag . bit . b0=1;	
			Display_speed();

			Ble.IncAD16=0;
			if(app_status_Flag0 . bit . b3==1){
				set_gym_simu_garde_data();
				app_status_Flag2 . bit . b2=1;
			}
		}

		if(app_delay_in_use_time==20){
			app_delay_in_use_time=0;
			app_status_Flag0 . bit . b5=1;
			Gem3.gymStatus=1;
			clear_ble_ftms_data();
			if(app_status_Flag0 . bit . b3==0){
				test16_20++;
				app_status_Flag0 . bit . b1=1;
			}
		}
		else{
			if(KeyFlag1 . bit . b0){		
				if(Key.KeyBuffer==1){
					key_start_to_run();
				}
			}
		}

}
}


#line 23 "___Main.c"
#line 1 "SRC/CS_Spd_Inc.c"

void f_cal_speed(void)	
{
	
if(spd_flag . bit . b0)		
{
	spd_flag . bit . b0 = 0;
	

	Speed.RPM=Speed.CalCounter*30030/Speed.CalTime;	
	if(Speed.RPM>10000)			
		Speed.RPM=10000;

	Speed.RPM>>=2;		
}

}









void SpeedProcess(void)
{



if(!speed_flag . bit . b4)
	return;


speed_flag . bit . b4=0;


if(Speed.Set8==0)
	speed_PG_err_timr=0;

if(Speed.Set8==0){
	Speed.Set16=0;
}
else{	
	
	if(StatusFlags . bit . b0){
		Speed.Set16=T_spd16_km[Speed.Set8];		
	}
	else{
		Speed.Set16=T_spd16_km[Speed.Set8];	
	}
	
}
}





void inc_stop(void)
{
	if(ITE_Flags . bit . b2)
		return;
	
	rs485_1set_flag . bit . b0=1;
	rs485_1set_flag . bit . b1=1;
}






void Incline_process_enable(void)
{
if(lwr_err_flag . bit . b0)
	return;

if(!incline_flag2 . bit . b4)	
	return;

incline_flag2 . bit . b4=0;

Inc.SetAD8=inc_table_ad[Inc.Set8];

rs485_1set_flag . bit . b2=1;
incline_flag1 . bit . b3=1;
incline_flag1 . bit . b4=1;

inc_state=0x05;
inc_ad_chg_timr=0;
Inc.Set8_old=Inc.Set8;	

}




void inc_err_detect(void)
{
if(MainMode!=0x70){
	if(lwr_err_flag . bit . b0)
		return;
}


#line 119 "SRC/CS_Spd_Inc.c"


if(!incline_flag1 . bit . b4)
	return;

inc_ad_chg_timr++;
rs485_1set_flag . bit . b0=1;		
if((Inc.AD8>=Inc.AD8_Old+4) || (Inc.AD8_Old>=Inc.AD8+4)){	
	Inc.AD8_Old=Inc.AD8;
	inc_ad_chg_timr=0;
}


if(0xC0==MainMode)
	return;

if(0x90==MainMode)		
	return;


if(MainMode>=0 && MainMode<=5){
	if(inc_ad_chg_timr>11){
		inc_err_cnt++;
		if(inc_err_cnt>4){		
			lwr_err_flag . bit . b0=1;
		}
		incline_flag2 . bit . b4=0;	
		incline_flag2 . bit . b3=0;
		incline_flag1 . bit . b4=0;
		inc_stop();
		inc_state=0x01;
	}
}
else{
	if(MainMode!=0x90){
		if(inc_ad_chg_timr>11){
			if(inc_ad_chg_timr>10)
				inc_ad_chg_timr=10;
			inc_stop();

			incline_flag2 . bit . b4=0;	
			incline_flag2 . bit . b3=0;
			incline_flag1 . bit . b4=0;		
			inc_state=0x01;
		}
	}
}
}




#line 24 "___Main.c"

#line 1 "SRC/CS_TestMode.c"
#line 356 "SRC/CS_TestMode.c"

void F_FactoryMode(void)
{
	
if(system_flag2 . bit . b3){
	switch(cal_inc_state)
	{
		case 0:		
			mode_flag . bit . b0=0;
			rs485_1set_flag2 . bit . b2=1;
			rs485_cal_inc_ctrl=0x80;
			inc_ad_chg_timr=0;
			eng_mode_250ms=0;

			incline_flag1 . bit . b4=1;				
			inc_state=0x05;
			cal_inc_state++;

			Inc.ADMax=Inc.ADMin=Inc.AD8;
			break;

		case 1:
			if(rs485_inc_cal_state&0x01){	
				cal_inc_state++;
				inc_ad_chg_timr=0; 		
			}		

			if(inc_ad_chg_timr>35){
				cal_inc_state=0x23;
				rs485_1set_flag2 . bit . b2=1;
				rs485_cal_inc_ctrl=0;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}		
			break;

		case 2:
			if(eng_mode_250ms>1){
				eng_mode_250ms=0;
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
				Display._7Seg16[0]|=0x8000;
			}
			
			if(Inc.ADMax<Inc.AD8)
				Inc.ADMax=Inc.AD8;
			
			if(rs485_inc_cal_state&0x02){	
				cal_inc_state++;
				inc_ad_chg_timr=0; 		
			}	

			if(inc_ad_chg_timr>35){
				cal_inc_state=0x23;
				rs485_1set_flag2 . bit . b2=1;
				rs485_cal_inc_ctrl=0;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}	
			break;

		case 3:
			if(eng_mode_250ms>1){
				eng_mode_250ms=0;
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
				Display._7Seg16[0]|=0x8000;
				Display._7Seg16[1]|=0x8000;
			}

			if(Inc.ADMin>Inc.AD8)
				Inc.ADMin=Inc.AD8;
			
			if(0==(rs485_inc_cal_state&0x03)){	
				rs485_1set_flag2 . bit . b2=1;
				rs485_cal_inc_ctrl=0;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);

				inc_ad_chg_timr=0; 		
				incline_flag1 . bit . b4=0; 
				inc_state=0x01;
				mode_flag . bit . b0=0;					

				if(Inc.ADMax>(Inc.ADMin+400))
					cal_inc_state=0x20;
				else	
					cal_inc_state=0x23;
			}		

			if(inc_ad_chg_timr>35){
				cal_inc_state=0x23;
				rs485_1set_flag2 . bit . b2=1;
				rs485_cal_inc_ctrl=0;
				Force_Wait(5);				
				inc_stop();
				Force_Wait(7);
			}	
			break;

		case 0x20:		
			if(!mode_flag . bit . b0){
				mode_flag . bit . b0=1;
			
				if(Inc.ADMax>990 || Inc.ADMax<10 || Inc.ADMin>990 || Inc.ADMin<10){
					Inc.ADMax=800;
					Inc.ADMin=200;
					F_Show7Seg(14,2);
					F_Show7Seg(6,1);
					F_Show7Seg(24,0);		
					lwr_err_flag . bit . b0=1;
					beep_flag1 . bit . b3=1;
				}
				else{
					SYS_UnlockReg();
					 
					((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
					((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |= (0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4)); 			
					FMC_Erase(0x21800);
					FMC_Write(0x21800,Inc.ADMax);	
					FMC_Write(0x21804,Inc.ADMin);	
					
					
					((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
					SYS_LockReg();

					F_Show7Seg(15,2);
					F_Show7Seg(20,1);
					F_Show7Seg(24,0);		

					beep_flag1 . bit . b1=1;
					Force_Wait_Beep(30);

					set_inc_table();

					Display_speed();							
					check_incline_zero();				
					system_flag2 . bit . b3=0;
					mode_flag . bit . b0=0;
					cal_inc_state=0;
					MainMode=0;
				}

			}
			
			if(KeyFlag1 . bit . b0){
				if(Key.KeyBuffer==1){
					MainMode=0;
					beep_flag1 . bit . b0=1;
					system_flag2 . bit . b3=0;
					mode_flag . bit . b0=0;
					cal_inc_state=0;
					if(0==lwr_err_flag . bit . b0)
						check_incline_zero();
				}
			}
			break;

		case 0x23:
			if(!mode_flag . bit . b0){
				mode_flag . bit . b0=1;

				F_Show7Seg(14,2);
				F_Show7Seg(6,1);
				F_Show7Seg(24,0);		
				lwr_err_flag . bit . b0=1;
				beep_flag1 . bit . b3=1;
			}

			if(KeyFlag1 . bit . b0){
				if(Key.KeyBuffer==1){
					MainMode=0;	
					beep_flag1 . bit . b0=1;
					mode_flag . bit . b0=0;
					system_flag2 . bit . b3=0;
					cal_inc_state=0;
				}
			}
			break;

		default:
			break;
	}
}
else{


}
}








void PowerDownFunction(void)
{
	




	 
	SYS_UnlockReg();




     
    while(!((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x30000)))->FIFOSTS) & (0x1ul << (28))) >> (28)));
    while(!((((((UART_T *) (((0x40000000UL) + 0x00040000) + 0x33000)))->FIFOSTS) & (0x1ul << (28))) >> (28)));
	
	NVIC_DisableIRQ(UART0_IRQn);
	NVIC_DisableIRQ(UART3_IRQn);


	CLK_DisableModuleClock(((((1) & 0x03) << 30)|((((12)) & 0x1f) << 0) | (((2) & 0x03) << 28)|(((3) & 0x07) << 25)|(((2) & 0x1f) << 20)| (((0x0) & 0x03) << 18)|(((0x0) & 0xff) << 10)|(((0x0) & 0x1f) << 5)));
	CLK_DisableModuleClock(((((1) & 0x03) << 30)|((((14)) & 0x1f) << 0) | (((2) & 0x03) << 28)|(((3) & 0x07) << 25)|(((6) & 0x1f) << 20)| (((0x0) & 0x03) << 18)|(((0x0) & 0xff) << 10)|(((0x0) & 0x1f) << 5)));


	CLK_DisableModuleClock(((((1) & 0x03) << 30)|((((16)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)));
	CLK_DisableModuleClock(((((1) & 0x03) << 30)|((((19)) & 0x1f) << 0)| (((1) & 0x03) << 28)|(((3) & 0x07) << 25)|(((24) & 0x1f) << 20)| (((0) & 0x03) << 18)|(((0x0F) & 0xff) << 10)|(((8) & 0x1f) << 5)));

	TIMER_Stop(((TIMER_T *) (((0x40000000UL) + 0x00040000) + 0x10000)));
	TIMER_Stop(((TIMER_T *) ((((0x40000000UL) + 0x00040000) + 0x10000) + 0x20)));

	NVIC_DisableIRQ(TMR0_IRQn);
	NVIC_DisableIRQ(TMR1_IRQn);

    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPA_MFPL &= ~((0xful << (12)) | (0xful << (8)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPD_MFPH &= ~((0xful << (16)) | (0xful << (20)));

    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPC_MFPL &= ~((0xful << (12)));
    ((SYS_T *) ((0x40000000UL) + 0x00000))->GPE_MFPH &= ~((0xful << (12)));

	SPI_EnableAutoSS(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x20000)), ((0x1ul << (0))), (0x0));
	SPI_EnableAutoSS(((SPI_T *) (((0x40000000UL) + 0x00040000) + 0x22000)), ((0x1ul << (0))), (0x0));

	((GPIO_T *) ((0x40000000UL) + 0x04000))->MODE=(0x0UL << (2)) | (0x0UL << (4)) | (0x0UL << (6));
	
	((GPIO_T *) ((0x40000000UL) + 0x040C0))->MODE=(0x0UL << (24)) | (0x0UL << (26));
	((GPIO_T *) ((0x40000000UL) + 0x04100))->MODE=(0x0UL << (22)) | (0x0UL << (24)) | (0x0UL << (26));

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((3)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2))))=1;

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((3)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((11)<<2))))=0;


	 
	((CLK_T *) ((0x40000000UL) + 0x00200))->APBCLK0 &= ~(0x1ul << (28));







     
    ((SCB_Type *) ((0xE000E000UL) + 0x0D00UL) )->SCR |= (1UL << 2);

     
    ((CLK_T *) ((0x40000000UL) + 0x00200))->PWRCTL |= ((0x1ul << (7)) | (0x1ul << (8)));


	

     
    __wfi();
}



void PowerUpFunction(void)
{
	NVIC_DisableIRQ(GPD_IRQn);

	 
	((CLK_T *) ((0x40000000UL) + 0x00200))->APBCLK0 |= (0x1ul << (28));

	ev_Enable_INT();

	NVIC_EnableIRQ(UART0_IRQn);	
	NVIC_EnableIRQ(UART3_IRQn);
}


void F_CheckSleep(void)
{	







if(Action.SleepTime>=1800)	


{
	main_flag1 . bit . b0=1;	
	rs485_flag3 . bit . b5=1;

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((0)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(5))) + ((2)<<2))))=0;

	F_Clear7Seg_all();
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((11)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((12)<<2))))=0;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((15)<<2))))=0;


	
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((12)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((13)<<2))))=1;	

	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((6)<<2))))=1;
	(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((4)<<2))))=0;


	Force_Wait(10);
	rs485_flag3 . bit . b5=0;
#line 696 "SRC/CS_TestMode.c"

	Force_Wait(10);
		

	E_erp_init();		

L_not_key_wakeup:
	
	PowerDownFunction();
	
	Delay1ms();
	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((0)<<2))))==1)
		goto L_not_key_wakeup;
	
	Delay1ms();
	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((0)<<2))))==1)
		goto L_not_key_wakeup;
	
	Delay1ms();
	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(1))) + ((0)<<2))))==1)
		goto L_not_key_wakeup;








	Delay500ms();
	Delay500ms();

	Action.SleepTime=0;
	KeyFlag1 . bit . b0=0;
	F_idle_mode_init();
	Key.KeyBuffer=0;
	Key.TempPortD0=Key.TempPortD1=Key.TempPortD2=Key.TempPortD3=Key.TempPortD4=0;

	Reset();

}
}






void error_to_stop_inverter(void)
{

cal_inc_state=0;
system_flag2 . bit . b3=0;
system_flag3 . bit . b0=0;
rs485_1set_flag.byte=0;
rs485_1set_flag2.byte=0;

}


void prodcut_test_mode(void)
{

if(!KeyFlag1 . bit . b0)
	return;

if(Key.KeyBuffer==1){
	KeyFlag1 . bit . b0=0;
	beep_flag1 . bit . b0=1;
	MainMode=0;	
	Display_speed();	
	
}
else if(Key.KeyBuffer==4){
	KeyFlag1 . bit . b0=0;
	beep_flag1 . bit . b0=1;
	if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((8)<<2))))){
		F_Show7Seg(22, 0);		
		F_Show7Seg(23, 1); 	
		F_Show7Seg(14, 2);
	}
	else{
		if((*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(4))) + ((10)<<2))))){
			F_Show7Seg(8, 0);		
			F_Show7Seg(6, 1); 	
			F_Show7Seg(14, 2);

		}
		else{
			F_Show7Seg(10, 0);		
			F_Show7Seg(6, 1); 	
			F_Show7Seg(14, 2);
		}

	}
}


}


void F_SafetyMode(void)
{

if(!KeyFlag1 . bit . b0)
	return;

if(Key.KeyBuffer==1){
	KeyFlag1 . bit . b0=0;
	beep_flag1 . bit . b0=1;
	MainMode=0;	
	Display_speed();	
	check_incline_zero();
}

}


void F_ErrorMode(void)
{
	if(!mode_flag . bit . b0){
		mode_flag . bit . b0=1;
		beep_flag1 . bit . b3=1;
	}	
	
	if(!KeyFlag1 . bit . b0)
		return;


	
	if(lwr_err_flag . bit . b0){
		if(Key.KeyBuffer==1){
			KeyFlag1 . bit . b0=0;
			beep_flag1 . bit . b0=1;
			if(!mode_flag . bit . b0){
				if(Inc.AD8>999)
					Inc.AD8=999;
				_2BCDData=Inc.AD8;
				Display_7Seg8();
			}
			else{
				if(eng_mode_250ms>1){
					eng_mode_250ms=0;
					if(Inc.AD8>999)
						Inc.AD8=999;
					_2BCDData=Inc.AD8;
					Display_7Seg8();
				}
			}
		}
	}
	else{


	}
}



void F_safeykey(void)
{
if(ITE_Flags . bit . b2)
	return;
	
if(0==(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((1)<<2))))){
	safty_timer++;
	if(safty_timer>30){
		Speed.Set8=0;	
		Speed.Set16=0;
		lwr_err_flag . bit . b6=1;
		safty_timer=0;
		cmd_switch=0;

		inc_stop();
		cal_inc_state=0;
		system_flag2 . bit . b3=0;

		F_idle_mode_init();		
		clear_ble_ftms_data();
		real_speed=0;			
		
		MainMode=0x20;
		beep_flag1 . bit . b3=1;
		Beep_3sec_cnt=0;
		spi_led_flag1 . bit . b0=1;
		flash_line_led();
		F_Show7Seg(5,2);
		F_Show7Seg(10,1);	
		F_Show7Seg(15,0);	
		ClearActionMode();

		Gem3.gymStatus=1;		
		if(app_status_Flag0 . bit . b3){
			app_status_Flag0 . bit . b5=1;
		}
		
		while(1){
			F_2mSecProcess();			
			F_BeepProcess();		
			F_RxProcess0_FmMCU();	


			inverter_H_page=100;







			

			if(1==(*((volatile uint32_t *)((((0x40000000UL) + 0x04800)+(0x40*(2))) + ((1)<<2))))){

				safty_timer++;				
				if(safty_timer>10000){
					Speed.Set16=0;	
									
					lwr_err_flag . bit . b6=0;	

					err_flag . bit . b3=0;		
					
					safty_timer=0;					
					rs485_err_37_timr=0;	



					inverter_H_page=100;
					Force_Wait(1);		
					
					inverter_H_page=100;
					Force_Wait(1);		
					
					inverter_H_page=100;
#line 939 "SRC/CS_TestMode.c"

					rs485_1set_flag . bit . b4=1;
					rs485_1set_flag . bit . b3=1;
					Force_Wait(4);		

					rs485_1set_flag . bit . b3=1;
					rs485_1set_flag . bit . b4=1;
					Action.ModeTime=8;
					while(Action.ModeTime){				
						F_2mSecProcess();			
						F_RxProcess0_FmMCU();	
						
					}

					if(rs485_flag2 . bit . b2){					
						rs485_1set_flag . bit . b4=1;
						rs485_1set_flag . bit . b3=1;
					
						rs485_err_21_timr=0;
						cmd_switch=2;
						Action.ModeTime=5;
						while(Action.ModeTime){
							F_2mSecProcess();			
							F_RxProcess0_FmMCU();	
						}	
					}
					break;

				
				}
			}
			else{
				safty_timer=0;
			}

		}
	}
}
else
	safty_timer=0;
}



void ChkLdromStop(void)
{
	uLong ckh_ldrom_stop;
	ckh_ldrom_stop=FMC_Read(0x3e000);
	if(0xffffffff==ckh_ldrom_stop){

		SYS_UnlockReg();
			 
		((FMC_T *) ((0x40000000UL) + 0x0C000))->FTCTL |= (0x7ul << (4));
		((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL |=	(0x1ul << (0)) | (0x1ul << (3)) | (0x1ul << (4));

		FMC_Write(0x3e000,0xA5A5A5A5); 

		((FMC_T *) ((0x40000000UL) + 0x0C000))->ISPCTL=0;
		SYS_LockReg();
	}

}

#line 26 "___Main.c"



#line 1 "SRC/CS_safety_test.c"
















 

void GenerateCRCTable(void)
{
    uLong i, j;
    uChar CRCPoly = 0x89;  

    
    for (i = 0; i < 256; i++) {
        CRCTable[i] = (i & 0x80) ? i ^ CRCPoly : i;
        for (j = 1; j < 8; j++) {
            CRCTable[i] <<= 1;
            if (CRCTable[i] & 0x80)
                CRCTable[i] ^= CRCPoly;
        }
    }
}



uChar CRCAdd(uChar CRC_s, uChar message_byte)
{
    return CRCTable[(CRC_s << 1) ^ message_byte];
}


uChar getCRC(uChar message[], uLong length)
{
    uLong i;
    uChar CRC_s=0;

    for (i = 0; i < length; i++)
        CRC_s=CRCAdd(CRC_s, message[i]);
    return CRC_s;
}

uChar IEC60730_Flash_Test(uLong nStartAddr, uLong nLength)
{
	return 0;
}



uChar CRCAdd_runtime(uChar CRC_s, uChar message_byte)
{	
    return CRCTable[(CRC_s << 1) ^ message_byte];
}



void IEC60730_Flash_Test_runtime(void)
{

}



void IEC_chk_err_occur(void)
{
	if(IEC60335_err_flags.byte>0){
		DelayX(3);

		inc_stop();
		Speed.Set8=0;
		Speed.Set16=0;

		

		lwr_err_flag . bit . b7=1;

		rs485_flag . bit . b6=0;
		
		


		
		Action.Mode1=0;
		
		while(1)	
		{	
			F_2mSecProcess();		
			
			F_RxProcess0_FmMCU();
		}		
	}
}


uChar IEC60730_Interrupt_Test()
{

		
	InitSysTick();

#line 146 "SRC/CS_safety_test.c"
	return 1;  

}





void IEC_init_chk(void)
{


}




static void Init_WDT(void)
{
	
	SYS_UnlockReg();
	((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL=0;
				
				
	((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL |= (0x1ul << (0)) | (4UL << (8))| (0x1ul << (6)) | (0x1ul << (7));	
		
	SYS_LockReg();

	NVIC_EnableIRQ(WDT_IRQn);	
}


void clr_WDT_cnt(void)
{
	SYS_UnlockReg();
	(((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL = (((WDT_T *) (((0x40000000UL) + 0x00040000) + 0x00000))->CTL & ~((0x1ul << (3)) | (0x1ul << (5)) | (0x1ul << (2)))) | (0x1ul << (0)));
	
	SYS_LockReg();
}



void IEC_chk_clk_time1(void)
{
}

void IEC_chk_int_time1(void)
{
}




void RS485_no_resp_chk(void)
{
	if(rs485_no_resp_timer<250)
		rs485_no_resp_timer++;
	if(rs485_no_resp_timer>5)
	{



		chk_respond_cmd=0;
		
		lwr_err_flag . bit . b5=1;
		if(rs485_flag2 . bit . b1)
			rs485_flag2 . bit . b1=0;
	
		
		

	}
}


void IEC_chk_EEPROM(void)
{	
}


void IEC_chk_RAM(void)
{	
}


void IEC_runtime_test(void)
{

}



#line 276 "SRC/CS_safety_test.c"






#line 31 "___Main.c"
#line 1 "SRC/CS_safety_test2.c"









 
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






#line 32 "___Main.c"



