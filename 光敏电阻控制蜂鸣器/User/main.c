#include "stm32f10x.h"                  // Device header
#include "Delay.h"
#include "Buzzer.h"
#include "LightSensor.h"

int main(void)
{
	Buzzer_init();
	LightSensor_init();
	
	while(1)
	{
		uint8_t num = Num();
	  if(num == 1)
		{
		Buzzer_on();
		}
		else
		{
		Buzzer_off();
		}
	}
}
