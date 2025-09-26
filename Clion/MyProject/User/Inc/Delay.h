//
// Created by 31724 on 25-9-11.
//

#ifndef DELAY_H
#define DELAY_H

#include "stm32f1xx_hal.h"

void Delay_us(uint32_t us);
void Delay_ms(uint32_t ms);
void Delay_s(uint32_t s);
void Delay_ns(uint32_t ns);

#endif //DELAY_H
