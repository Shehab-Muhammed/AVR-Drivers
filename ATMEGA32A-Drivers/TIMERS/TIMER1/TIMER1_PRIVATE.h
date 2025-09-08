#ifndef TIMER1_PRIVATE.h
#define TIMER1_PRIVATE.h
#include "TYPEDEF.h"
/*__________________________*/

#define TCNT1				*((volatile uint16_t* )(0x4C))			/**********************************/
#define TCNT1L				*((volatile uint8_t* )(0x4C))			/****TIMER/COUNTER1_REGISTER*******/
#define TCNT1H				*((volatile uint8_t* )(0x4D))			/*********************************/
/*___________________________________________________________________________________*/

#define OCR1A				*((volatile uint16_t* )(0x4A))			/*********************************/
#define OCR1AL				*((volatile uint8_t* )(0x4A))			/***TIMER/COUNTER1_CMP_REGISTER_A***/
#define OCR1AH				*((volatile uint8_t* )(0x4B))			/*********************************/
/*___________________________________________________________________________________*/

#define OCR1B				*((volatile uint16_t* )(0x48))			/*********************************/
#define OCR1BL				*((volatile uint8_t* )(0x48))			/***TIMER/COUNTER1_CMP_REGISTER_B***/
#define OCR1BH				*((volatile uint8_t* )(0x49))			/*********************************/
/*___________________________________________________________________________________*/

#define ICR1				*((volatile uint16_t*)(0x46))			/*********************************/
#define ICR1L				*((volatile uint8_t* )(0x46))			/**TIMER/COUNTER1_ICU_REGISTER****/
#define ICR1H				*((volatile uint8_t* )(0x47))			/*********************************/
/*___________________________________________________________________________________*/

#define TIFR				*((volatile uint8_t* )(0x58))			/****TIMERS_FLAG_REGISTER*******/

#define ICF1				5	/****TIMER/COUNTER1_ICU_FLAG******/
#define OCF1A				4	/****TIMER/COUNTER1_CMP1A_FLAG****/
#define OCF1B				3	/****TIMER/COUNTER1_CMP1B_FLAG****/
#define TOV1				2	/****TIMER/COUNTER1_OVF_FLAG******/
/*___________________________________________________________________________________*/

#define TIMSK				*((volatile uint8_t *)(0x59))			/***TIMERS_INTERRUPT_SOURCE_REGISTER***/

#define TICIE1				5	/***TIMER/COUNTER1_ICU_INIT_ENABLE*****/
#define OCIE1A				4	/***TIMER/COUNTER1_CMP1A_INT_ENABLE****/
#define OCIE1B				3	/***TIMER/COUNTER1_CMP1B_INT_ENABLE****/
#define TOIE1				2	/***TIMER/COUNTER1_OVF_INT_ENABLE******/
/*___________________________________________________________________________________*/

#define TCCR1A				*((volatile uint8_t* )(0x4F))			/***TIMER/COUNTER1_A_CTRL*****/

#define WGM10				0	/***TIMER1_WAVE_MODE_B0****/
#define WGM11				1	/***TIMER1_WAVE_MODE_B1****/

#define FOC1B				2	/***TIMER1_FORCE_OUTPUT_CMP1B*****/
#define FOC1A				3	/***TIMER1_FORCE_OUTPUT_CMP1A*****/

#define COM1B0				4	/****TIMER1_COMPB_OUTPUT_MODE_B0*****/
#define COM1B1				5	/****TIMER1_COMPB_OUTPUT_MODE_B1*****/

#define COM1A0				6	/****TIMER1_COMPA_OUTPUT_MODE_B0*****/
#define COM1A1				7	/****TIMER1_COMPA_OUTPUT_MODE_B1*****/

/*___________________________________________________________________________________*/

#define TCCR1B				*((volatile uint8_t* )(0x4E))			/***TIMER/COUNTER1_B_CTRL*****/

#define CS10				0	/***TIMER1_CLOCK_SELECT_B0*******/
#define CS11				1	/***TIMER1_CLOCK_SELECT_B1*******/
#define CS12				2	/***TIMER1_CLOCK_SELECT_B2*******/

#define WGM12				3	/***TIMER1_WAVE_MODE_B2****/
#define WGM13				4	/***TIMER1_WAVE_MODE_B3****/
#define ICES1				6	/***TIMER1_ICU_EDGE_SELECT******/
#define ICNC1				7	/***TIMER1_ICU_NOISE_CANCLE******/
/*___________________________________________________________________________________*/

#define STATUS_REGISTER				*((volatile uint8_t* )(0x5F)) //-->STATUS_REGISTER

#define GLOBAL_INTERRUPT			7							/*********I_BIT*******/
/*_____________________________________________________________________*/




#endif
