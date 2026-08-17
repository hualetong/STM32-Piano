#include "stm32f10x.h"                  // Device header
#include "BEEP.h"
#include "PWM.h"

void BEEP_Init(void) {
    PWM_Init();
    PWM_Set(500, 0);
}

void BEEP_SetFreq(uint16_t Freq) {
    PWM_Set(Freq, PWM_GetDuty());
}

void BEEP_SetVolume(uint16_t Volume) {
    PWM_Set(PWM_GetFreq(), Volume);
}
