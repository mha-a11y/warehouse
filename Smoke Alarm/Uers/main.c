#include "stm32f10x.h"                  // Device header
#include"Delay.h"
#include"LED.h"
#include"Key.h"
#include"Buzzer.h"
#include"LightSensor.h"

uint8_t KeyNum;

int main(void)
{
	LED_Init();
	Key_Init();
	Buzzer_Init();
	LightSensor_Init();
	
	while(1)
	{
		
		if(LightSensor_Get()==1)
		{
			Buzzer_ON();
		}
		else
        {	
			Buzzer_OFF();
		}
		
		
		
		//蜂鸣器连续响应
		/*
		Buzzer_ON();
		Delay_ms(500);
		Buzzer_OFF();
		Delay_ms(500);
		Buzzer_Turn();
		Delay_ms(500);
		Buzzer_Turn();
		Delay_ms(500);
		*/
		
		
		
		
		
		
		//用单个开关控制
		/*
	    KeyNum = KeyGetNum() ;
		if(KeyNum==1)
		{
			LED1_Turn();
		}
		if(KeyNum==2)
		{
			LED2_Turn();
		}
		*/
		
		
	
	}
	
	
	
	
}
