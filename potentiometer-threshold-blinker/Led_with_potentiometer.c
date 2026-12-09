// Task 1:  PIC16 with Led along with Potentiometer
// If Potentiometer value is above 512V then LED gets on
// If Potentiometer value is below 512V then LED gets off
/*
#include <pic.h>

int main()
{
    // 1. Pin Directions (Input/Output)
    TRISC1 = 0;   // RC1 as Output (LED-ku)
    TRISA0 = 1;   // RA0 as Input (POT analog input-ku - AN0)

    // 2. ADC Configurations
    ADCON1 = 0x80; // Right Justified (ADFM = 1), All Analog pins, conversion clock selection, Here 0x80---> 1000 0000 , Here bit0 to bit4 all are 0 so in a/d configuration all the channels from(AN0-AN7) analog channels
    ADCON0 = 0x81; // ADC On (ADON=1), 3RD bit GO/DONE=0 , Here 0x81---> 1000 0001, Here 0th bit ADON is 1, and bit(3-5) configuration 000 means AN0 channel 

    unsigned int adc_value;

    while(1)
    {
        // 3. Start ADC Conversion
        ADGO= 1; // (or GO = 1) // Here ADGO using instead of GO_DONE due to mpid compiler

        // 4. Wait for conversion to complete
        while(ADGO == 1); // Conversion mudiyura varaikkum wait pannum

        // 5. Read 10-bit result from ADRESH and ADRESL
        // Right justified (0x80) podumbothu eppadi combine panrathu-nu paaru:
        adc_value = ((ADRESH << 8) | ADRESL);

        // 6. Condition check
        if(adc_value > 512)
        {
            RC1 = 1; // LED ON
        }
        else
        {
            RC1 = 0; // LED OFF
        }
    }
}   */



// Task 2: LED Blinking when Potentiometer value more than 512 and led blinking gets stop when Potentiometer value less than 512.

#include<pic.h>
#define _XTAL_FREQ 20000000
int main()
{
  TRISC = 0X00; // Setting all pins (C0-C7) as output port here
  RC1 = 0; // Initially led connected to this port in off state 
  TRISA0 = 1; // Setting Pin RA0 from the A port as input analog port for potentiometer interfacing 

  ADCON1 = 0x80;// 80--> 1000 0000 so here in adcon1 7th bit ADFM=1, so it is Right Justified, BIT(0-3)--->PCFG0 To PCFG3 configuration is 0000, therefore all the channels(AN0-AN7) are analog pins, clock selection 
  ADCON0 = 0X81;// 81---> 1000 0001 so here in adcon0 , 0th bit ADON=1 means A/D converter is on BIT(3-5)(CHS0-CHS2) configuration is 000 therfore it selects the AN0 Channel pin only for the POT interfacing as input 
 
  unsigned int adc_value;
  while(1)
  {
       // Here ADC acquisition time delay not necessarily required and without that also the circuit works very well 
       // __delay_us(25);  // ADC acquisition time ---> ADC conversion start pannuradhukku munnaadi input voltage settle aaguradhukku time kudukkirom.


       // 3. Start ADC Conversion
        ADGO= 1; // (or GO = 1) // Here ADGO using instead of GO_DONE due to mpid compiler

        // 4. Wait for conversion to complete
        while(ADGO == 1); // Conversion mudiyura varaikkum wait pannum

        // 5. Read 10-bit result from ADRESH and ADRESL
        // Right justified (0x80) podumbothu eppadi combine panrathu-nu paaru:
        adc_value = ((ADRESH << 8) | ADRESL);
        
         // 6. Condition check
        if(adc_value > 512)
        {
            RC1 = 1; // LED ON
            __delay_ms(300);
            RC1 = 0; // LED OFF     
            __delay_ms(300);  // OFF time-um 300 ms  
        }
        else
        {
            RC1 = 0; // LED OFF
        }
    }
}














