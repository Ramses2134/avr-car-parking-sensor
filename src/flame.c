#include "flame.h"

void FlameSensor_init()
{
	GPIO_setupPinDirection(FLAME_PORT, FLAME_PIN, PIN_INPUT) ;
}

uint8 FlameSensor_getValue()
{
	return GPIO_readPin(FLAME_PORT, FLAME_PIN) ;
}


