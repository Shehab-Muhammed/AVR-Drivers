#ifndef	BUZZER_FUNC.h
#define BUZZER_FUNC.h
#include "DIO_FUNC.h"
void		BUZZER_INIT		(uint_8 port,uint_8 pin);
void		BUZZER_ON		(uint_8 port,uint_8 pin);
void		BUZZER_OFF		(uint_8 port,uint_8 pin);
void		BUZZER_TOGGLE	(uint_8 port,uint_8 pin);
uint_8		BUZZER_STATE	(uint_8 port,uint_8 pin);
#endif