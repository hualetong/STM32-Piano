#include "stm32f10x.h"                  // Device header
#include "Key.h"

/**
  * @brief 按键初始化
  * @param  无
  * @retval 无
  */
void Key_Init(void) {
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	GPIO_InitTypeDef GPIO_InitStructure;
	GPIO_InitStructure.GPIO_Mode = GPIO_Mode_IPD;
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_5 | GPIO_Pin_6 | GPIO_Pin_7 | GPIO_Pin_8 | GPIO_Pin_9 | GPIO_Pin_12 | GPIO_Pin_13 | GPIO_Pin_14 | GPIO_Pin_15;
	GPIO_InitStructure.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOB,&GPIO_InitStructure);
	GPIO_InitStructure.GPIO_Pin = GPIO_Pin_8 | GPIO_Pin_9 | GPIO_Pin_10 | GPIO_Pin_11 | GPIO_Pin_12;
	GPIO_Init(GPIOA, &GPIO_InitStructure);
}

/**
  * @brief 获取按键返回值
  * @param  无
  * @retval 按键值 0:不按下 非0:按键按下,数字参照Key.h的宏定义递增	 
  */
uint8_t Key_GetNum(void) {
	uint8_t KeyNum = 0;
	if (GPIO_ReadInputDataBit(GPIOB,KEY_E3) == 1) {
		KeyNum = 1;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_G3) == 1) {
		KeyNum = 2;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_A3) == 1) {
		KeyNum = 3;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_B3) == 1) {
		KeyNum = 4;
	}
	if (GPIO_ReadInputDataBit(GPIOA,KEY_C4) == 1) {
		KeyNum = 5;
	}
	if (GPIO_ReadInputDataBit(GPIOA,KEY_D4) == 1) {
		KeyNum = 6;
	}
	if (GPIO_ReadInputDataBit(GPIOA,KEY_E4) == 1) {
		KeyNum = 7;
	}
	if (GPIO_ReadInputDataBit(GPIOA,KEY_F4) == 1) {
		KeyNum = 8;
	}
	if (GPIO_ReadInputDataBit(GPIOA,KEY_G4) == 1) {
		KeyNum = 9;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_A4) == 1) {
		KeyNum = 10;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_B4) == 1) {
		KeyNum = 11;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_C5) == 1) {
		KeyNum = 12;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_D5) == 1) {
		KeyNum = 13;
	}
	if (GPIO_ReadInputDataBit(GPIOB,KEY_E5) == 1) {
		KeyNum = 14;
	}
	
	return KeyNum;
}
