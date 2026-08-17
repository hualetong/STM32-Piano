# STM32 Mini Piano

A compact 13-key electronic piano built with an STM32F103C8T6. Each key selects
one musical note, while TIM2 channel 1 generates a PWM signal for a passive
buzzer.

## Features

- 13 notes from G3 to E5
- Active-high key scanning with the STM32 internal pull-down resistors
- PWM-based frequency and volume control
- Simple polling-based application loop
- STM32 Standard Peripheral Library drivers
- Keil µVision project included

## Hardware

- STM32F103C8T6 development board
- 13 momentary push buttons
- Passive buzzer and a suitable driver circuit
- 3.3 V supply and common ground

### Key Mapping

| Key number | Note | Frequency | GPIO |
|-----------:|:----:|----------:|:----:|
| 1 | G3 | 196 Hz | PB12 |
| 2 | A3 | 220 Hz | PB13 |
| 3 | B3 | 247 Hz | PB14 |
| 4 | C4 | 262 Hz | PB15 |
| 5 | D4 | 294 Hz | PA8 |
| 6 | E4 | 330 Hz | PA9 |
| 7 | F4 | 349 Hz | PA10 |
| 8 | G4 | 392 Hz | PA11 |
| 9 | A4 | 440 Hz | PB5 |
| 10 | B4 | 494 Hz | PB6 |
| 11 | C5 | 523 Hz | PB7 |
| 12 | D5 | 587 Hz | PB8 |
| 13 | E5 | 659 Hz | PB9 |

## Project Structure

```text
Hardware/
  Piano.c/.h       Piano initialization and note selection
  Key.c/.h         GPIO key initialization and scanning
  BEEP.c/.h        Buzzer frequency and volume interface
  PWM.c/.h         TIM2 PWM driver
Library/            STM32F10x Standard Peripheral Library
Start/              CMSIS device files and startup code
User/main.c         Application entry point
Project.uvprojx     Keil µVision project
```

## Development Environment

- Keik MDK
- Visual Studio Code
- STM32 Standard Perihperal Library