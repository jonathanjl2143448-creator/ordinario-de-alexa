#include <xc.h>
#include "pwm1.h"

/* PWM Initialization */
void PWM1_Initialize(void) {  
     
    /* PWM1 Compare clock source = HFINTOSC */
    PWM1CLK = 0x03;  
    
    /* PWM Clock Prescale Value (63)= 1us */
    PWM1CPRE = 0x3F;
    
    /* (1/64 MHz)(63+1)(200)=200 us= 5kHz */
    PWM1PRH = 0x00;
    PWM1PRL = 0xC8;
    
    /* PWM11 output is high true; PWM12 output is high-true. left-aligned mode */
    PWM1S1CFG = 0x00;
    
     /* PWMC is enabled; reload registers */
    PWM1CON = 0x84;
}


/* PWM1 Modo fijo 1 */
void PWM1_M_FIJO1(void){
   
    /* (25/100 * 200 us) =  50  */
    PWM1S1P1H = 0x00;
    PWM1S1P1L = 0x32;
}

/* PWM1 Modo fijo 2 */
void PWM1_M_FIJO2(void){
     /* (75/100 * 200 us) =  96  */
    PWM1S1P1H = 0x00;
    PWM1S1P1L = 0x96;
}

/* PWM1 OFF*/
void PWM1_OFF(void){
    PWM1CON = 0x00;
}
