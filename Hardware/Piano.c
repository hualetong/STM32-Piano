#include "stm32f10x.h"                  // Device header
#include "Piano.h"
#include "BEEP.h"
#include "Key.h"

/**
  * @brief 初始化乐器
  * @param 无 
  * @retval 无
  */
void Piano_Init(void) {
    BEEP_Init();
    Key_Init();
}

/**
  * @brief 放入主循环可手动弹奏
* @param  Volume 音量,建议大于20，否则高频听不到
  * @retval 无
  */
void Piano_Play(uint16_t Volumn) {
    uint8_t KeyNum = Key_GetNum();

    if (KeyNum == 0) {
        BEEP_SetVolume(0);
        return;
    }
    if (KeyNum == 1) {
        BEEP_SetFreq(NOTE_G3);
    }
    if (KeyNum == 2) {
        BEEP_SetFreq(NOTE_A3);
    }
    if (KeyNum == 3) {
        BEEP_SetFreq(NOTE_B3);
    }
    if (KeyNum == 4) {
        BEEP_SetFreq(NOTE_C4);
    }
    if (KeyNum == 5) {
        BEEP_SetFreq(NOTE_D4);
    }
    if (KeyNum == 6) {
        BEEP_SetFreq(NOTE_E4);
    }
    if (KeyNum == 7) {
        BEEP_SetFreq(NOTE_F4);
    }
    if (KeyNum == 8) {
        BEEP_SetFreq(NOTE_G4);
    }
    if (KeyNum == 9) {
        BEEP_SetFreq(NOTE_A4);
    }
    if (KeyNum == 10) {
        BEEP_SetFreq(NOTE_B4);
    }
    if (KeyNum == 11) {
        BEEP_SetFreq(NOTE_C5);
    }
    if (KeyNum == 12) {
        BEEP_SetFreq(NOTE_D5);
    }
    if (KeyNum == 13) {
        BEEP_SetFreq(NOTE_E5);
    }

    BEEP_SetVolume(Volumn);
}
