#include <xc.h>
#include "adc.h"

void ADC_Initialize(void)
{
    ADCON0 = 0x85;
    ADCLK = 0x0F;
	
    /* ADC Input RF3 */
    ADPCH = 0x2B;
}


void ADC_Start(void)
{
    ADCON0 |= 01;
}