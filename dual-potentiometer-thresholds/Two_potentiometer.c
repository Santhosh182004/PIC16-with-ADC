// Two Led Two Potentiometer

#include <pic.h>
#define _XTAL_FREQ 20000000

int main()
{
    // Macros mapping for Pin Directions (Input/Output)
    TRISC1 = 0;   // RC1 as Output (LED 1)
    TRISC2 = 0;   // RC2 as Output (LED 2)
    TRISA0 = 1;   // RA0 as Input (POT 1 - AN0)
    TRISA1 = 1;   // RA1 as Input (POT 2 - AN1)

    // 2. ADC Common Configuration
    ADCON1 = 0x80; // 80--> 1000 0000, Here 7th bit(ADFM=1) so it is Right Justified,
    // bit(0-3) 0000 configuration so, All analog pins 
    // And clock selection is by ADCS2(Bit6) is "0" with <ADCS1:ADCS0>(bit(6-7)) from ADCON0 is 10 so finally, ADCS2-<ADCS1:ADCS0>  010 configuration for clock conversion is FOSC/32

    unsigned int adc_val1, adc_val2;

    while(1)
    {
        // --- Read POT 1 from AN0 ---
        ADCON0 = 0x81; //81--> 1000 0001, here 1st bit(ADON=1) adc gets on, Select AN0 channel (CHS = 000)

        __delay_us(25); // Acquisition delay // Not Compulsory line

        ADGO = 1;       // Start conversion
        while(ADGO == 1); // Wait for completion
        adc_val1 = ((ADRESH << 8) | ADRESL);

        // Control LED 1 based on POT 1
        if(adc_val1 > 512)
        {
            RC1 = 1; // LED 1 ON
        }
        else
        {
            RC1 = 0; // LED 1 OFF
        }

        // --- Read POT 2 from AN1 ---
        ADCON0 = 0x89; // ADON=1, 8D--->1000 1001 , Here bit(3-5) 100 configuration means AN1 channel selected
        
        __delay_us(25); // Acquisition delay  // Not compulsory line

        ADGO = 1;       // Start conversion
        while(ADGO == 1); // Wait for completion
        adc_val2 = ((ADRESH << 8) | ADRESL);

        // Control LED 2 based on POT 2
        if(adc_val2 > 512)
        {
            RC2 = 1; // LED 2 ON
        }
        else
        {
            RC2 = 0; // LED 2 OFF
        }
    }
}