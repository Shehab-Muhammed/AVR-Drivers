#ifndef TIMER2_INTERFACE.h
#define TIMER2_INTERFACE.h
#include "TIMER2_CONFIGURATION.h"
#include "TIMER2_PRIVATE.h"
/*_________________________________________________________*/

void TIMER2_INIT(uint_8 MODE,uint_8 PS);
/*
	@brief:TIMER2 INTILIZE FUNCTION
	@return: void
	@parameter: uint_8 MODE :SELECT THE MODE OF TIMER2 (NORMAL ,PHC PWM, FAST PWM)
	@parameter: uint_8 PS	:SELECT THE PRESCALER VALUE OF (NO CLOCK , MC CLOCK , MC/8,MC/32,MC/64,MC/128,MC/256,MC/1024)

*/
void TIMER2_INTERRUPT_ENABLE(uint_8 SOURCE);
/*
	@brief:TIMER2 INTERRUPT ENABLE FUNCTION 
	@return:void 
	@parameter:uint_8 SOURCE (SELCET THE REQ SOURCE OF INTERRUPT)-->TOIE2 , OCIE2

*/
void TIMER2_INTERRUPT_DISABLE(uint_8 SOURCE);
/*

	@brief:TIMER2 DISABLE REQ SOURCE OF INTERRUPT
	@return:void 
	@parameter:uint_8 SOURCE (SELECT THE REQ SOURCE OF INTERRUPT)-->TOIE2,OCIE2

*/
uint_8 TIMER2_READ_FLAG(uint_8 FLAG);
/*

	@brief:READ INTERRUPT FLAG OF TIMER2
	@return:uint_8 
	@parameter:uint_8 FLAG (SELECT THE REQ FLAG TO READ)-->OCF2 , TOV2

*/
void TIMER2_FOC2_STROBE(void);
/*
	@brief:DO A FORCE OUTPUT COMPARE MATCH STROBE
	@return:void 
	@parameter:void
*/
void TIMER2_TCNT2_WRITE(uint_8 VALUE);
/*

	@brief:PRELOAD THE VALUE OF TCNT2
	@return:void 
	@parameter:uint_8 VALUE (FROM 0 TO 255)

*/
void TIMER2_OCR2_WRITE(uint_8 VALUE);
/*

	@brief:TIMER2 WRITE ON COMPARE MATCH REGISTER
	@return:void 
	@parameter:uint_8 VALUE (FROM 0 TO 255) 

*/
void TIMER2_CTC_WAVE(uint_8 FORM);
/*
	@brief:TIMER2 GENERATE CTC WAVE ON OCR2
	@return:void 
	@parameter:uint_8 FORM (SELECT THE REQ WAVE FORM)-->DISCONNECT , TOGGLE , CLEAR ON CMP , SET ON CMP 
*/

void TIMER2_PHC_PWM_WAVE(uint_8 FORM);
/*
	@brief:TIMER2 GENERATE PHASE CORRECT PWM WAVE ON OCR2
	@return:void 
	@parameter:uint_8 FORM (SELECT THE REQ WAVE FORM)-->DISCONNECT , RESERVED , CLEAR ON UP SET ON DOWN ,  SET ON UP CLEAR ON DOWN
*/
void TIMER2_FAST_PWM_WAVE(uint_8 FORM);
/*
	@brief:TIMER2 GENERATE FAST PWM WAVE ON OCR2
	@return:void 
	@parameter:uint_8 FORM (SELECT THE REQ WAVE FORM)-->DISCONNECT, RESERVED , CLEAR ON CMP SET ON BOTTOM , SET ON CMP CLEAR ON BOTTOM 
*/


/*_________________________________________________________*/

#endif