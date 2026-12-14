
#include <xc.h>
#include "ioc.h"
#include "lcd.h"

extern volatile unsigned char modo; 


void IOC_Initialize(void)
{ //RB4
    IOCBF = 0x00; 
    IOCCF = 0x00; 

    PIE0 = 0x80;
   
    IOCBN = 0x10;  
    
    /* RC5 Modo normal */
    IOCCN = 0x20; 
    
    /* RC4 Modo fijo 1 */
    IOCCN |= 0x10; 
    
    /* RC3 Modo fijo 2 */
    IOCCN |= 0x80; 
    
    /* RC2 Modo off */
    IOCCN |= 0x04; 
}


void __interrupt(__irq(IRQ_IOC)) IOC_ISR(void) 
{            
    di();

    /*RB4 (RESET) */
    if (IOCBF & 0x10) 
    {
        IOCBF = 0x00; 
        
        if ((PORTB & 0x10) == 0x00)         
        {
            LCD_CLEAR_DISPLAY();
            LCD_LOCATE(1,1);
            LCD_screen_off();        
            RESET();
        }
    }

    /* RC5 Modo normal  */
    if (IOCCF & 0x20)
    {
        IOCCF &= ~0x20;
        
        if ((PORTC & 0x20) == 0x00)
        {
            modo=1;
        }
    }

    /* RC4 Modo fijo 1  */
    if (IOCCF & 0x10)
    {
        IOCCF &= ~0x10;
        
        if ((PORTC & 0x10) == 0x00)
        {
            modo=2;
        }
    }

    
    /*RC3 Modo fijo 2  */
    if (IOCCF & 0x80)
    {
        IOCCF &= ~0x80;
        
        if ((PORTC & 0x80) == 0x00)
        {
            modo=3;
        }
    }

    
    /*RC2 Modo off */
    if (IOCCF & 0x04)
    {
        IOCCF &= ~0x40;
        
        if ((PORTC & 0x40) == 0x00)
        {
            modo=4;
        }
    }

    ei();

}
