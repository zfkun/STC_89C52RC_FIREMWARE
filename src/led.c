#include "delay.h"
#include "led.h"

void led_init(void) { 
  while (1)
  {
    LED2 = 0; // 亮
    LED3 = 1; // 灭
    delay_ms(500);

    LED2 = 1; // 灭
    LED3 = 0; // 亮
    delay_ms(500);
  }  
}