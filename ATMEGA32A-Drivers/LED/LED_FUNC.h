#ifndef LED_FUNC
#define LED_FUNC
#include "DIO_FUNC.h"
#define F_CPU 8000000UL
#include <util/delay.h>
void	LED_INIT				(uint_8 port,uint_8 pin);
void	LED_ON					(uint_8 port,uint_8 pin);
void	LED_OFF					(uint_8 port,uint_8 pin);
void	LED_TOGGLE				(uint_8 port,uint_8 pin);
uint_8	LED_READ_STATUS			(uint_8 port,uint_8 pin);
#endif