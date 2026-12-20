#include "led.h"

void LEDS_init()
{
	GPIO_setupPinDirection(RED_LED_PORT, RED_LED_PIN, PIN_OUTPUT) ;
	GPIO_setupPinDirection(GREEN_LED_PORT, GREEN_LED_PIN, PIN_OUTPUT) ;
	GPIO_setupPinDirection(BLUE_LED_PORT, BLUE_LED_PIN, PIN_OUTPUT) ;

	LED_off(RED);
	LED_off(GREEN);
	LED_off(BLUE);
}

void LED_on(LED id)
{
  switch(id)
  {
    case RED:
      if (RED_LED_LOGIC == POSITIVE)
    	GPIO_writePin(RED_LED_PORT, RED_LED_PIN,LOGIC_HIGH);
      else
    	GPIO_writePin(RED_LED_PORT, RED_LED_PIN,LOGIC_LOW);
      break;

    case GREEN:
      if(GREEN_LED_LOGIC == POSITIVE)
    	GPIO_writePin(GREEN_LED_PORT, GREEN_LED_PIN,LOGIC_HIGH);
      else
    	GPIO_writePin(GREEN_LED_PORT, GREEN_LED_PIN,LOGIC_LOW);
      break;

    case BLUE:
      if(BLUE_LED_LOGIC == POSITIVE)
    	GPIO_writePin(BLUE_LED_PORT, BLUE_LED_PIN,LOGIC_HIGH);
      else
    	GPIO_writePin(BLUE_LED_PORT, BLUE_LED_PIN,LOGIC_LOW);
      break;
  }
}

void LED_off(LED id)
{
  switch(id)
  {
    case RED:
      if(RED_LED_LOGIC == POSITIVE)
    	GPIO_writePin(RED_LED_PORT, RED_LED_PIN,LOGIC_LOW);
      else
    	GPIO_writePin(RED_LED_PORT, RED_LED_PIN,LOGIC_HIGH);
      break;

    case GREEN:
      if(GREEN_LED_LOGIC == POSITIVE)
    	GPIO_writePin(GREEN_LED_PORT, GREEN_LED_PIN,LOGIC_LOW);
      else
    	GPIO_writePin(GREEN_LED_PORT, GREEN_LED_PIN,LOGIC_HIGH);
      break;

    case BLUE:
      if(BLUE_LED_LOGIC == POSITIVE)
    	GPIO_writePin(BLUE_LED_PORT, BLUE_LED_PIN,LOGIC_LOW);
      else
    	GPIO_writePin(BLUE_LED_PORT, BLUE_LED_PIN,LOGIC_HIGH);
      break;
  }
}
