#include "TIMER2_INTERFACE.h"
#include "STD_MACROS.h"
/*_________________________________________________________*/
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_INIT(uint_8 MODE,uint_8 PS)
{
		switch (MODE)
		{
			case TIMER2_NORMAL_MODE://00
			CLEAR_BIT(TCCR2,WGM20);
			CLEAR_BIT(TCCR2,WGM21);
			break;
		
			case TIMER2_PHC_PWM_MODE://01
			SET_BIT(TCCR2,WGM20);
			CLEAR_BIT(TCCR2,WGM21);
			break;
		
			case TIMER2_CTC_MODE://10
			CLEAR_BIT(TCCR2,WGM20);
			SET_BIT(TCCR2,WGM21);
			break;
		
			case TIMER2_FAST_PWM_MODE://11
			SET_BIT(TCCR2,WGM20);
			SET_BIT(TCCR2,WGM21);
			break;
	
		}
		switch (PS)
		{
			case TIMER2_NO_CLOCK://000
			CLEAR_BIT(TCCR2,CS20);
			CLEAR_BIT(TCCR2,CS21);
			CLEAR_BIT(TCCR2,CS22);
			break; 
			
			case TIMER2_MC_CLOCK://001
			SET_BIT(TCCR2,CS20);
			CLEAR_BIT(TCCR2,CS21);
			CLEAR_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS8_CLOCK://010
			CLEAR_BIT(TCCR2,CS20);
			SET_BIT(TCCR2,CS21);
			CLEAR_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS32_CLOCK://011
			SET_BIT(TCCR2,CS20);
			SET_BIT(TCCR2,CS21);
			CLEAR_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS64_CLOCK://100
			CLEAR_BIT(TCCR2,CS20);
			CLEAR_BIT(TCCR2,CS21);
			SET_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS128_CLOCK://101
			SET_BIT(TCCR2,CS20);
			CLEAR_BIT(TCCR2,CS21);
			SET_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS256_CLOCK://110
			CLEAR_BIT(TCCR2,CS20);
			SET_BIT(TCCR2,CS21);
			SET_BIT(TCCR2,CS22);
			break;
			
			case TIMER2_PS1024_CLOCK://111
			SET_BIT(TCCR2,CS20);
			SET_BIT(TCCR2,CS21);
			SET_BIT(TCCR2,CS22);
			break;

		}
		#if defined INTERNAL_CLOCK//0
		CLEAR_BIT(ASSR,AS2);
		#elif defined EXTERNAL_CLOCK//1
		SET_BIT(ASSR,AS2);
		#endif
}
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_INTERRUPT_ENABLE(uint_8 SOURCE)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
	switch (SOURCE)
	{
		case TIMER2_OVERFLOW_SOURCE:
		SET_BIT(TIMSK,TOIE2);
		break; 
		
		case TIMER2_COMPARE_MATCH_SOURCE:
		SET_BIT(TIMSK,OCIE2);
		break;
	}
}

void TIMER2_INTERRUPT_DISABLE(uint_8 SOURCE)
{

	switch (SOURCE)
	{
		case TIMER2_OVERFLOW_SOURCE:
		CLEAR_BIT(TIMSK,TOIE2);
		break;
		
		case TIMER2_COMPARE_MATCH_SOURCE:
		CLEAR_BIT(TIMSK,OCIE2);
		break;
	}
}

uint_8 TIMER2_READ_FLAG(uint_8 FLAG)
{
	uint_8 STATE=0;
	switch(FLAG)
	{
		case TIMER2_OVERFLOW_FLAG:
		STATE=READ_BIT(TIFR,TOV2);
		SET_BIT(TIFR,TOV2);
		break;
		
		case TIMER2_COMPARE_MATCH_FLAG:
		STATE=READ_BIT(TIFR,OCF2);
		SET_BIT(TIFR,TOV2);
		break;
	}
	return STATE;
}
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_FOC2_STROBE(void)
{
	SET_BIT(TCCR2,FOC2);
}
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_TCNT2_WRITE(uint_8 VALUE)
{
	if ((VALUE>=0) && (VALUE<=255))
	{
		TCNT2=VALUE;
	}
}
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_OCR2_WRITE(uint_8 VALUE)
{
	if ((VALUE>=0) && (VALUE<=255))
	{
		OCR2=VALUE;
	}
}
/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_CTC_WAVE(uint_8 FORM)
{
		SET_BIT(DDRD,TIMER2_WAVE_PIN);//PD7 IS OUTPUR(OC2)
		CLEAR_BIT(TCCR2,WGM20);
		SET_BIT(TCCR2,WGM21);
		switch(FORM)
		{
			case OCR2_DISCONNECT://00
			CLEAR_BIT(TCCR2,COM20);
			CLEAR_BIT(TCCR2,COM21);
			break;
			
			case TOGGLE_OCR2_ON_CMP://01
			SET_BIT(TCCR2,COM20);
			CLEAR_BIT(TCCR2,COM21);
			break;
			
			case CLEAR_OCR2_ON_CMP://10
			CLEAR_BIT(TCCR2,COM20);
			SET_BIT(TCCR2,COM21);
			break;
			
			case SET_OCR2_ON_CMP://11
			SET_BIT(TCCR2,COM20);
			SET_BIT(TCCR2,COM21);
			break;
		}
		
}

/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_PHC_PWM_WAVE(uint_8 FORM)
{
	SET_BIT(DDRD,TIMER2_WAVE_PIN);//PD7 IS OUTPUR(OC2)
	SET_BIT(TCCR2,WGM20);
	CLEAR_BIT(TCCR2,WGM21);
	switch(FORM)
	{
		case OCR2_DISCONNECT://00
		CLEAR_BIT(TCCR2,COM20);
		CLEAR_BIT(TCCR2,COM21);
		break;
		
		case CLEAR_SET_OCR2://10
		CLEAR_BIT(TCCR2,COM20);
		SET_BIT(TCCR2,COM21);
		break;
		
		case SET_CLEAR_OCR2://11
		SET_BIT(TCCR2,COM20);
		SET_BIT(TCCR2,COM21);
		break;
	}
}

/*_________________________________________________________*/
/*_________________________________________________________*/

void TIMER2_FAST_PWM_WAVE(uint_8 FORM)
{
	SET_BIT(DDRD,TIMER2_WAVE_PIN);//PD7 IS OUTPUR(OC2)
	SET_BIT(TCCR2,WGM20);
	SET_BIT(TCCR2,WGM21);
	switch(FORM)
	{
		case OCR2_DISCONNECT://00
		CLEAR_BIT(TCCR2,COM20);
		CLEAR_BIT(TCCR2,COM21);
		break;
		
		case CLEAR_SET_OCR2://10
		CLEAR_BIT(TCCR2,COM20);
		SET_BIT(TCCR2,COM21);
		break;
		
		case SET_CLEAR_OCR2://11
		SET_BIT(TCCR2,COM20);
		SET_BIT(TCCR2,COM21);
		break;
	}
}
/*_________________________________________________________*/
/*_________________________________________________________*/