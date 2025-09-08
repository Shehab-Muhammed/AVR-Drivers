#ifndef TIMER1_CONFIGURATION.h
#define TIMER1_CONFIGURATION.h
/*___________________________________________________________________________________*/

#define TIMER1_NO_CLOCK					0
#define TIMER1_MC_CLOCK					1
#define TIMER1_P8_CLOCK					2		/*******************************/
#define TIMER1_P64_CLOCK				3		/*******************************/
#define TIMER1_P256_CLOCK				4		/*********TIMER1_CLOCK**********/
#define TIMER1_P1024_CLOCK				5		/*******************************/
#define TIMER1_EXTERNAL_CLOCK_FALLING	6		/*******************************/
#define TIMER1_EXTERNAL_CLOCK_RISING	7

/****************************************************/

#define TIMER1_NORMAL_MODE				0//--->TIMER1 NORMAL MODE
#define	TIMER1_PHC_PWM_8BIT				1//--->TIMER1 PHASE CORRECT PWM 8 BIT 256
#define TIMER1_PHC_PWM_9BIT				2//--->TIMER1 PHASE CORRECT PWM 9 BIT 512
#define	TIMER1_PHC_PWM_10BIT			3//--->TIMER1 PHASE CORRECT PWM 10 BIT 1024
#define TIMER1_CTC_OCR1					4//--->TIMER1 COMPARE MATCH TOP OCR1A
#define	TIMER1_FAST_PWM_8BIT			5//--->TIMER1 FAST PWM 8 BIT
#define TIMER1_FAST_PWM_9BIT			6//--->TIMER1 FAST PWM 9 BIT
#define	TIMER1_FAST_PWM_10BIT			7//--->TIMER1 FAST PWM 10 BIT											
#define TIMER1_PHCF_PWM_ICR1			8//--->TIMER1 PHASE AND FREQUENCY CORRECT TOP ICR1		
#define	TIMER1_PHCF_PWM_OCR1			9//--->TIMER1 PHASE AND FREQUENCY CORRECT TOP OCR1A		
#define TIMER1_PHC_PWM_ICR1				10//--->TIMER1 PHASE CORRECT TOP ICR1			
#define	TIMER1_PHC_PWM_OCR1				11//--->TIMER1 PHASE CORRECT TOP OCR1A		
#define TIMER1_CTC_ICR1					12//--->TIMER1 ICR1 COMPARE MATCH
#define	TIMER1_RESERVED					13//--->
#define TIMER1_FAST_PWM_ICR1			14//--->TIMER1 ICR1 FAST PWM 
#define TIMER1_FAST_PWM_OCR1			15//--->TIMER1 OCR1 FAST PWM
/*___________________________________________________________________________________*/

#define TIMER1_ICU_SOURCE				0		/*****TIMER1_INPUT_CAPTURE_INTERRUPT_SOURCE********/
#define TIMER1_COMPAREA_SOURCE			1		/*****TIMER1_COMPARE_MATCH_A_INTERRUPT_SOURCE******/
#define TIMER1_COMPAREB_SOURCE			2		/*****TIMER1_COMPARE_MATCH_B_INTERRUPT_SOURCE******/
#define TIMER1_OVERFLOW_SOURCE			3		/************TIMER1_OVERFLOW_SOURCE****************/

#define TIMER1_ICU_FLAG					0		/*****TIMER1_INPUT_CAPTURE_INTERRUPT_FLAG********/
#define TIMER1_COMPAREA_FLAG			1		/*****TIMER1_COMPARE_MATCH_A_INTERRUPT_FLAG******/
#define TIMER1_COMPAREB_FLAG			2		/*****TIMER1_COMPARE_MATCH_B_INTERRUPT_FLAG******/
#define TIMER1_OVERFLOW_FLAG			3		/************TIMER1_OVERFLOW_FLAG****************/
/*___________________________________________________________________________________*/

#define CTC_NORMAL_OC1					0			//CTC_MODE_NORMAL
#define CTC_TOGGLE_OC1					1			//CTC_MODE_TOGGLE
#define CTC_CLEAR_OC1					2			//CTC_MODE_CLEAR_ON_COMPARE_MATCH
#define CTC_SET_OC1						3			//CTC_MODE_SET_ON_COMPARE_MATCH
/*___________________________________________________________________________________*/

#define FAST_PWM_NORMAL_OC1				0			//FAST_PWM_NORMAL_OC1
#define FAST_PWM_RESERVED_OC1			1			//FAST_PWM_RESERVED_OC1 (TOGGLE OC1A IF WGM 3:1 IS 15)
#define FAST_PWM_NON_INVERTING_OC1		2			//FAST_PWM_NON_INVERTING_OC1
#define FAST_PWM_INVERTING_OC1			3			//FAST_PWM_INVERTING_OC1

/*___________________________________________________________________________________*/

#define PHC_PWM_NORMAL_OC1				0			//PHC_PWM_NORMAL_OC1
#define PHC_PWM_RESERVED_OC1			1			//PHC_PWM_RESERVED_OC1 (TOGGLE OC1A IF WGM1 3:0 IS 9 OR 14)
#define PHC_PWM_CLEAR_SET_OC1			2			//PHC_PWM_CLEAR_SET_OC1
#define PHC_PWM_SET_CLEAR_OC1			3			//PHC_PWM_SET_CLEAR_OC1
/*___________________________________________________________________________________*/

#define RISING_EDGE						1			//INPUT CAPTURE UNIT RISING EDGE MODE
#define FALLING_EDGE					0			//INPUT CAPTURE UINT FALLING EDGE MODE
#define ENABLE							1			
#define DISABLE							0
/*___________________________________________________________________________________*/

#define OCR1_A					0			//OCR1A_PIN
#define OCR1_B					1			//OCR1B_PIN

#endif