#include "lcd.h"
#include "led.h"
#include "buzzer.h"
#include "ultrasonic.h"
#include "utils.h"					//Service Layer for global interrupt functions
#include <util/delay.h>
#define F_CPU 16000000UL  // 16 MHz

uint16 g_distance = 0 ;


void LCD_displaySetup()
{
	LCD_clearScreen() ;
	LCD_moveCursor(0,0) ;
	LCD_displayString(" Distance=  ") ;
}

void sysInit()
{
	LCD_init() ;
	LEDS_init() ;
	Buzzer_init() ;
	Ultrasonic_init() ;
	LCD_displaySetup() ;
	Global_Interrupt_Enable() ;
}

void LCD_displayDistance()
{
	g_distance = Ultrasonic_readDistance() ;
	LCD_moveCursor(0,11) ;
	LCD_intgerToString(g_distance) ;
	LCD_displayString("cm  ") ;
}

void flashLeds()
{
	static boolean state = FALSE ;
	if(!state)
	{
		LED_on(RED) ;
		LED_on(GREEN) ;
		LED_on(BLUE) ;
		state = TRUE ;
	}
	else
	{
		LED_off(RED) ;
		LED_off(GREEN) ;
		LED_off(BLUE) ;
		state = FALSE ;
	}
}

void alertMode()
{
	LCD_moveCursor(1,0) ;
	LCD_displayString("      STOP") ;
	Buzzer_on() ;
	while(g_distance <= 5)
	{
		LCD_displayDistance() ;
		flashLeds() ;
		_delay_ms(200) ;
	}
	LCD_moveCursor(1,0) ;
	LCD_displayString("           ") ;
	Buzzer_off() ;
	LED_on(RED) ;
	LED_on(GREEN) ;
	LED_on(BLUE) ;
}


int main(void)
{
	sysInit() ;
	while(1)
	{
		_delay_ms(100); 							//so Ultrasonic not spam very fast
		LCD_displayDistance() ;
		if(g_distance <= 5)
		{
			alertMode() ;
		}
		else if(g_distance <= 10)
		{
			LED_on(RED) ;
			LED_on(BLUE) ;
			LED_on(GREEN) ;
		}
		else if(g_distance <= 15)
		{
			LED_on(RED) ;
			LED_off(BLUE) ;
			LED_on(GREEN) ;
		}
		else if(g_distance <= 20)
		{
			LED_on(RED) ;
			LED_off(BLUE) ;
			LED_off(GREEN) ;
		}
		else
		{
			LED_off(RED) ;
			LED_off(BLUE) ;
			LED_off(GREEN) ;
		}
	}
}






