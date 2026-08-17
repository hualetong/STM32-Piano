#ifndef __PWM_H
#define __PWM_H

#include "stm32f10x.h"                  // Device header

#define CK_PSC 72000000

void PWM_Init(void);
void PWM_Set(uint16_t Freq, uint16_t Duty);
uint16_t PWM_GetFreq(void);
uint16_t PWM_GetDuty(void);

#endif
