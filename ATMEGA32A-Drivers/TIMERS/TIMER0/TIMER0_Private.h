#ifndef TIMER0_Private.h
#define TIMER0_Private.h
#include "TYPEDEF.h"
#include "STD_MACROS.h"
/*__________________________*/

#define TCNT0				(*(volatile uint8_t*)(0x52))//--->TIMER/COUNTER0_REGISTER

#define OCR0				(*(volatile uint8_t*)(0x5C))//--->TIMER/COUNTER0_OUTPUT_COMPARE_REGISTER

/*__________________________*/

#define TCCR0				(*(volatile uint8_t*)(0x53))//--->TIMER/COUNTER0_CONTROL_REGISTER

#define FOC0				7//--->FORCE_OUTPUT_COMPARE_REGISTER
#define WGM00				6//--->WAVE_GENERATION_MODE_0
#define COM01				5//--->COMPARE_MATCH_MODE_1
#define COM00				4//--->COMPARE_MATCH_MODE_0
#define WGM01				3//--->WAVE_GENERATION_MODE_1
#define	CS02				2//--->CLOCK_SELECT_2
#define	CS01				1//--->CLOCK_SELECT_1
#define CS00				0//--->CLOCK_SELCET_0

/*__________________________*/

#define TIMSK				*((volatile uint8_t*)(0x59))//TIMERS_INTERRUPT_ENABLE_SOURCES_REGISTER
#define TOIE0				0//--->TIMER0_OVERFLOW_INTERRUPT_ENABLE
#define OCIE0				1//--->TIMER0_COMPARE_MATCH_INTERRUPT_ENABLE
/*__________________________*/

#define TIFR				*((volatile uint8_t*)(0x58))//TIMERS_INTERRUPT_FLAGS_REGISTER
#define TOV0				0//--->TIMER0_OVERFLOW_INTERRUPT_FLAG
#define OCF0				1//--->TIMER0_COMPARE_MATCH_INTERRUPT_FLAG
/*__________________________*/

#define STATUS_REGISTER		*((volatile uint8_t*)(0x5F))//--->STATUS_REGISTER
#define GLOBAL_INTERRUPT	7//--->GLOBAL_INTERRUPT_BIT	
/*__________________________*/

#define PORTB				*((volatile uint8_t*)(0x38))//--->PORTB_DATA_REGISTER
#define DDRB				*((volatile uint8_t*)(0x37))//--->PORTB_DIRECTION_REGISTER
#define PINB				*((volatile uint8_t*)(0x36))//--->PORTB_INPUT_PIN_ADDRESS


#endif