#include "delay.h"
#include "led.h"
#include "sw.h"

static unsigned char sw3_pressed = 0;
static unsigned char sw4_pressed = 0;

void sw_init(void)
{
  static unsigned char led_state_2 = 1;
  static unsigned char led_state_3 = 1;

  P1 = 0xFF; // 所有 P1 输出高电平（LED 初始熄灭）
  P2 = 0xFF; // 所有 P2 输入上拉开启（用于按键检测）

  while (1)
  {
    if (!sw3_pressed && SW3 == 0) {           // 检测按键是否按下
      delay_ms(5);         // 消抖
      if (SW3 == 0) {
          sw3_pressed = 1;  // 标记为已按下
      }
    }
    else if (sw3_pressed && SW3 == 1) {
      // 释放后动作
      led_state_2 = !led_state_2;
      LED2 = led_state_2;         // 切换 LED 状态（亮/灭）

      delay_ms(5);              // 释放后延时防误触
      sw3_pressed = 0;          // 清除按下标志
    }
    

    if (!sw4_pressed && SW4 == 0) {           // 检测按键是否按下
      delay_ms(5);         // 消抖
      if (SW4 == 0) {
          sw4_pressed = 1;  // 标记为已按下

          led_state_3 = !led_state_3;
          LED3 = led_state_3;         // 切换 LED 状态（亮/灭）
      }
    }
    else if (sw4_pressed && SW4 == 1) {
      delay_ms(5);              // 释放后延时防误触
      sw4_pressed = 0;          // 清除按下标志
    }
   }
   
}