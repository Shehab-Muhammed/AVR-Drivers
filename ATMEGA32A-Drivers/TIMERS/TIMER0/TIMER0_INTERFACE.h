#ifndef TIMER0_INTERFACE.h
#define TIMER0_INTERFACE.h
#include "TIMER0_CONFIG.h"
#include "TIMER0_Private.h"
/*__________________________*/

void TIMER0_INIT(uint8_t MODE,uint8_t PS);
/*
	@brief:TIMER0_INITLIZE
	@return:void
	@parameter:MODE	Choose TIMER0_MODE (Normal , CMP , Fast PWM , PHC PWM)
	TIMER0_NORMAL_MODE				0
	TIMER0_CTC_MODE					1
	TIMER0_FAST_PWM_MODE			2
	define TIMER0_PHC_PWM_MODE		3
*/

void TIMER0_INTERRUPT_ENABLE(uint8_t SOURCE);
/*
	@brief:TIMER0_INTERRUPT_ENABLE
	@return:void
	@parameter:SOURCE choose(OVF0,COMP0)
	OVERFLOW0						0
	COMPARE_MATCH0					1


*/
void TIMER0_INTERRUPT_DISABLE(uint8_t SOURCE);
/*
	@brief:TIMER0_INTERRUPT_DISABLE
	@return:void
	@parameter:SOURCE choose(OVF0,COMP0)
	OVERFLOW0						0
	COMPARE_MATCH0					1


*/

uint8_t TIMER0_READ_FLAG	(uint8_t FLAG);
/*
	@brief:TIMER0_READ_FLAG
	@return:unsigned char (0 , 1)
	@parameter:FLAG Choose (TOV0 , OCF0)
	TOV0							0
	OCF0							1

*/

void TIMER0_WRITE_OCR0(uint8_t VALUE);
/*
	@brief:TIMER0_WRITE_OCR0_TO_COMPARE_MATCH
	@return:void
	@parameter:VLAIUE (from 0 to 255)

*/

void TIMER0_WRITE_TCNT0(uint8_t VALUE);
/*
	@brief:TIMER0_WRITE_TCNT0_PRELOAD_TIMER0
	@return:void
	@parameter:VLAIUE (from 0 to 255)

*/

void TIMER0_CTC_WAVE_GEN(uint8_t FORM);
/*
	@brief:TIMER0_CTC_WAVE_FORM_GENERATION
	@return:void
	@parameter:FORM (disconnect , toggle , clear , set)
	DISCONNECT_OC0					0
	TOGGLE_OC0						1
	CLEAR_OC0						2
	SET_OC0							3

*/
void TIMER0_FAST_PWM_WAVE_GEN(uint8_t FORM);
/*
	@brief:TIMER0_CTC_WAVE_FORM_GENERATION
	@return:void
	@parameter:FORM (disconnect , reserved , clear , set)
	DISCONNECT_OC0					0
	TOGGLE_OC0						1
	CLEAR_OC0						2
	SET_OC0							3

*/
void TIMER0_PHC_PWM_WAVE_GEN(uint8_t FORM);
/*
	@brief:TIMER0_CTC_WAVE_FORM_GENERATION
	@return:void
	@parameter:FORM (disconnect , reserved , clear , set)
	DISCONNECT_OC0					0
	TOGGLE_OC0						1
	CLEAR_OC0						2
	SET_OC0							3

*/
void TIMER0_FOC0_STROBE(void);
/*
	@brief:TIMER0_FOC0_STROBE
	@return:void
	@parameter:void

*/
uint8_t Timer0_ReadTCNT0(void);
void TIMER0_Start(void);
void TIMER0_Stop(void);
#endif