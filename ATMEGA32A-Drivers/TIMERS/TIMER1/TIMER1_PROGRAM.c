#include "TIMER1_INTERFACE.h"
#include "DIO_PRIVATE.h"
/*____________________________________*/

void TIMER1_INIT(uint8_t MODE,uint8_t PS)

{
		switch (MODE)
			{
				case TIMER1_NORMAL_MODE ://0
				CLEAR_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHC_PWM_8BIT ://1
				SET_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHC_PWM_9BIT ://2
				CLEAR_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHC_PWM_10BIT ://3
				SET_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_CTC_OCR1 ://4
				CLEAR_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_FAST_PWM_8BIT ://5
				SET_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_FAST_PWM_9BIT ://6
				CLEAR_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_FAST_PWM_10BIT ://7
				SET_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				CLEAR_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHCF_PWM_ICR1 ://8
				CLEAR_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHCF_PWM_OCR1 ://9
				SET_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHC_PWM_ICR1 ://10
				CLEAR_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_PHC_PWM_OCR1 ://11
				SET_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				CLEAR_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_CTC_ICR1 ://12
				CLEAR_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_RESERVED ://13
				SET_BIT(TCCR1A,WGM10);
				CLEAR_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_FAST_PWM_ICR1 ://14
				CLEAR_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
				case TIMER1_FAST_PWM_OCR1 ://15
				SET_BIT(TCCR1A,WGM10);
				SET_BIT(TCCR1A,WGM11);
				SET_BIT(TCCR1B,WGM12);
				SET_BIT(TCCR1B,WGM13);
				break;
		
			}
			
			switch(PS)
				{
					case TIMER1_NO_CLOCK://000
					CLEAR_BIT(TCCR1B,CS10);
					CLEAR_BIT(TCCR1B,CS11);
					CLEAR_BIT(TCCR1B,CS12);
					break;
					
					case TIMER1_MC_CLOCK://001
					SET_BIT(TCCR1B,CS10);
					CLEAR_BIT(TCCR1B,CS11);
					CLEAR_BIT(TCCR1B,CS12);
					break;
					
					
					case TIMER1_P8_CLOCK://010
					CLEAR_BIT(TCCR1B,CS10);
					SET_BIT(TCCR1B,CS11);
					CLEAR_BIT(TCCR1B,CS12);
					break;
					
					
					case TIMER1_P64_CLOCK://011
					SET_BIT(TCCR1B,CS10);
					SET_BIT(TCCR1B,CS11);
					CLEAR_BIT(TCCR1B,CS12);
					break;
					
					
					case TIMER1_P256_CLOCK://100
					CLEAR_BIT(TCCR1B,CS10);
					CLEAR_BIT(TCCR1B,CS11);
					SET_BIT(TCCR1B,CS12);
					break;
					
					
					case TIMER1_P1024_CLOCK://101
					SET_BIT(TCCR1B,CS10);
					CLEAR_BIT(TCCR1B,CS11);
					SET_BIT(TCCR1B,CS12);
					break;
					
					
					case TIMER1_EXTERNAL_CLOCK_FALLING://110
					CLEAR_BIT(TCCR1B,CS10);
					SET_BIT(TCCR1B,CS11);
					SET_BIT(TCCR1B,CS12);
					break;
					
					case TIMER1_EXTERNAL_CLOCK_RISING://111
					SET_BIT(TCCR1B,CS10);
					SET_BIT(TCCR1B,CS11);
					SET_BIT(TCCR1B,CS12);
					break;

				}
}
/*___________________________________________________________________*/
/*___________________________________________________________________*/

void TIMER1_INTERRUPT_ENABLE(uint8_t SOURCE)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
	
		switch (SOURCE)
		{
			case TIMER1_ICU_SOURCE:
			SET_BIT(TIMSK,TICIE1);
			break;
			
			case TIMER1_COMPAREA_SOURCE:
			SET_BIT(TIMSK,OCIE1A);
			break;
			
			case TIMER1_COMPAREB_SOURCE:
			SET_BIT(TIMSK,OCIE1B);
			break;
			
			case TIMER1_OVERFLOW_SOURCE:
			SET_BIT(TIMSK,TOIE1);
			break;
			
		}
}

