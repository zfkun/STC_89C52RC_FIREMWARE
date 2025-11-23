// 接线:
// IN1 ---- P00
// IN2 ---- P01
// IN3 ---- P02
// IN4 ---- P03
// +   ---- +5V (独立电源)
// -   ---- GND (独立电源)

#include "delay.h"
#include "uln2003.h"

uint8_t uln2003_data_f[4] = {0x08, 0x04, 0x02, 0x01};  // 正转 (D-C-B-A)
uint8_t uln2003_data_b[4] = {0x01, 0x02, 0x04, 0x08};  // 反转 (A-B-C-D)
uint8_t uln2003_speed;                                  // 转速

// 顺时针转动
void uln2003_forward(void)
{
    uint8_t i;
    for (i = 0; i < 4; i++)
    {
        ULN2003_PORT = uln2003_data_f[i];
        delay_ms(uln2003_speed); // 转速调节
    }
}

// 逆时针转动
void uln2003_backward(void)
{
    uint8_t i;
    for (i = 0; i < 4; i++)
    {
        ULN2003_PORT = uln2003_data_b[i];
        delay_ms(uln2003_speed); // 转速调节
    }
}

// 停止转动
void uln2003_stop(void)
{
    ULN2003_PORT = 0x00;
}

// 主函数
void uln2003_init(void)
{
    uint32_t i;
    delay_ms(50); // 等待系统稳定

    // // 示例: 加速
    // uln2003_speed = 25;
    // while (1)
    // {
    //     for (i = 0; i < 10; i++)
    //     {
    //         uln2003_forward(); // 顺时针转动
    //     }
    //     uln2003_speed--; // 减速
    //     if (uln2003_speed < 4)
    //     {
    //         uln2003_speed = 25; // 重新开始减速运动
    //         uln2003_stop();
    //         delay_ms(500);
    //     }
    // }

    // // 示例: 减速
    // uln2003_speed = 4;
    // while (1)
    // {
    //     for (i = 0; i < 10; i++)
    //     {
    //         uln2003_forward(); // 顺时针转动
    //     }
    //     uln2003_speed++; // 减速
    //     if (uln2003_speed > 25)
    //     {
    //         uln2003_speed = 4; // 重新开始减速运动
    //         uln2003_stop();
    //         delay_ms(500);
    //     }
    // }

    // 示例: 正反转
    uln2003_speed = 4;
    for (i = 0; i < 500; i++)
    {
        uln2003_forward(); // 顺时针转动
    }
    uln2003_stop(); // 停止转动
    delay_ms(500);
    for (i = 0; i < 500; i++)
    {
        uln2003_backward(); // 逆时针转动
    }
    uln2003_stop(); // 停止转动
    delay_ms(500);
}