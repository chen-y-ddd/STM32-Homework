#include "T4.h"
#include "main.h" 
#include "cmsis_os2.h" 
#include "CRCs.h"

void t4(void *argument)
{
	while(1)
	{
		if(flag==1)
		{
			if(rx[0]==0xA5)
			{
				uint8_t crc=CRC08_Calculate((uint8_t*)rx,2);//crc suan chu di san wei
				if(crc==rx[2])//yu shu ru zhi xiang deng
				{
					int angle=rx[1];
					uart_angle=angle;
					tx[1]=rx[1];
					HAL_UART_Transmit(&huart1,(uint8_t*)&tx[1],1,100);
				}	
			}
			cnt=0;
			flag=0;
		}
		osDelay(20);
	}
}