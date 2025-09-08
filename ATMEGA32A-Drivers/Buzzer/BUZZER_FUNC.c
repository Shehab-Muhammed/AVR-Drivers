#include "BUZZER_FUNC.h"
void BUZZER_INIT(uint_8 port,uint_8 pin)
{
	DIO_SET_PIN_DIRECTION(port,pin,PIN_OUTPUT);
}
void		BUZZER_ON		(uint_8 port,uint_8 pin)
{
	DIO_PORT_PIN_WRITE(port,pin,PIN_HIGH);
}
void		BUZZER_OFF		(uint_8 port,uint_8 pin)
{
	DIO_PORT_PIN_WRITE(port,pin,PIN_LOW);
}
void		BUZZER_TOGGLE	(uint_8 port,uint_8 pin)
{
	DIO_TOGGLE_PORT_PIN(port,pin);
}
uint_8		BUZZER_STATE	(uint_8 port,uint_8 pin)
{
	DIO_PIN_READ(port,pin);
}