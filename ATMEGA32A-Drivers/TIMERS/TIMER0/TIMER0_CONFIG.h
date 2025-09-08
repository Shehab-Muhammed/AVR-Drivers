#ifndef TIMER0_CONFIG.h
#define TIMER0_CONFIG.h
/*__________________________*/

#define TIMER0_NORMAL_MODE		0//--->NORMAL_MODE
#define	TIMER0_CTC_MODE			1//--->COMPARE_MATCH_MODE
#define TIMER0_FAST_PWM_MODE	2//--->FAST_PWM_MODE
#define TIMER0_PHC_PWM_MODE		3//--->PHC_PWM_MODE
/*__________________________*/

#define DISABLE					0
#define ENABLE					1
/*__________________________*/

#define DISCONNECT_OC0			0//--->NO_WAVE
#define TOGGLE_OC0				1//--->TOGGLE_ON_COMPARE_MATCH
#define CLEAR_OC0				2//--->CLEAR_ON_COMPARE_MATCH
#define SET_OC0					3//--->SET_ON_COMPARE_MATCH

/*__________________________*/

#define NO_CLOCK				0
#define MICRO_CLOCK				1
#define PS_8					2
#define PS_64					3
#define PS_256					4
#define PS_1024					5
#define PS_EXTERNAL_FALLING		6
#define PS_EXTERNAL_RISING		7
/*__________________________*/

#define OVERFLOW0				0//OVERFLOW_INTERRUPT_SOURCE
#define COMPARE_MATCH0			1//COMPARE_MATCH_INTERRUPT_SOURCE
/*__________________________*/

#define TOV0					0//--->OVERFLOW_FLAG
#define OCF0					1//--->COMPARE_MATCH_FLAG
/*__________________________*/

#define OC0						3//--->WAVE_OUTPUT_BIT(PB3)
/*__________________________*/


#endif