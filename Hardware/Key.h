#ifndef __KEY_H
#define __KEY_H

#include "stm32f10x.h"                  // Device header

#define KEY_E3 GPIO_Pin_12
#define KEY_G3 GPIO_Pin_13
#define KEY_A3 GPIO_Pin_14
#define KEY_B3 GPIO_Pin_15
#define KEY_C4 GPIO_Pin_8
#define KEY_D4 GPIO_Pin_9
#define KEY_E4 GPIO_Pin_10
#define KEY_F4 GPIO_Pin_11
#define KEY_G4 GPIO_Pin_12
#define KEY_A4 GPIO_Pin_5
#define KEY_B4 GPIO_Pin_6
#define KEY_C5 GPIO_Pin_7
#define KEY_D5 GPIO_Pin_8
#define KEY_E5 GPIO_Pin_9

void Key_Init(void);
uint8_t Key_GetNum(void);

#endif
