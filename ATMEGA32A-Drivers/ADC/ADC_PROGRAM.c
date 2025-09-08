#define F_CPU	8000000UL
#include <util/delay.h>
#include "ADC_INTERFACE.h"
#include "STD_MACROS.h"

/*_____________________________*/

void ADC_INIT(void)
{
/*____________________________________________*/
/*____________________________________________*/
	
	SET_BIT(ADCSRA,ADEN);
/*____________________________________________*/
/*____________________________________________*/

	#if defined AREF_VREF_TRUNED_OFF//00
	CLEAR_BIT(ADMUX,REFS0);
	CLEAR_BIT(ADMUX,REFS1);
	#elif defined AVCC//01
	SET_BIT(ADMUX,REFS0);
	CLEAR_BIT(ADMUX,REFS1);
	#elif defined INTERNAL_VREF//11
	SET_BIT(ADMUX,REFS0);
	SET_BIT(ADMUX,REFS1);
	#endif

/*____________________________________________*/
/*____________________________________________*/
	
	#if defined LEFT_ADJUST
	CLEAR_BIT(ADMUX,ADLAR);
	#elif defined RIGHT_ADJUST
	SET_BIT(ADMUX,ADLAR);
	#endif 
/*____________________________________________*/
/*____________________________________________*/


	#if defined ADC_PRESCALER_2//000
	CLEAR_BIT(ADCSRA,ADPS0);
	CLEAR_BIT(ADCSRA,ADPS1);
	CLEAR_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_4//010
	CLEAR_BIT(ADCSRA,ADPS0);
	SET_BIT(ADCSRA,ADPS1);
	CLEAR_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_8//011
	SET_BIT(ADCSRA,ADPS0);
	SET_BIT(ADCSRA,ADPS1);
	CLEAR_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_16//100
	CLEAR_BIT(ADCSRA,ADPS0);
	CLEAR_BIT(ADCSRA,ADPS1);
	SET_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_32//101
	SET_BIT(ADCSRA,ADPS0);
	CLEAR_BIT(ADCSRA,ADPS1);
	SET_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_64//110
	CLEAR_BIT(ADCSRA,ADPS0);
	SET_BIT(ADCSRA,ADPS1);
	SET_BIT(ADCSRA,ADPS2);
	#elif defined ADC_PRESCALER_128//111
	SET_BIT(ADCSRA,ADPS0);
	SET_BIT(ADCSRA,ADPS1);
	SET_BIT(ADCSRA,ADPS2);
	#endif
/*____________________________________________*/
/*____________________________________________*/
	 
}

void ADC_INT_EN(void)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
	SET_BIT(ADCSRA,ADIE);
}

void ADC_INT_DIS(void)
{
	CLEAR_BIT(ADCSRA,ADIE);
}
/*____________________________________________*/
/*____________________________________________*/

void ADC_TRIGGER (uint8_t STATE, uint8_t MODE)
{

	switch(STATE)
	{
		case AUTO_TRIGGER_DISABLE:
		CLEAR_BIT(ADCSRA,ADATE);
		break;
		
		case AUTO_TRIGGER_ENABLE:
		SET_BIT(ADCSRA,ADATE);
		break;
	}
	switch(MODE)
	{
		case FREE_RUNING:
		SFIOR|=0b00000000;
		break;
		
		case ANALOG_COMPARATOR:
		SFIOR|=0b00100000;
		break;
		
		case EXTERNAL_INTERRUPT0_REQ:
		SFIOR|=0b01000000;
		break;
		
		case TIMER0_COMPARE_MATCH:
		SFIOR|=0b01100000;
		break;
		
		
		case TIMER0_OVERFLOW:
		SFIOR|=0b10000000;
		break;
		
		
		case TIMER1_COMPARE_MATCH:
		SFIOR|=0b10100000;
		break;
		
		case TIMER1_OVERFLOW:
		SFIOR|=0b11000000;
		break;
		
		
		case TIMER1_CAPTURE_EVENT:
		SFIOR|=0b11100000;
		break;
		
		
	}

}
/*____________________________________________*/
/*____________________________________________*/

uint16_t ADC_READ(uint8_t AdcChannle)
{
    uint16_t ADC_VAL;

    // Set channel: clear MUX2:0, then set new channel
    ADMUX = (ADMUX & 0xF8) | (AdcChannle & 0x07);

    _delay_ms(1); // 1ms is enough, or use _delay_us(20);

    CLEAR_BIT(DDRA, AdcChannle);   // Set pin as input
    CLEAR_BIT(PORTA, AdcChannle);  // Disable pull-up

    SET_BIT(ADCSRA, ADSC);         // Start conversion
    while (READ_BIT(ADCSRA, ADIF) == 0); // Wait for conversion complete
    CLEAR_BIT(ADCSRA, ADIF);       // Clear interrupt flag

    ADC_VAL = ADCL;
    ADC_VAL |= (ADCH << 8);

    return ADC_VAL;
}
