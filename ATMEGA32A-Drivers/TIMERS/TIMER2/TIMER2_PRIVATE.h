#ifndef TIMER2_PRIVATE.h
#define TIMER2_PRIVATE.h
#include "TYPEDEF.h"
#include "DIO_PRIVATE.h"
/*_________________________*/

#define TCNT2				*((volatile uint_8*)(0x44))//-->TIMER/COUNTER2 REGISTER
/*_________________________________________________________*/

#define OCR2				*((volatile uint_8*)(0x43))//-->TIMER/COUNTER2 CMP REGISTER
/*_________________________________________________________*/

#define TIFR				*((volatile uint_8*)(0x58))//-->TIMER/COUNTER INTERRUPT FLAG REGISTER
#define OCF2				7//-->COMPARE MATCH FLAG BIT
#define TOV2				6//-->OVERFLOW FLAG BIT
/*_________________________________________________________*/

#define TIMSK				*((volatile uint_8*)(0x59))//-->TIMER/COUNTER INTERRUPT SOURCE ENABLE
#define OCIE2				7//-->COMPARE MATCH INTERRUPT ENABLE BIT 
#define TOIE2				6//-->OVERFLOW FLAG INTERRUPT ENABLE BIT
/*_________________________________________________________*/

#define ASSR				*((volatile uint_8*)(0x42))//-->TIMER/COUNTER2 ASYNCHRONOUS STATUS REGISTER
#define AS2					3//-->ASYNCHRONOUS TIMER/COUNTER2
#define TCN2UB				2//-->TIMER/COUNTER2 UPDATE BUSY
#define OCR2UB				1//-->OUTPUT COMPARE REGISTER2 UPDATE BUSY
#define TCR2UB				0//-->TIMER/COUNTER2 CONTROL REGISTER UPDATE BUSY
/*_________________________________________________________*/

#define TCCR2				*((volatile uint_8*)(0x45))//-->TIMER/COUNTER2 CONTROL REGISTER
#define FOC2				7//-->FORECE OUTPUT COMPARE MATCH 
#define WGM20				6//-->WAVE GENERATION MODE B0
#define COM21				5//-->COMPARE MATCH OUTPUT MODE B1
#define COM20				4//-->COMPARE MATCH OUTPUT MODE B0
#define WGM21				3//-->WAVE GENERATION MDOE B1
#define CS22				2//-->CLOCK SELECT B2
#define CS21				1//-->CLOCK SELECT B1
#define CS20				0//-->CLOCK SELECT B0
/*_________________________________________________________*/

#define STATUS_REGISTER		*((volatile uint_8*)(0x5F))
#define GLOBAL_INTERRUPT	7
/*_________________________________________________________*/
#endif