#include "T3.h"
#include "main.h" 
#include "cmsis_os2.h" 

void t3(void *argument)
{
	while(1)
	{
		if(mode==0)
		{
			HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_1);
			osDelay(500);
		}
		else if(mode==1)
		{
			HAL_GPIO_WritePin(GPIOA,GPIO_PIN_1,GPIO_PIN_SET);
			osDelay(50);
		}
		else if(mode==2)
		{
			HAL_GPIO_TogglePin(GPIOA,GPIO_PIN_1);
			osDelay(100);
		}
	}
}