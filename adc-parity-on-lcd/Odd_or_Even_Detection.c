// Odd or Even Detection of ADC value by Potentiometer

#include<pic.h>

// Macros Mapping for control pins rs,rw,en
#define rs RC0
#define rw RC1
#define en RC2

#define _XTAL_FREQ 20000000

// Function declarations
void adc();

void lcd_init();
void cmd(unsigned char a);
void dat(unsigned char b);
void show(unsigned char*str);
void odd_even(unsigned char*str2);

// LCD Initialisation function
void lcd_init()
{
  cmd(0x38);
  cmd(0x0E);
  cmd(0x01);
  cmd(0x06);
  cmd(0x0C);
  cmd(0x80);
}

// Command Function(rs=0)
void cmd(unsigned char a)
{
  PORTB = a;  // Send Hex command to PORTB
  rs = 0;    // (rs=0) Command Register select
  rw = 0;  // (rw=0) Write Mode
  en = 1;   // High to low pulse triggering for lcd to read or catch the data
  __delay_ms(2);  // 0.002 secs delay
  en = 0;   // Here LCD shows the readed data when en=1(High) to en=0(Low)
}

// Data Function(rs = 1)
void dat(unsigned char b)
{
  PORTB = b;  // Send Character Data to PORTB
  rs = 1;   // rs = 1 (Data Register Select)
  rw = 0;   // rw=0 (Write mode)
  en = 1;    // High to low pulse triggering for lcd to read or catch the data
  __delay_ms(2); // 0.002 secs delay
  en = 0;     // Here LCD shows the readed data when en=1(High) to en=0(Low)
}

// String print function
void show(unsigned char*str)
{

  while(*str!='\0')
  {
    dat(*str);
    str++;
  }
}

// String print function for odd or even
void odd_even(unsigned char*str2)
{
  while(*str2!='\0')
  {
    dat(*str2);
    str2++;
  }
}
 
void adc()
{
   unsigned int adc_value;
   ADCON1 = 0x80; // 80---> 1000 0000, Here ADFM=1(7TH Bit is 1)so it is right justified, bit(3-0) configuration 0000 that means all the channles(AN0-AN7) are analog pins and clock selection also happens only in adcon1
   ADCON0 = 0X81; // 81---> 1000 0001, Here ADON=1(0th bit is 1) so ADC goes to on state, BIT (3-5) 000 CONFIGURATION therefore it selects AN0 channel pin onlyfor the POT Interfacing
   
   ADGO=1; // Start the Conversion Process
   while(ADGO==1); // Wait for the Conversion to complete

   adc_value = ((ADRESH<<8)|(ADRESL)); 

   // Decimal conversion 
    dat((adc_value/1000)+48);   // For thousands digit    
    dat(((adc_value/100)%10)+48);  // For Hundreds digit
    dat(((adc_value/10)%10)+48);  // For Tens digit
    dat((adc_value%10)+48);    // For Ones digit

   // Condition check for odd or even of the adc value
    if(adc_value%2==0)
    {
        cmd(0xC0); // 2nd line or row 2 1st digit la irunthu show aagum
        odd_even("EVEN NUMBER  ");
    }
     else
     {
       cmd(0xC0);  // 2nd line or row 2 1st digit la irunthu show aagum
       odd_even("ODD NUMBER  ");
     }

// +48 use pannuradhu integer digit-ai ASCII character code-ah convert panni, LCD-la display pannuradhukkaaga dhaan.

}

  
/* Important points: 
show("ADC VALUE:") ---> string display panna.
dat('5') ---> single character display panna.
dat((digit) + 48) ---> integer digit-ai ASCII character-ah maathi display panna.
*/
  

void main()
{
   TRISC0=TRISC1=TRISC2 = 0;   // Here setting portc RC0,RC1,RC2 as output port
   TRISB = 0X00;  // Here Setting all the pins from PORTB(RB0-RB7) as output port
   TRISA0 = 1; // Here setting portA RA0 th pin as input 

   lcd_init();
   show("ADC VALUE:");
   while(1)
   {

   //  cmd(0x8B); //it starts the decimal digits to show from the 11th bit
    // or // cmd(0x8C); //  It starts the decimal digits to show from the 12th bit
     cmd(0x8A);  //  it starts the decimal digits to show from the 10th bit
     adc(); // Here calling the adc function for showing the adc value whenever potentiometer knob increased or decreased

   }
} 