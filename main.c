
#include <xc.h>
#include <stdio.h>
#include "main.h"
#include "clock.h"
#include "gpio.h"
#include "adc.h"
#include "ioc.h"
#include "timer0.h"
#include "lcd.h"
#include "pwm1.h"
#include "pps.h"
volatile unsigned char modo=1;

void main(void) {
    
    char Vadc_string[12];
    float Vadc=0;
    
    char lcd_texto[21];
    float PWM25=25;
    float PWM75=75;
    
    /* System Clock Initialization */
    CLOCK_Initialize();
    
    ADC_Initialize();
  
    PPS_Initialize();
            
    /* Inicializa Puertos */
    PortA_Initialize();
    PortB_Initialize();
    PortC_Initialize();
    PortD_Initialize();
    PortE_Initialize();
    PortF_Initialize();
    
 
    PWM1_Initialize();
    IOC_Initialize();
    TIMER0_Initialize();
    
    /* Enable interrupts */
    ei();
       
    /* Config LCD */
    LCD_Initialize();
    
    LCD_CLEAR_DISPLAY();
    
    /* infinite loop */
    while(1)
    {

                
     /* Start ADC conversion */
     ADC_Start();
            
     /* Wait for Go = 0 */
     while ((ADCON0 & 0x01) != 0x00)
	 
         ; /* while ADC */

     /* Calcular voltaje analogico */
     Vadc = ADRES * (float)1.22E-03;    
       
     /* Convertir a string */
     sprintf(Vadc_string, "Vadc = %.2f V\n", Vadc); 
     
            if(Vadc < 1.75)
       {
           LATA = 0x01;
       }
       else if(Vadc < 3.5)
       {
           LATA = 0x08;
       }
       else
       {
           LATF = 0x01;
       }

         break;
         
     
     // MODO FIJO 1
     if (modo==2){
         LCD_CLEAR_DISPLAY();
      PWM1_M_FIJO1();
      LCD_LOCATE(1,3);
      LCD_printstring("MODO FIJO 1\n");
      LCD_LOCATE(2,3);

      LCD_printstring("PWM= 25%\n");
      

  

     }
      
     
     // MODO FIJO 2
     if (modo==3){
         LCD_CLEAR_DISPLAY();
       PWM1_M_FIJO2(); 
       LCD_LOCATE(1,3);
      LCD_printstring("MODO FIJO 2\n");
      LCD_LOCATE(2,3);

      LCD_printstring("PWM= 75%\n");
      
          
     }
     
     // MODO OFF
     if (modo==4){
         LCD_CLEAR_DISPLAY();
      PWM1_OFF();   
      TIMER0_Delay_ms(1000);
       LCD_LOCATE(1,3);
      LCD_printstring("MODO OFF\n");
      LCD_LOCATE(2,3);

      LCD_printstring("PWM= 0%\n");
     }
    } /* while */
            
    return;
} /* main*/