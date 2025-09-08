#include "DIO_PRIVATE.h"
#include "EXTERNAL_INTERRUPT_INTERFACE.h"
#include "STD_MACROS.h"
/*________________________________________*/

void GLOBAL_INTERRUPT_ENABLE(void)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
}
/*___________________________________________________________________________________*/

void GLOBAL_INTERRUPT_DISABLE(void)
{
	CLEAR_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
}
/*___________________________________________________________________________________*/

void EXTERNAL_INTERRUPT_CONTROL(uint8_t SOURCE,uint8_t STATE)
{
	switch(STATE)
	{
		case ENABLE:
			switch(SOURCE)
			{
				case INT0:
				SET_BIT(GICR,INT0);
				DIO_SET_PIN_DIRECTION('d',2,PIN_INPUT);
					#if defined INT0_FALLING_EDGE//00
					CLEAR_BIT(MCUCR,ISC00);
					CLEAR_BIT(MCUCR,ISC01);
					DIO_CONNECT_PULL_UP('d',2,ENABLE);
					#elif defined INT0_RISING_EDGE//01
					SET_BIT(MCUCR,ISC00);
					CLEAR_BIT(MCUCR,ISC01);
					#elif defined INT0_LOW_LEVEL//10
					CLEAR_BIT(MCUCR,ISC00);
					SET_BIT(MCUCR,ISC01);
					#elif defined INT0_EDGE_MODE//11
					SET_BIT(MCUCR,ISC00);
					SET_BIT(MCUCR,ISC01);
					#endif
				break;
				
				case INT1:
				SET_BIT(GICR,INT1);
				DIO_SET_PIN_DIRECTION('d',3,PIN_INPUT);
					#if defined INT1_FALLING_EDGE//00
					CLEAR_BIT(MCUCR,ISC10);
					CLEAR_BIT(MCUCR,ISC11);
					DIO_CONNECT_PULL_UP('d',3,ENABLE);
					#elif defined INT1_RISING_EDGE//01
					SET_BIT(MCUCR,ISC10);
					CLEAR_BIT(MCUCR,ISC11);
					#elif defined INT1_LOW_LEVEL//10
					CLEAR_BIT(MCUCR,ISC10);
					SET_BIT(MCUCR,ISC11);
					#elif defined INT1_EDGE_MODE//11
					SET_BIT(MCUCR,ISC10);
					SET_BIT(MCUCR,ISC11);
					#endif
				break;
				
				case INT2:
				SET_BIT(GICR,INT2);
				DIO_SET_PIN_DIRECTION('b',2,PIN_INPUT);
					#if defined INT2_FALLING_EDGE//0
					CLEAR_BIT(MCUCSR,ISC2);
					DIO_CONNECT_PULL_UP('b',2,ENABLE);
					#elif defined INT2_RISING_EDGE//1
					SET_BIT(MCUCSR,ISC2);
					#endif
				break;
				
			}
		break;
		
		case DISABLE:
			switch(SOURCE)
			{
				case INT0:
				CLEAR_BIT(GICR,INT0);
				break;
				
				case INT1:
				CLEAR_BIT(GICR,INT1);
				break;
				
				case INT2:
				CLEAR_BIT(GICR,INT2);
				break;
				
			}
		break;
	}
	
	

}
/*___________________________________________________________________________________*/

uint8_t EXTERNAL_INTERRUPT_READ_FLAG(uint8_t FLAG)
{
	uint8_t STATE;
	switch(FLAG)
	{
		case INTF0:
		STATE=READ_BIT(GIFR,INTF0);
		break;
		case INTF1:
		STATE=READ_BIT(GIFR,INTF1);
		break;
		case INTF2:
		STATE=READ_BIT(GIFR,INTF2);
		break;
		
	}
	return STATE;
	
}

/*___________________________________________________________________________________*/

void EXTERNAL_INTERRUPT_CLEAR_FLAG(uint8_t FLAG)
{
	switch(FLAG)
	{
		case INTF0:
		SET_BIT(GIFR,INTF0);
		break;
		case INTF1:
		SET_BIT(GIFR,INTF1);
		break;
		case INTF2:
		SET_BIT(GIFR,INTF2);
		break;
		
	}
}

/*___________________________________________________________________________________*/