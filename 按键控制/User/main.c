#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "LED.h"
#include "Key.h"

int main(void)
{
	uint8_t num1;
	uint8_t num2;
	uint8_t LED1_state = 0;  // 0=灭, 1=亮
	uint8_t LED2_state = 0;

	LED_init();
	Key_init();

	while(1)
	{
		num1 = KeyNum1();
		num2 = KeyNum2();

		if(num1 == 1)
		{
			LED1_state = !LED1_state;  // 切换状态
			if(LED1_state)
				LED1_on();
			else
				LED1_off();
		}
		if(num2 == 1)
		{
			LED2_state = !LED2_state;  // 切换状态
			if(LED2_state)
				LED2_on();
			else
				LED2_off();
		}
	}
}
