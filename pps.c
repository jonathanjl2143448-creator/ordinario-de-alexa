#include <xc.h>
#include "pps.h"

void PPS_Initialize(void)
{
    /* sequence for unlock PPS */
    PPS_unlock();
    
    
    /* PWM1S1P1_OUT is connected to RD3 pin */
    RF2PPS = 0x18;
    
    
    /* sequence for lock PPS */
    PPS_lock();
}

void PPS_lock(void) {
    /* Disable interrupts */
    di();
    
    /* Required sequence */
    PPSLOCK = 0x55;
    
    /* Required sequence */
    PPSLOCK = 0xAA;
    
    /* Set PPS locked bit*/
    PPSLOCK |= 0x01;
    
    /* Enable interrupts */
    ei();  
}

void PPS_unlock(void) {
    /* Disable interrupts */
    di();
    
    /* Required sequence */
    PPSLOCK = 0x55;
    
    /* Required sequence */
    PPSLOCK = 0xAA;
    
    /* Clear PPS locked bit*/
    PPSLOCK &= 0xFE;
    
    /* Enable interrupts */
    ei();  
}