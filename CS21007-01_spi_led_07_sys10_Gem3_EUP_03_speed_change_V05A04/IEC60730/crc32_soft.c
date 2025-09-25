
/******************************************************************************
 * @file     flash_test.c
 * @version  V0.10
 * $Revision: 2 $
 * $Date: 18/06/13 3:52p $
 * @brief    calculate software CRC32 from input binary filed
 *
 * @note
 * Copyright (C) 2013 Nuvoton Technology Corp. All rights reserved.
*****************************************************************************/

#include <stdio.h>
#include <stdlib.h>

typedef signed char int8_t;
typedef signed short int int16_t;
typedef signed int int32_t;
typedef unsigned char uint8_t;
typedef unsigned short int uint16_t;
typedef unsigned int uint32_t;

typedef struct {
    const char mode[10];
    const uint32_t polynom;
    uint32_t seed;
    uint32_t mask;
    uint32_t input_com;
    uint32_t input_rvs;
    uint32_t output_com;
    uint32_t output_rvs;
    uint32_t transfer_mode;
} CRC_MODE_ATTR_T;

typedef struct {
    uint8_t *string;
    int8_t IsInput1sCOM;
    int8_t IsInputRVS;
    int8_t IsCRC1sCOM;
    int8_t IsCRCRVS;
	uint32_t u32ByteCnt;
	uint32_t u32seed;
} CRC_TYPE_T;

typedef enum {
    E_CRCCCITT = 0,
    E_CRC8,
    E_CRC16,
    E_CRC32,
} E_CRC_MODE;

const CRC_MODE_ATTR_T CRCAttr[] =
{
    {"CRC-CCITT", 0x1021,       0xFFFF      , 0xFFFF,       0, 0, 0, 0, 0},
    {"CRC-8    ", 0x7,          0xFF        , 0xFF,         0, 0, 0, 0, 0},
    {"CRC-16   ", 0x8005,       0xFFFF      , 0xFFFF,       0, 0, 0, 0, 0},
    {"CRC-32   ", 0x04C11DB7,   0xFFFFFFFF  , 0xFFFFFFFF,   0, 0, 0, 0, 0},
};

/* mhkuo */
#define CODE_SIZE  		(0x10000-0x100)
//#define ARRAY_SIZE  	1024
#define ARRAY_SIZE  	16
volatile uint8_t codedata[ARRAY_SIZE];
CRC_TYPE_T	crc_type;

/* calculate crc32 */
static int8_t order;
static uint32_t polynom;
static uint32_t crcinit;
static uint32_t crcxor;
static int8_t refin;
static int8_t refout;
static uint32_t crcmask;
static uint32_t crchighbit;
//static uint32_t crcinit_direct;
static uint32_t crcinit_nondirect;
//static uint32_t crctab[256];

/* function decalration */
uint32_t CRC_SWResult(CRC_TYPE_T* crc_ptr);


/* ======================================================
		calcuate CRC32
   ====================================================== */
static uint32_t reflect(uint32_t crc, int bitnum)
{
    // reflects the lower 'bitnum' bits of 'crc'
    uint32_t i, j=1, crcout=0;

    for (i=(uint32_t)1<<(bitnum-1); i; i>>=1)
    {
        if (crc & i)
            crcout |= j;
        j <<= 1;
    }

    return (crcout);
}

static void generate_crc_table(void)
{
    // make CRC lookup table used by table algorithms
    int32_t i, j;
    uint32_t bit, crc;

    for (i=0; i<256; i++)
    {
        crc = (uint32_t)i;
        if (refin)
            crc = reflect(crc, 8);
        crc <<= order-8;

        for (j=0; j<8; j++)
        {
            bit = crc & crchighbit;
            crc <<= 1;
            if (bit)
                crc ^= polynom;
        }

        if (refin)
            crc = reflect(crc, order);

        crc &= crcmask;
//        crctab[i] = crc;
    }
}

static uint32_t crcbitbybit(uint8_t *p, uint32_t len, int8_t IsInput1sCOM, int8_t IsCRC1sCOM)
{
    /* bit by bit algorithm with augmented zero bytes.
     does not use lookup table, suited for polynom orders between 1...32. */
    uint32_t i, j, k, bit;
    uint32_t crc = crcinit_nondirect;

    for (i=0; i<len; i++)
    {
        k = (uint32_t)*p++;
        if (IsInput1sCOM)
        {
            k = (~k) & 0xFF;
        }

        if (refin)
            k = reflect(k, 8);

        for (j=0x80; j; j>>=1)
        {
            bit = crc & crchighbit;
            crc <<= 1;

            if (k & j)
                crc |= 1;

            if (bit)
                crc ^= polynom;
        }
    }

    for (i=0; i<order; i++)
    {
        bit = crc & crchighbit;
        crc <<= 1;
        if (bit)
            crc ^= polynom;
    }

    if (refout)
        crc = reflect(crc, order);

    crc ^= crcxor;
    crc &= crcmask;

    return (crc);
}

