#ifndef ADC_CONFIGURATION.h
#define ADC_CONFIGURATION.h
/*_____________________________*/
#define LEFT_ADJUST
//#define RIGHT_ADJUST

#define ADC_PRESCALER_64 //--->CHANGE_NUMBER_TO(2 , 4 , 8 , 16 , 32 , 64 , 128 )

#define ADC_PORT				PORTA
/*_____________________________*/

#define	FREE_RUNING				0/*________ADC_MODES____________*/
#define	ANALOG_COMPARATOR		1/*________ADC_MODES____________*/
#define	EXTERNAL_INTERRUPT0_REQ	2/*________ADC_MODES____________*/
#define	TIMER0_COMPARE_MATCH	3/*________ADC_MODES____________*/
#define	TIMER0_OVERFLOW			4/*________ADC_MODES____________*/
#define	TIMER1_COMPARE_MATCH	5/*________ADC_MODES____________*/
#define	TIMER1_OVERFLOW			6/*________ADC_MODES____________*/
#define	TIMER1_CAPTURE_EVENT	7/*________ADC_MODES____________*/

/*_____________________________*/

//#define AREF_VREF_TRUNED_OFF	/*________ADC_REFERENCE_VOLTAGE____________*/
#define AVCC					
//#define INTERNAL_VREF			
/*_____________________________*/

#define AUTO_TRIGGER_ENABLE		0//--->AUTI_TRIGGER_EN(FREE_RUNING)
#define AUTO_TRIGGER_DISABLE	1//--->AUTO_TRIGGER_DISABLE(SINGLE_CONVERTION)

/*_____________________________*/

#define ADC_CAHNNLE0			0
#define ADC_CAHNNLE1			1
#define ADC_CAHNNLE2			2
#define ADC_CAHNNLE3			3
#define ADC_CAHNNLE4			4
#define ADC_CAHNNLE5			5
#define ADC_CAHNNLE6			6
#define ADC_CAHNNLE7			7

#endif