void TIMER1_INTERRUPT_DISABLE(uint8_t SOURCE)
{
	
		
		switch (SOURCE)
		{
			case TIMER1_ICU_SOURCE:
			CLEAR_BIT(TIMSK,TICIE1);
			break;
			
			case TIMER1_COMPAREA_SOURCE:
			CLEAR_BIT(TIMSK,OCIE1A);
			break;
			
			case TIMER1_COMPAREB_SOURCE:
			CLEAR_BIT(TIMSK,OCIE1B);
			break;
			
			case TIMER1_OVERFLOW_SOURCE:
			CLEAR_BIT(TIMSK,TOIE1);
			break;
			
		}
}

uint8_t TIMER1_FLAG_READ(uint8_t FLAG)
{
	
	uint8_t STATE=0;
		switch (FLAG)
		{
			case TIMER1_ICU_FLAG:
			STATE=READ_BIT(TIMSK,TICIE1);
			break;
		
			case TIMER1_COMPAREA_FLAG:
			STATE=READ_BIT(TIMSK,OCIE1A);
			break;
		
			case TIMER1_COMPAREB_FLAG:
			STATE=READ_BIT(TIMSK,OCIE1B);
			break;
		
			case TIMER1_OVERFLOW_FLAG:
			STATE=READ_BIT(TIMSK,TOIE1);
			break;
		
		}
		return STATE;
}
/*___________________________________________________________________*/
/*___________________________________________________________________*/

void TIMER1_OCR_WRITE(uint8_t OCR, uint16_t VALUE)
{
		switch(OCR)
		{
			case OCR1_A:
				OCR1AH=(uint8_t)(VALUE>>8);
				OCR1AL=(uint8_t)VALUE;
			break;
			
			case OCR1_B:
				OCR1BH=(uint8_t)(VALUE>>8);
				OCR1BL=(uint8_t)VALUE;
			break;
		}
}

void TIMER1_TCNT_WRITE(uint16_t VALUE)
{
			if ( (VALUE>=0) && (VALUE<=65535) )
			{
				TCNT1H=(uint8_t)(VALUE>>8);
				TCNT1L=(uint8_t)(VALUE);
			}
		
}

void TIMER1_ICR1_WRITE(uint16_t VALUE)
{
			if ( (VALUE>=0) && (VALUE<=65535) )
			{
				ICR1H=(uint8_t)(VALUE>>8);
				ICR1L=(uint8_t)(VALUE);
			}
	
}

/*___________________________________________________________________*/
/*___________________________________________________________________*/

void TIMER1_FOC_STROBE (uint8_t FOC)
{
		switch(FOC)
		{
			case 'a':
			case 'A':
			SET_BIT(TCCR1A,FOC1A);
			break;
			
			case 'b':
			case 'B':
			SET_BIT(TCCR1A,FOC1B);
			break;
			
			
		}
}
/*___________________________________________________________________*/
/*___________________________________________________________________*/

void TIMER1_CTC_WAVE_GENRATE(uint8_t OC,uint8_t FORM)
{
			switch(OC)
			{
				case OCR1_A:
				SET_BIT(DDRD,5);
				switch(FORM)
				{
					case CTC_NORMAL_OC1: //-->00
					CLEAR_BIT(TCCR1A,COM1A0);
					CLEAR_BIT(TCCR1A,COM1A1);
					break;
			
					case CTC_TOGGLE_OC1://-->01
					SET_BIT(TCCR1A,COM1A0);
					CLEAR_BIT(TCCR1A,COM1A1);
					break;
			
					case CTC_CLEAR_OC1://-->10
					CLEAR_BIT(TCCR1A,COM1A0);
					SET_BIT(TCCR1A,COM1A1);
					break;
			
					case CTC_SET_OC1://-->11
					SET_BIT(TCCR1A,COM1A0);
					SET_BIT(TCCR1A,COM1A1);
					break;
				}
				break;
		
				case OCR1_B:
				SET_BIT(DDRD,4);
				switch(FORM)
				{
					case CTC_NORMAL_OC1: //-->00
					CLEAR_BIT(TCCR1A,COM1B0);
					CLEAR_BIT(TCCR1A,COM1B1);
					break;
			
					case CTC_TOGGLE_OC1://-->01
					SET_BIT(TCCR1A,COM1B0);
					CLEAR_BIT(TCCR1A,COM1B1);
					break;
			
					case CTC_CLEAR_OC1://-->10
					CLEAR_BIT(TCCR1A,COM1B0);
					SET_BIT(TCCR1A,COM1B1);
					break;
			
					case CTC_SET_OC1://-->11
					SET_BIT(TCCR1A,COM1B0);
					SET_BIT(TCCR1A,COM1B1);
					break;
				}
				break;
			}

}
/*___________________________________________________________________*/
/*___________________________________________________________________*/

