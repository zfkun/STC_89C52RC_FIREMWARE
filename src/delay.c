#include "delay.h"

void delay_1ms(void)	//@12.000MHz
{
	unsigned char i, j;

	i = 2;
	j = 239;
	do
	{
		while (--j);
	} while (--i);
}


void delay_ms(unsigned int ms) //@12.000MHz
{
  unsigned char i, j;

  while (ms--)
  { 
    i = 2;
    j = 239;
    do
    {
      while (--j);
    } while (--i);
  }
}

// void delay_ms(unsigned int ms) //@12.000MHz
// {
//   unsigned int i;
//   do {
//     i = MAIN_Fosc / 1000 / 1000 * ms;
//     while (i--);
//   } while (--ms);
// }