//
// Created by 31724 on 25-9-11.
//

#include "Delay.h"
#include "stm32f1xx_hal.h"

// 获取当前的SysTick计数值
uint32_t HAL_GetSysTickValue(void) {
    return SysTick->VAL;
}

void Delay_ns(uint32_t ns)
{
    uint32_t cycles = (uint32_t)((float)ns / 13.89f);
    for(uint32_t i = 0; i < cycles; i++)
    {
        __NOP();
    }
}

// 微秒级延时函数
void Delay_us(uint32_t us) {
    uint32_t start, now, delay;
    uint32_t reload = SysTick->LOAD;  // 获取SysTick重载值

    // 计算需要等待的SysTick计数值
    delay = (us * (reload + 1)) / 1000000;

    start = HAL_GetSysTickValue();  // 获取当前的SysTick计数值

    do {
        now = HAL_GetSysTickValue();  // 获取当前的SysTick计数值
    } while ((now - start) < delay);  // 等待直到达到指定的微秒数
}

void Delay_ms(uint32_t ms) {
    Delay_us(1000 * ms);
}

void Delay_s(uint32_t s) {
    Delay_ms(1000 * s);
}