void TIMER1_FAST_PWM_WAVE_GENRATE(uint8_t OC,uint8_t FORM)
{
	switch(OC)
	{
		case OCR1_A:
		SET_BIT(DDRD,5);
		switch(FORM)
		{
			case FAST_PWM_NORMAL_OC1: //-->00
			CLEAR_BIT(TCCR1A,COM1A0);
			CLEAR_BIT(TCCR1A,COM1A1);
			break;
			
			case FAST_PWM_RESERVED_OC1://-->01
			SET_BIT(TCCR1A,COM1A0);
			CLEAR_BIT(TCCR1A,COM1A1);
			break;
			
			case FAST_PWM_NON_INVERTING_OC1://-->10
			CLEAR_BIT(TCCR1A,COM1A0);
			SET_BIT(TCCR1A,COM1A1);
			break;
			
			case FAST_PWM_INVERTING_OC1://-->11
			SET_BIT(TCCR1A,COM1A0);
			SET_BIT(TCCR1A,COM1A1);
			break;
		}
		break;
		
		case OCR1_B:
		SET_BIT(DDRD,4);
		switch(FORM)
		{
			case FAST_PWM_NORMAL_OC1: //-->00
			CLEAR_BIT(TCCR1A,COM1B0);
			CLEAR_BIT(TCCR1A,COM1B1);
			break;
			
			case FAST_PWM_RESERVED_OC1://-->01
			SET_BIT(TCCR1A,COM1B0);
			CLEAR_BIT(TCCR1A,COM1B1);
			break;
			
			case FAST_PWM_NON_INVERTING_OC1://-->10
			CLEAR_BIT(TCCR1A,COM1B0);
			SET_BIT(TCCR1A,COM1B1);
			break;
			
			case FAST_PWM_INVERTING_OC1://-->11
			SET_BIT(TCCR1A,COM1B0);
			SET_BIT(TCCR1A,COM1B1);
			break;
		}
		break;
	}

}

/*___________________________________________________________________*/
/*___________________________________________________________________*/

	void TIMER1_PHC_PWM_WAVE_GENRATE(uint8_t OC,uint8_t FORM)
	{
		switch(OC)
		{
			case OCR1_A:
			SET_BIT(DDRD,5);
			switch(FORM)
			{
				case PHC_PWM_NORMAL_OC1: //-->00
				CLEAR_BIT(TCCR1A,COM1A0);
				CLEAR_BIT(TCCR1A,COM1A1);
				break;
			
				case PHC_PWM_RESERVED_OC1://-->01
				SET_BIT(TCCR1A,COM1A0);
				CLEAR_BIT(TCCR1A,COM1A1);
				break;
			
				case PHC_PWM_CLEAR_SET_OC1://-->10
				CLEAR_BIT(TCCR1A,COM1A0);
				SET_BIT(TCCR1A,COM1A1);
				break;
			
				case PHC_PWM_SET_CLEAR_OC1://-->11
				SET_BIT(TCCR1A,COM1A0);
				SET_BIT(TCCR1A,COM1A1);
				break;
			}
			break;
		
			case OCR1_B:
			SET_BIT(DDRD,4);
			switch(FORM)
			{
				case PHC_PWM_NORMAL_OC1: //-->00
				CLEAR_BIT(TCCR1A,COM1B0);
				CLEAR_BIT(TCCR1A,COM1B1);
				break;
			
				case PHC_PWM_RESERVED_OC1://-->01
				SET_BIT(TCCR1A,COM1B0);
				CLEAR_BIT(TCCR1A,COM1B1);
				break;
			
				case PHC_PWM_CLEAR_SET_OC1://-->10
				CLEAR_BIT(TCCR1A,COM1B0);
				SET_BIT(TCCR1A,COM1B1);
				break;
			
				case PHC_PWM_SET_CLEAR_OC1://-->11
				SET_BIT(TCCR1A,COM1B0);
				SET_BIT(TCCR1A,COM1B1);
				break;
			}
			break;
		}

	}
/*___________________________________________________________________*/
/*___________________________________________________________________*/
