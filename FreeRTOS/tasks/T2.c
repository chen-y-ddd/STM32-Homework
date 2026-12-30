#include "T2.h"
#include "main.h" 
#include "cmsis_os2.h" 

void t2(void *argument)
{
	int target=90;
	while(1)
	{
		if(mode==0)
		{
			target=90;
		}
		if(mode==1)
		{
			target=dian_angle;
		}
		if(mode==2)
		{
			target=uart_angle;
		}
		if(angle<target)
		{
			angle=angle+1;
		}
		else if(angle>target)
		{
			angle=angle-1;
		}
		uint32_t ccr=500+angle*2000/180;
		__HAL_TIM_SET_COMPARE(&htim3,TIM_CHANNEL_1,ccr);	
		osDelay(20);
	}
}