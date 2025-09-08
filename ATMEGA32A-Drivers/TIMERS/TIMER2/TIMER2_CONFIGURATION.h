#ifndef TIMER2_CONFIGURATION.h
#define TIMER2_CONFIGURATION.h
/*_________________________________________________________*/

#define TIMER2_NORMAL_MODE		0
#define TIMER2_PHC_PWM_MODE		1
#define TIMER2_CTC_MODE			2
#define TIMER2_FAST_PWM_MODE	3

/*_________________________________________________________*/
/*****************NON_PWM_WAVE************************/
#define OCR2_DISCONNECT			0//-->NO CLOCK GENERATED
#define TOGGLE_OCR2_ON_CMP		1//-->TOGGLE OCR2 EVERY COMPARE MATCH
#define CLEAR_OCR2_ON_CMP		2//-->CLEAR OCR2 WHEN CMP OCCURS
#define SET_OCR2_ON_CMP			3//-->SET_OCR2_WHEN_CMP_OCCURS
/*_________________________________________________________*/
/*********************PWM_WAVE************************/
#define CLEAR_SET_OCR2			2
#define SET_CLEAR_OCR2			3
/*_________________________________________________________*/

#define INTERNAL_CLOCK
//#define EXTERNAL_CLOCK		
/*_________________________________________________________*/

#define TIMER2_NO_CLOCK			0
#define TIMER2_MC_CLOCK			1
#define TIMER2_PS8_CLOCK		2//-->CHANGE NUMBER AFTER PS FROM (8-32-64-128-256-1024)
#define TIMER2_PS32_CLOCK		3
#define TIMER2_PS64_CLOCK		4
#define TIMER2_PS128_CLOCK		5
#define TIMER2_PS256_CLOCK		6	
#define TIMER2_PS1024_CLOCK		7

/*_________________________________________________________*/

#define TIMER2_OVERFLOW_SOURCE			0
#define TIMER2_COMPARE_MATCH_SOURCE		1
#define TIMER2_OVERFLOW_FLAG			0
#define TIMER2_COMPARE_MATCH_FLAG		1
		
/*_________________________________________________________*/

#define TIMER2_WAVE_PIN					7
#endif