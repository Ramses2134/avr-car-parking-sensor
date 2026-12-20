#ifndef LED_H_
#define LED_H_

/*----------------------------------------------INCLUDES----------------------------------------------*/

#include "std_types.h"
#include "gpio.h"

/*------------------------------------------------END-------------------------------------------------*/

/*--------------------------------------------Definitions---------------------------------------------*/

#define POSITIVE 1
#define NEGATIVE 0

#define RED_LED_PORT PORTC_ID
#define RED_LED_PIN PIN0
#define RED_LED_LOGIC POSITIVE

#define GREEN_LED_PORT PORTC_ID
#define GREEN_LED_PIN PIN1
#define GREEN_LED_LOGIC POSITIVE

#define BLUE_LED_PORT PORTC_ID
#define BLUE_LED_PIN PIN2
#define BLUE_LED_LOGIC POSITIVE

/*------------------------------------------------END-------------------------------------------------*/

/*-----------------------------------------Types Declaration------------------------------------------*/

typedef enum{
	RED, GREEN, BLUE
}LED;

/*------------------------------------------------END-------------------------------------------------*/

/*--------------------------------------Extern Global Variables---------------------------------------*/ /*END*/

/*---------------------------------------Functions Like Macros----------------------------------------*/ /*END*/

/*----------------------------------------Functions Prototypes----------------------------------------*/

void LEDS_init() ;

void LED_on(LED id) ;

void LED_off(LED id) ;

/*------------------------------------------------END-------------------------------------------------*/


#endif /* LED_H_ */
