#include "Delay.h"
void Delay_ms(uint32_t Delay_ms)
{
	uint32_t Counter;
	for(Counter=0;Counter<(Delay_ms*10);Counter++)
	{
		Delay_us();
	}
	Counter=0;
	
}
void Delay_us(void)
{
		TIMER0_Start();
		TIMER0_WRITE_OCR0(100);
		while (Timer0_ReadTCNT0()<100);
		TIMER0_WRITE_TCNT0(0);
		TIMER0_Stop();
			
}
