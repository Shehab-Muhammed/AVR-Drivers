#ifndef TIMER1_INTERFACE.h
#define TIMER1_INTERFACE.h
#include "TIMER1_CONFIGURATION.h"
#include "TIMER1_PRIVATE.h"
#include "STD_MACROS.h"
/*___________________________________________________________________________________*/

void TIMER1_INIT(uint8_t MODE,uint8_t PS);
/*
		@brief		:TIMER1 INITILIZE
		@return		:void
		@parameter	:uint8_t MODE ---->SELECT TIEMR1 MODE OF OPERATION
		
		TIMER1 OPERATION MODES
		
	MODE	WGM13:WGM12:WGM11:WGM10
	 0		 0	   0	  0		0	//-->NORMAL
	 1		 0	   0	  0		1	//-->PWM,PHASE CORRECT 8_BIT
	 2		 0	   0	  1		0	//-->PWM,PHASE CORRECT 9_BIT
	 3		 0	   0	  1		1	//-->PWM,PHASE CORRECT 10_BIT
	 4		 0	   1	  0		0	//-->CTC/OCR1A
	 5		 0	   1	  0		1	//-->FAST,PWM 8_BIT
	 6		 0	   1	  1		0	//-->FAST,PWM 9_BIT
	 7		 0	   1	  1		1	//-->FAST,PWM 10_BIT
	 8		 1	   0	  0		0	//-->PWM,PHASE AND FREQUENCY CORRECT/ICR1
	 9		 1	   0	  0		1	//-->PWM,PHASE AND FREQUENCY CORRECT/OCR1A
	 10		 1	   0	  1		0	//-->PWM,PHASE CORRECT/ICR1
	 11		 1	   0	  1		1	//-->PWM,PHASE CORRECT/OCR1A
	 12		 1	   1	  0		0	//-->CTC/ICR1
	 13		 1	   1	  0		1	//-->RESERVED
	 14		 1	   1	  1		0	//-->FAST PWM/ICR1
	 15		 1	   1	  1		1	//-->FAST PWM/OCR1A
	 
	 @parameter : uint8_t PS---->SELECT TIMER1 PRESCALER
	 
	 CS12:CS11:CS10
	  0	   0	 0	//-->TIMER1,NOT CONNECTED
	  0	   0	 0	//-->F_CPU CLOCK
	  0	   0	 0	//-->F_CPU / 8
	  0	   0	 0	//-->F_CPU / 64
	  0	   0	 0	//-->F_CPU / 256
	  0	   0	 0	//-->F_CPU / 1024
	  0	   0	 0	//-->EXTERNAL CLOCK T1 PIN , FALLING
	  0	   0	 0	//-->EXTERNAL CLOCK T1 PIN , RISING
	 
*/

/*___________________________________________________________________________________*/

void TIMER1_INTERRUPT_ENABLE(uint8_t SOURCE);
/*
	@brief		: TIMER1 INTERRUPT SOURCE ENABLE 
	@return		: void 
	@parameter	:uint8_t SOURCE --->SELECT THE REQUIRED SOURCE OF INTERRUPT TO ENABLE 
	
	TIMER1 INTERRUPT SOURCES 
	*ICU
	*COMPARE MATCH A
	*COMPARE MATCH B
	*OVERFLOW
*/
/*___________________________________________________________________________________*/

void TIMER1_INTERRUPT_DISABLE(uint8_t SOURCE);
/*
	@brief		: TIMER1 INTERRUPT SOURCE DISABLE 
	@return		: void 
	@parameter	:uint8_t SOURCE --->SELECT THE REQUIRED SOURCE OF INTERRUPT TO DISABLE 
	
	TIMER1 INTERRUPT SOURCES 
	*ICU
	*COMPARE MATCH A
	*COMPARE MATCH B
	*OVERFLOW
*/
/*___________________________________________________________________________________*/

uint8_t TIMER1_FLAG_READ (uint8_t FLAG);
/*
	@brief		: TIMER1 READ FLAGS
	@return		: uint8_t 
	@parameter	:uint8_t FLAG --->SELECT THE REQUIRED FLAG TO READ
	
	TIMER1 FLAGS
	*ICU
	*COMPARE MATCH A
	*COMPARE MATCH B
	*OVERFLOW
*/
/*___________________________________________________________________________________*/

