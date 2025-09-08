#ifndef EXTERNAL_INTERRUPT_PRIVATE.h
#define EXTERNAL_INTERRUPT_PRIVATE.h
#include "TYPEDEF.h"


/*__________________________ENABLE_I_BIT_________________________________*/

#define		STATUS_REGISTER		*((volatile uint8_t* )(0x5F))
#define		GLOBAL_INTERRUPT	7

/*__________________________EXTERNAL_INTERRUPT_ENABLE_REGISTER_______________*/

#define		GICR			*((volatile uint8_t* )(0x5B))
#define		INT0			6
#define		INT1			7
#define		INT2			5

/*__________________________EXTERNAL_INTERRUPT_FLAG_REGISTER_________________*/

#define		GIFR			*((volatile uint8_t* )(0x5A))
#define		INTF0			6
#define		INTF1			7
#define		INTF2			5
/*__________________________INTERRUPT(0,1)_CONTROL_REGISTER__________________*/

#define		MCUCR			*((volatile uint8_t* )(0x55))
#define		ISC00			0
#define		ISC01			1
#define		ISC10			2
#define		ISC11			3
/*__________________________INT(2)_CONTROL_REGISTER_________________________*/

#define		MCUCSR			*((volatile uint8_t* )(0x54))
#define		ISC2			6

/*_________________________________________*/
#endif