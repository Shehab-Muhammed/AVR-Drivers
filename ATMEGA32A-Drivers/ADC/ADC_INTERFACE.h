#ifndef ADC_INTERFACE.h
#define ADC_INTERFACE.h
#include "DIO_INTERFACE.h"
#include "ADC_PRIVATE.h"
#include "ADC_CONFIGURTATION.h"
/*_____________________________*/
/*
	@brief:ADC_INIT
	@return:void
	@parameter:CHANNLE--->CHOOSE ADC CHANNLE (AD0-->AD7)
	@parameter:MODE--->CHOOSE ADC MODE
	FREE_RUNING				
	ANALOG_COMPARATOR		
	EXTERNAL_INTERRUPT_REQ	
	TIMER0_COMPARE_MATCH	
	TIMER0_OVERFLOW			
	TIMER1_COMPARE_MATCH	
	TIMER1_OVERFLOW			
	TIMER1_CAPTURE_EVENT	

*/
void ADC_INIT(void);
/*
	@brief:ADC_INITERRUPT_ENABLE
	@return:void
	@parameter:void	

*/
void ADC_INT_EN(void);
/*
	@brief:ADC_INITERRUPT_DISABLE
	@return:void
	@parameter:void	

*/
void ADC_INT_DIS(void);
/*
	@brief:READ ADC VALUE
	@return:unsigned short TO READ ADC 10 BIT VALUE
	@parameter:void	

*/

uint16_t ADC_READ(uint8_t AdcChannle);




void			ADC_DIFFERENCTIAL_ModeSet(void);
/*_____________________________*/
#endif