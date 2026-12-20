#include "utils.h"
#include <avr/interrupt.h>

void Global_Interrupt_Enable(void) {SREG |= (1<<7);}
void Global_Interrupt_Disable(void) {SREG &=~ (1<<7);}


