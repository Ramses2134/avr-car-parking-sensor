#include "ultrasonic.h"
#include "gpio.h"
#include "icu.h"
#include <util/delay.h>
#define F_CPU 16000000UL  // 16 MHz

void Ultrasonic_edgeProcessing(void) ;

uint8 g_edgeCount = 0;
uint16 g_timeHigh = 0;

void Ultrasonic_init(void)
{
	GPIO_setupPinDirection(TRIGGER_PORT_ID, TRIGGER_PIN, PIN_OUTPUT) ;
	ICU_ConfigType ICU_Configurations = {F_CPU_8,RAISING};
	ICU_init(&ICU_Configurations) ;
	ICU_setCallBack(Ultrasonic_edgeProcessing) ;
}

void Ultrasonic_Trigger(void)
{
	GPIO_writePin(TRIGGER_PORT_ID, TRIGGER_PIN, LOGIC_HIGH);
	_delay_us(10);  // Delay for 10 microseconds
	GPIO_writePin(TRIGGER_PORT_ID, TRIGGER_PIN, LOGIC_LOW);
}

uint16 Ultrasonic_readDistance()
{
	Ultrasonic_Trigger() ;
	while(g_edgeCount != 0);							//_delay_ms(1) ;
	uint16 distance = (g_timeHigh *DIST_FACTOR_CM) / 2 + 0.5 ;
	return distance ;
}

void Ultrasonic_edgeProcessing(void)
{
	if(g_edgeCount == 0)
	{
		ICU_clearTimerValue() ;
		ICU_setEdgeDetectionType(FALLING) ;
		g_edgeCount++ ;
	}
	else
	{
		g_timeHigh = ICU_getInputCaptureValue();
		ICU_setEdgeDetectionType(RAISING);
		g_edgeCount = 0 ;
	}
}

