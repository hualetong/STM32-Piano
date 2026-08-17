#include "stm32f10x.h"                  // Device header
#include "BEEP.h"
#include "PWM.h"

/**
  * @brief 蜂鸣器初始化
  * @param  无
  * @retval 无
  */
void BEEP_Init(void) {
    PWM_Init();
    PWM_Set(500, 0);
}

/**
  * @brief 蜂鸣器频率设置
  * @param  Freq 频率
  * @retval 无
  */
void BEEP_SetFreq(uint16_t Freq) {
    PWM_Set(Freq, PWM_GetDuty());
}

/**
  * @brief 蜂鸣器音量设置
  * @param  Volume 音量 0-100
  * @retval 无
  */
void BEEP_SetVolume(uint16_t Volume) {
    PWM_Set(PWM_GetFreq(), Volume);
}
