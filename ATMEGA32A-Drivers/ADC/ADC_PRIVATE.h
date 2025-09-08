#ifndef ADC_PRIVATE.h
#define ADC_PRIVATE.h
#include "TYPEDEF.h"
/*_______________________*/

#define ADCH				*((volatile uint8_t*)(0x25))//--->ADC_HIGH_RESULT_REGISTER
#define ADCL				*((volatile uint8_t*)(0x24))//--->ADC_LOW_RESULT_REGISTER
/*_______________________*/
#define ADMUX				*((volatile uint8_t*)(0x27))//--->ADC_MULTIPLIXER_SELECTION_REGISTER
#define	REFS1				7//--->REFERENCE_VOLTAGE_SELECT
#define REFS0				6//--->REFERENCE_VOLTAGE_SELECT
#define	ADLAR				5//--->ADC_ADJUST_RESULT
#define MUX4				4//--->ADC_ANALOG_CHANNEL
#define	MUX3				3//--->ADC_ANALOG_CHANNEL
#define	MUX2				2//--->ADC_ANALOG_CHANNEL
#define	MUX1				1//--->ADC_ANALOG_CHANNEL
#define	MUX0				0//--->ADC_ANALOG_CHANNEL
/*_______________________*/

#define ADCSRA				*((volatile uint8_t*)(0x26))//--->ADC_CONTROL AND STATUS_REGISTER
#define ADEN				7//--->ADC_ENABLE
#define	ADSC				6//--->ADC_START_CONVERTION
#define ADATE				5//--->ADC_AUTO_TRIGGER
#define ADIF				4//--->ADC_INTERRUPT_FLAG
#define ADIE				3//--->ADC_INTERRUPT_ENABLE
#define ADPS2				2//--->ADC_PRESCALER_SELECT
#define ADPS1				1//--->ADC_PRESCALER_SELECT
#define ADPS0				0//--->ADC_PRESCALER_SELECT
/*_______________________*/

#define SFIOR				*((volatile uint8_t*)(0x50))//--->SPECIAL_FUNCTION_INPUT_OUTPUT_REGISTER
#define ADTS2				7//--->ADC_AUTO_TRIGGER_ACTION_SELECT
#define ADTS1				6//--->ADC_AUTO_TRIGGER_ACTION_SELECT
#define ADTS0				5//--->ADC_AUTO_TRIGGER_ACTION_SELECT
/*_______________________*/

#define PORTA	*((volatile uint8_t* )(0x003B))  //DATA PORTA
#define DDRA	*((volatile uint8_t* )(0x003A))	//DIRECTION DDRA
#define PINA	*((volatile uint8_t* )(0x0039))	//INPUT PINS ADDRESS PINA
/*_______________________*/

#define		STATUS_REGISTER		*((volatile uint8_t* )(0x5F))
#define		GLOBAL_INTERRUPT	7

#endif