/* ======================================================
		CRC_SWResult
   ====================================================== */
uint32_t CRC_SWResult(CRC_TYPE_T* crc_ptr)
{
    uint8_t i;
    uint32_t bit, crc, crc_result;
	volatile uint8_t uCRCMode;
	volatile uint32_t u32SWCRC32;
	uint8_t *string;
	int8_t IsInput1sCOM;
	int8_t IsInputRVS;
	int8_t IsCRC1sCOM;
	int8_t IsCRCRVS;
    uint32_t u32ByteCnt, u32seed;

	/* get parameter */
	string = (uint8_t*)crc_ptr->string;
	IsInput1sCOM = crc_ptr->IsInput1sCOM;
	IsInputRVS = crc_ptr->IsInputRVS;
	IsCRC1sCOM = crc_ptr->IsCRC1sCOM;
	IsCRCRVS = crc_ptr->IsCRCRVS;
	u32ByteCnt = crc_ptr->u32ByteCnt;
	u32seed = crc_ptr->u32seed;

	/* CRC in CRC32 mode */
	order = 32;
	uCRCMode = E_CRC32;
    polynom = CRCAttr[uCRCMode].polynom;
//    crcinit = CRCAttr[uCRCMode].seed;
	crcinit = u32seed;

    refin = IsInputRVS;
    refout = IsCRCRVS;

    /* at first, compute constant bit masks for whole CRC and CRC high bit */
    crcmask = ((((uint32_t)1 << (order-1)) - 1) << 1) | 1;
    crchighbit = (uint32_t)1 << (order-1);
    crcxor = (IsCRC1sCOM)? crcmask:0;

    /* check parameters */
    if (polynom != (polynom & crcmask))
        return (0);

    if (crcinit != (crcinit & crcmask))
        return (0);

    if (crcxor != (crcxor & crcmask))
        return (0);

    /* generate lookup table */
    generate_crc_table();

    /* compute missing initial CRC value ... direct always is 1 */
//    crcinit_direct = crcinit;
    crc = crcinit;
    for (i=0; i<order; i++)
    {
        bit = crc & 1;
        if (bit)
            crc ^= polynom;
        crc >>= 1;

        if (bit)
            crc |= crchighbit;
    }
    crcinit_nondirect = crc;
    crc_result = crcbitbybit((uint8_t *)string, u32ByteCnt, IsInput1sCOM, IsCRC1sCOM);
    return crc_result;
}

int main(int argc, char *argv[])
{

	volatile uint32_t u32SWCRC32;
	uint32_t u32count, u32CodeSize=0;
	CRC_TYPE_T* crc_ptr;
	FILE *fptr;

    /*  get file and open it */
//    printf(" argrumrnt = %s \n",argv[1]);
   if ((fptr = fopen(argv[1],"rb")) == NULL){
//   if ((fptr = fopen("IEC60730_ClassB_Test.bin","rb")) == NULL){
       printf("Error! opening file");
       // Program exits if the file pointer returns NULL.
       exit(1);
   }

	/*  crc init */
	crc_ptr = &crc_type;
	crc_ptr->string = (uint8_t *)codedata;
	crc_ptr->IsInput1sCOM = 0;
	crc_ptr->IsInputRVS = 0;
	crc_ptr->IsCRC1sCOM = 0;
	crc_ptr->IsCRCRVS = 0;
	crc_ptr->u32ByteCnt = ARRAY_SIZE;
	crc_ptr->u32seed = 0xFFFFFFFF;

	while(1) {
		/* clear buffer */
		memset((uint8_t *)codedata, 0x00, ARRAY_SIZE);

		/*  read file */
		u32count = fread((char*)codedata,1 ,ARRAY_SIZE, fptr);
		u32CodeSize += u32count;

		/*  generate CRC32 checksum */
		if (u32CodeSize >= CODE_SIZE)
		{
		    crc_ptr->u32ByteCnt -= u32CodeSize-CODE_SIZE;
		    u32SWCRC32 = CRC_SWResult((CRC_TYPE_T*)crc_ptr);
		    goto __end_cal;
		}
		u32SWCRC32 = CRC_SWResult((CRC_TYPE_T*)crc_ptr);

		/*  end calclating while no data */
    	if ( feof(fptr) ) goto __end_cal;
		crc_ptr->u32seed = u32SWCRC32;
	}

__end_cal:
	fclose(fptr);

	printf("Software CRC32 is 0x%x. !!!\n", u32SWCRC32);
	printf("calculated code size = 0x%x. !!!\n", CODE_SIZE);
//	while(1);
	return 0 ;
}

/*** (C) COPYRIGHT 2013 Nuvoton Technology Corp. ***/
