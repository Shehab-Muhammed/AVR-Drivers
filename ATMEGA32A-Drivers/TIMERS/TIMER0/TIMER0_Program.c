#include "TIMER0_INTERFACE.h"
/*__________________________*/
static uint8_t PrescalerTimer0=0;
void TIMER0_INIT(uint8_t MODE,uint8_t PS)
{
	PrescalerTimer0=PS;
		switch (MODE)
		{
			case TIMER0_NORMAL_MODE:	//00
				CLEAR_BIT(TCCR0,WGM00);
				CLEAR_BIT(TCCR0,WGM01);
			break;
		
			case TIMER0_PHC_PWM_MODE:		//01
				SET_BIT(TCCR0,WGM00);
				CLEAR_BIT(TCCR0,WGM01);
			break;
		
		
			case TIMER0_CTC_MODE:	//10
				CLEAR_BIT(TCCR0,WGM00);
				SET_BIT(TCCR0,WGM01);
			break;
		
		
			case TIMER0_FAST_PWM_MODE:	//11
				SET_BIT(TCCR0,WGM00);
				SET_BIT(TCCR0,WGM01);
			break;
		
		
		}/**************MODE_SELECT******************/
	
		switch (PS)
		{
			case NO_CLOCK:				//000
			CLEAR_BIT(TCCR0,CS00);
			CLEAR_BIT(TCCR0,CS01);
			CLEAR_BIT(TCCR0,CS02);
			break;
		
			case MICRO_CLOCK:			//001
			SET_BIT(TCCR0,CS00);
			CLEAR_BIT(TCCR0,CS01);
			CLEAR_BIT(TCCR0,CS02);
			break;
		
			case PS_8:					//010
			CLEAR_BIT(TCCR0,CS00);
			SET_BIT(TCCR0,CS01);
			CLEAR_BIT(TCCR0,CS02);
			break;
		
			case PS_64:					//011
			SET_BIT(TCCR0,CS00);
			SET_BIT(TCCR0,CS01);
			CLEAR_BIT(TCCR0,CS02);
			break;
		
			case PS_256:				//100
			CLEAR_BIT(TCCR0,CS00);
			CLEAR_BIT(TCCR0,CS01);
			SET_BIT(TCCR0,CS02);
			break;
		
			case PS_1024:				//101
			SET_BIT(TCCR0,CS00);
			CLEAR_BIT(TCCR0,CS01);
			SET_BIT(TCCR0,CS02);
			break;
		
			case PS_EXTERNAL_FALLING:	//110
			CLEAR_BIT(TCCR0,CS00);
			SET_BIT(TCCR0,CS01);
			SET_BIT(TCCR0,CS02);
			break;
		
			case PS_EXTERNAL_RISING:	//111
			SET_BIT(TCCR0,CS00);
			SET_BIT(TCCR0,CS01);
			SET_BIT(TCCR0,CS02);
			break;

		
		}/**************CLOCK_SELECT******************/
		 TIMER0_Start();
	
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_INTERRUPT_ENABLE(uint8_t SOURCE)
{
			
			SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
			switch (SOURCE)
			{
				case OVERFLOW0:
					SET_BIT(TIMSK,TOIE0);
				break;
				
				case COMPARE_MATCH0:
					SET_BIT(TIMSK,OCIE0);
				break;
			}


}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_INTERRUPT_DISABLE(uint8_t SOURCE)
{
	
		switch (SOURCE)
			{
				case OVERFLOW0:
				CLEAR_BIT(TIMSK,TOIE0);
				break;
		
				case COMPARE_MATCH0:
				CLEAR_BIT(TIMSK,OCIE0);
				break;
			}


}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

uint8_t TIMER0_READ_FLAG(uint8_t FLAG)
{
	uint8_t STATE=0;
	switch(FLAG)
		{
			case TOV0:
				STATE=READ_BIT(TIFR,TOV0);
			break;
			
			case OCF0:
				STATE=READ_BIT(TIFR,OCF0);
			break;
		}
	return STATE;
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_WRITE_OCR0(uint8_t VALUE)
{
	if (VALUE<=255)
	{
		OCR0=VALUE;
	}
}

/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_WRITE_TCNT0(uint8_t VALUE)
{
	if (VALUE<=255)
	{
		TCNT0=VALUE;
	}
}
uint8_t Timer0_ReadTCNT0(void)
{
	uint8_t Value=0;
	Value=	TCNT0;
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_FOC0_STROBE(void)
{
	SET_BIT(TCCR0,FOC0);
	
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_CTC_WAVE_GEN(uint8_t FORM)
{
	SET_BIT(DDRB,OC0);//--->PORTB_PIN3_OUTPUT
	switch(FORM)
	{
		case DISCONNECT_OC0:	//00
			CLEAR_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
		break;
		
		case TOGGLE_OC0:		//01
			SET_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
		break;
			
		case CLEAR_OC0:			//10
			CLEAR_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
		break;
		
		case SET_OC0:			//11
			SET_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
		break;
	}
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_FAST_PWM_WAVE_GEN(uint8_t FORM)
{
	SET_BIT(DDRB,OC0);//--->PORTB_PIN3_OUTPUT
		switch(FORM)
		{
			case DISCONNECT_OC0:	//00
			CLEAR_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
			break;
			
			case TOGGLE_OC0:		//01
			SET_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
			break;
			
			case CLEAR_OC0:			//10
			CLEAR_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
			break;
			
			case SET_OC0:			//11
			SET_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
			break;
		}
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_PHC_PWM_WAVE_GEN(uint8_t FORM)
{
	SET_BIT(DDRB,OC0);//--->PORTB_PIN3_OUTPUT
		switch(FORM)
		{
			case DISCONNECT_OC0:	//00
			CLEAR_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
			break;
			
			case TOGGLE_OC0:		//01
			SET_BIT(TCCR0,COM00);
			CLEAR_BIT(TCCR0,COM01);
			break;
			
			case CLEAR_OC0:			//10
			CLEAR_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
			break;
			
			case SET_OC0:			//11
			SET_BIT(TCCR0,COM00);
			SET_BIT(TCCR0,COM01);
			break;
		}
}
/*_______________________________________________________________*/
/*_______________________________________________________________*/
/*_______________________________________________________________*/

void TIMER0_Start(void)
{
	switch (PrescalerTimer0)
	{
		case NO_CLOCK:				//000
		CLEAR_BIT(TCCR0,CS00);
		CLEAR_BIT(TCCR0,CS01);
		CLEAR_BIT(TCCR0,CS02);
		break;
		
		case MICRO_CLOCK:			//001
		SET_BIT(TCCR0,CS00);
		CLEAR_BIT(TCCR0,CS01);
		CLEAR_BIT(TCCR0,CS02);
		break;
		
		case PS_8:					//010
		CLEAR_BIT(TCCR0,CS00);
		SET_BIT(TCCR0,CS01);
		CLEAR_BIT(TCCR0,CS02);
		break;
		
		case PS_64:					//011
		SET_BIT(TCCR0,CS00);
		SET_BIT(TCCR0,CS01);
		CLEAR_BIT(TCCR0,CS02);
		break;
		
		case PS_256:				//100
		CLEAR_BIT(TCCR0,CS00);
		CLEAR_BIT(TCCR0,CS01);
		SET_BIT(TCCR0,CS02);
		break;
		
		case PS_1024:				//101
		SET_BIT(TCCR0,CS00);
		CLEAR_BIT(TCCR0,CS01);
		SET_BIT(TCCR0,CS02);
		break;
		
		case PS_EXTERNAL_FALLING:	//110
		CLEAR_BIT(TCCR0,CS00);
		SET_BIT(TCCR0,CS01);
		SET_BIT(TCCR0,CS02);
		break;
		
		case PS_EXTERNAL_RISING:	//111
		SET_BIT(TCCR0,CS00);
		SET_BIT(TCCR0,CS01);
		SET_BIT(TCCR0,CS02);
		break;

		
	}/**************CLOCK_SELECT******************/
}
void TIMER0_Stop(void)
{
	CLEAR_BIT(TCCR0,CS00);
	CLEAR_BIT(TCCR0,CS01);
	CLEAR_BIT(TCCR0,CS02);
}