#include "LED_FUNC.h"
void main (void)
{
	LED_INIT('a',1);
	while (1)
	{
		LED_OFF('A',1);
		_delay_ms(500);
		LED_ON('A',1);
		_delay_ms(500);
	}
	
}