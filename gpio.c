
#include <xc.h>
#include "gpio.h"

void PortA_Initialize(void)
{
    /* Clear register */
    LATA = 0x00;
    
    /* RA0 as analog input, RA7:RA1 as digital I/O */
    ANSELA = 0x00;
    
    /* Rpull-ups */
    WPUA = 0x00;
        
    /* Config inputs / outputs */
    TRISA = 0x00;
}

void PortB_Initialize(void)
{
    /* Clear register */
    LATB = 0x00;
    
    /* Pins as digital I/O */
    ANSELB = 0x00;
    
    /* Rpull-ups RB4 RESET*/
    WPUB = 0x10;
        
    /* Config inputs / outputs */
    TRISB = 0x10;
}

void PortC_Initialize(void)
{
    /* Clear register */
    LATC = 0x00;
    
    /* Pins as digital I/O */
    ANSELC = 0x00;
    
    /* Rpull-ups RC2, RC3, RC4, RC5 */
    WPUC = 0x3C;
        
    /* Config inputs RC2, RC3, RC4, RC5 / outputs  */
    TRISC = 0x3C;
}
    
void PortD_Initialize(void)
{
    /* Clear register */
    LATD = 0x00;
    
    /* Pins as digital I/O */
    ANSELD = 0x00;
    
    /* Rpull-ups */
    WPUD = 0x00;
        
    /* Config inputs / outputs */
    TRISD = 0x00;
}
    
void PortE_Initialize(void)
{
    /* Clear register */
    LATE = 0x00;
    
    /* Pins as digital I/O */
    ANSELE = 0x00;
    
    /* Rpull-ups */
    WPUE = 0x00;
        
    /* Config inputs / outputs */
    TRISE = 0x00;
}    

void PortF_Initialize(void)
{
    /* Clear register */
    LATF = 0x00;
    
    /* Pins as digital I/O */
    ANSELF = 0x08;
    
    /* Rpull-ups */
    WPUF = 0x00;
        
    /* Config inputs / outputs */
    TRISF = 0x08;
}