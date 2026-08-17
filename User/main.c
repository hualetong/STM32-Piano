#include "stm32f10x.h"                  // Device header
#include "Piano.h"

int main(void) {
	Piano_Init();
	
	while (1) {
		Piano_Play(20);
	} 
}

