#ifndef __BEEP_H
#define __BEEP_H

#include "stm32f10x.h"                  // Device header

void BEEP_Init(void);
void BEEP_SetFreq(uint16_t Freq);
void BEEP_SetVolume(uint16_t Volume);

#endif