void TIMER1_OCR_WRITE(uint8_t OCR, uint16_t VALUE);
/*
	@brief		: TIMER1 WRITE IN COMPARE MATCH REGISTER
	@return		: void 
	@parameter  :OCR SELECT THE REQUIRED OCR --->OCR1A OR OCR1B
	@parameter  :VLAUE --->COMPARE MATCH REGISTER VALUE (0 TO 65535)
*/
/*___________________________________________________________________________________*/

void TIMER1_TCNT_WRITE (uint16_t VALUE);
/*
	@brief		: TIMER1 PRELOAD TIMER/COUNTER1 REGISTER
	@return		: void 
	@parameter  :VLAUE --->PRELOADED VALUE OF TIMER/COUNTER1 REGISTER (FROM 0 TO 65535)
*/
/*___________________________________________________________________________________*/

void TIMER1_ICR1_WRITE (uint16_t VALUE);
/*
	@brief		: TIMER1 ICR1 COMPARE MATCH VALUE
	@return		: void 
	@parameter  :VLAUE --->WRTIE VALUE TO COMPARE MATCH IN TIMER/COUNTER1 INPUT CAPTURE REGISTER (FROM 0 TO 65535)
*/
/*___________________________________________________________________________________*/

void TIMER1_FOC_STROBE (uint8_t FOC);
/*
	@brief		: TIMER1 SEND FORCE OUTPUT COMPARE MATCH STROBE 
	@return		: void 
	@parameter  :FOC --->SELECT FOC1A OR FOC1B TO SEND STROBE ('a','A','b','B')
*/
/*___________________________________________________________________________________*/

void TIMER1_CTC_WAVE_GENRATE(uint8_t OC,uint8_t FORM);
/*
	@brief		: TIMER1 GENERATE CTC WAVE ON OC PIN OC1A OR OC1B
	@return		: void 
	@parameter  :OC --->SELECT OC1A OR OC1B PIN TO GENERATE CLOCK ON 
	@parameter  :FORM--->SELECT THE FORM OF WAVE GENERATED 
	
	TIMER1 CTC WAVE FORM
	00*NORMAL PORT OPERATION
	01*TOGGLE OC PIN
	10*CLEAR ON COMPARE MATCH
	11*SET ON COMPARE MATCH 
*/
/*___________________________________________________________________________________*/

void TIMER1_PHC_PWM_WAVE_GENRATE(uint8_t OC,uint8_t FORM);
/*
	@brief		: TIMER1 GENERATE PHASE CORRECT PWM WAVE ON OC PIN OC1A OR OC1B
	@return		: void 
	@parameter  :OC --->SELECT OC1A OR OC1B PIN TO GENERATE CLOCK ON 
	@parameter  :FORM--->SELECT THE FORM OF WAVE GENERATED 
	
	TIMER1 PHC PWM WAVE FORM
	00*NORMAL PORT OPERATION
	01*IF WGM1 3:0 = 9 OR 14 TOGGLE OC1A , OC1B IS DISCONNECTED , ANY CONFIG OF WGM1 3:0 OC1A AND OC1B IS DISCONNECTED
	10*CLEAR ON UP COUNTING AND SET ON DOWN COUNTING
	11*SET ON UP COUNTING AND CLEAR ON DOWN COUNTING 
*/
/*___________________________________________________________________________________*/

void TIMER1_FAST_PWM_WAVE_GENRATE(uint8_t OC,uint8_t FORM);
/*
	@brief		: TIMER1 GENERATE FAST PWM  WAVE ON OC PIN OC1A OR OC1B
	@return		: void 
	@parameter  :OC --->SELECT OC1A OR OC1B PIN TO GENERATE CLOCK ON 
	@parameter  :FORM--->SELECT THE FORM OF WAVE GENERATED 
	
	TIMER1 FAST PWM FORM
	00*NORMAL PORT OPERATION
	01*IF WGM1 3:0 = 15 TOGGLE OC1A , OC1B IS DISCONNECTED , ANY CONFIG OF WGM1 3:0 OC1A AND OC1B IS DISCONNECTED
	10*CLEAR ON COMPARE MATCH AND SET ON THE BOTTOM--->NON INVERTING MODE 
	11*SET ON COMPARE MATCH AND CLEAR ON THE BOTTOM--->INVERTING MODE
*/
/*___________________________________________________________________________________*/
#endif