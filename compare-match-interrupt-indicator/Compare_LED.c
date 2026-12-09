//LED Program(Interrupt Method):
#include<pic.h>

void interrupt isr()
{
  if(CCP1IF ==1)
  {
    CCP1IF = 0; // Clear the Interrupt flag
    RC2=!RC2; // Toggling the leds  
  }
}

int main()
{
  TRISC2 = 0; // Setting PortC RC2 pin as output pin

  RC2 = 0; // Set LED Connected to RC2 pin as LOW(Off) initially

  TMR1H = 0;  // Clear the timer1 Upper 8 bits
  TMR1L = 0;  // Clear the timer1 Lower 8 bits

  // Load the predefined comparison value(50000)
  CCPR1H = 0XC3; // Upper 8 bits
  CCPR1L = 0X50; // Lower 8 bits

  // case 3: (0X0A) for software led toggling 
  CCP1CON = 0X0A; // 0000 1010

// case 4: CCP1CON = (0X0B); // Also provide software led toggling only
   
  //  Enable interrupts
  CCP1IF = 0; // Clear the Compare mode flag before starting
  CCP1IE = 1; // Enabling the CCP Interrupt
  PEIE = 1;   // Peripheral Enable Interrupt Enabled
  GIE = 1;   // Global Interrupt Enabled
  
  T1CON = 0X31; // 0011 0001, Here 0th bit is 1 so time r1 enables

  /*
Why should T1CON = 0x31 come at the end?
Because Timer1 should start counting only after:
- Timer1 registers are initialized.
- Compare value is loaded.
- CCP1 Compare Mode is configured.
- Interrupt flag is cleared.
- Interrupt enables are configured.

*/
  while(1);
 }  
