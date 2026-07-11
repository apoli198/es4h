#ifndef B3950_H
#define B3950_H

#include <math.h>

#include "adc.h"

#define B3950_VCC  3.3
#define B3950_TREF 298.15
#define B3950_RSER 10000.0
#define B3950_RREF 100000.0
#define B3950_BVAL 3950.0
#define B3950_ADC_LVLS 4096

#define BE950_RAW2VLT(i)	((i) * B3950_VCC / B3950_ADC_LVLS)
#define B3950_VLT2RES(v)	(((v) * B3950_RSER) / (B3950_VCC - (v)))
#define B3950_RES2TMP(r)	(1 / ((1/B3950_TREF) + ((1/B3950_BVAL)* log((r)/B3950_RREF))) - 273.15)

typedef struct B3950_Handle
{
	uint8_t reads;
	uint8_t currentRead;
	uint32_t* buffer;
} B3950_Handle;

B3950_Handle* B3950_Init(uint32_t* buffer, uint32_t reads);
void B3950_Deinit(B3950_Handle* hd);
float B3950_Read(B3950_Handle* hd);

#endif
