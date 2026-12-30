#include "T1.h"
#include "main.h" 
#include "cmsis_os2.h" 

void t1(void *argument)
{
	
	uint8_t keyflag=0;
	uint32_t keytime=0;
	while(1)
	{
	
		if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_3)==GPIO_PIN_RESET)
		{
			if(keytime==0)
			{
				keyflag=1;
				keytime=HAL_GetTick();
			}
		}
		if(keyflag==1 && keytime!=0)
		{		
			if(HAL_GPIO_ReadPin(GPIOA,GPIO_PIN_3)==GPIO_PIN_SET)
			{
				if(HAL_GetTick()-keytime>=20)
				{
					mode=(mode+1)%3;
				}
				keyflag =0;	keytime=0;
			}
		}
		HAL_ADC_Start(&hadc1);
		if(HAL_ADC_PollForConversion(&hadc1,10)==HAL_OK)
		{
			uint32_t adc=HAL_ADC_GetValue(&hadc1);
			dian_angle=adc*180/4095;//huan suan jiao du
		}
		osDelay(20);
	}
}