#include "stm32f10x.h"                  // Device header
#include "PWM.h"

//Freq = CK_PSC/(PSC+1)/(ARR+1)
//Duty = CCR/(ARR + 1)

/**
  * @brief PWM初始化 TIM2 CH1
  * @param  无
  * @retval 无
  */

void PWM_Init(void) {
    RCC_APB1PeriphClockCmd(RCC_APB1Periph_TIM2, ENABLE);
    RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA, ENABLE);

    GPIO_InitTypeDef GPIO_InitStructure;
    GPIO_InitStructure.GPIO_Mode = GPIO_Mode_AF_PP;
    GPIO_InitStructure.GPIO_Pin = GPIO_Pin_0;
    GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
    GPIO_Init(GPIOA, &GPIO_InitStructure);

    TIM_TimeBaseInitTypeDef TIM_TimeBaseInitStructure;
    TIM_TimeBaseInitStructure.TIM_ClockDivision = TIM_CKD_DIV1;
    TIM_TimeBaseInitStructure.TIM_CounterMode = TIM_CounterMode_Up;
    TIM_TimeBaseInitStructure.TIM_Period = 100 - 1;                //ARR
    TIM_TimeBaseInitStructure.TIM_Prescaler = 72 - 1;             //PSC
    TIM_TimeBaseInitStructure.TIM_RepetitionCounter = 0;
    TIM_TimeBaseInit(TIM2, &TIM_TimeBaseInitStructure);

	TIM_OCInitTypeDef TIM_OCInitStructure;
	TIM_OCStructInit(&TIM_OCInitStructure);
	TIM_OCInitStructure.TIM_OCMode = TIM_OCMode_PWM1;
	TIM_OCInitStructure.TIM_OCPolarity = TIM_OCPolarity_Low;
	TIM_OCInitStructure.TIM_OutputState = TIM_OutputState_Enable;
	TIM_OCInitStructure.TIM_Pulse = 0;	                          //CCR
	TIM_OC1Init(TIM2, &TIM_OCInitStructure);

    TIM_Cmd(TIM2, ENABLE);
}

/**
  * @brief PWM频率设置
  * @param  Freq 频率
  * @retval 无
  */

void PWM_SetFreq(uint16_t Freq) {
    if (Freq <= 100) {Freq = 100;}
    uint16_t PSC, ARR;
    PSC = TIM2->PSC;
    ARR = CK_PSC / (PSC + 1) / Freq - 1;
    TIM_SetAutoreload(TIM2, ARR);
}

/**
  * @brief PWM占空比设置
  * @param  Duty 占空比 0-100
  * @retval 无
  */
void PWM_SetDuty(uint16_t Duty) {
    if (Duty >= 100) {Duty = 100;}
    uint16_t ARR, CCR;
    ARR = TIM2->ARR;
    CCR = Duty * (ARR + 1) / 100;
    TIM_SetCompare1(TIM2, CCR);
}

/**
  * @brief PWM参数设置
  * @param Freq 频率
  * @param Duty 占空比 0-100
  * @retval 无
  */
void PWM_Set(uint16_t Freq, uint16_t Duty) {
    PWM_SetFreq(Freq);
    PWM_SetDuty(Duty);
}

/**
  * @brief PWM获取频率
  * @param  无
  * @retval 当前频率
  */
uint16_t PWM_GetFreq(void) {
    uint16_t PSC, ARR;
    PSC = TIM2->PSC;
    ARR = TIM2->ARR;
    return CK_PSC / (PSC + 1) / (ARR + 1);
}

/**
  * @brief PWM获取占空比
  * @param  无
  * @retval 当前占空比
  */
uint16_t PWM_GetDuty(void) {
    uint16_t CCR, Period;
    CCR = TIM2->CCR1;
    Period = TIM2->ARR + 1;
    return (100 * CCR + Period / 2) / Period;
}
