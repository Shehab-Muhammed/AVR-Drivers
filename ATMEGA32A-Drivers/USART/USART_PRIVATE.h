
#ifndef USART_PRIVATE.h
#define USART_PRIVATE.h
#include "TYPEDEF.h"
/*_________________________*/

#define UBRRH				*((volatile uint8_t*)(0x40))//-->USART_BAUD_RATE_HIGH_REGISTER
#define URSEL				7//-->REGISTER_SELECT_BIT
/*_____________________________________________*/

#define UBRRL				*((volatile uint8_t*)(0x29))//-->USART_BAUD_RATE_LOW_REGISTER
/*_____________________________________________*/

#define UDR					*((volatile uint8_t*)(0x2C))//-->USART_DATA_REGISTER
/*_____________________________________________*/

#define UCSRA				*((volatile uint8_t*)(0x2B))//-->USART_CONTROL_AND_STATUS_REGISTER_A
#define RXC					7//-->RECEIVE_COMPLETE
#define TXC					6//-->TRANSMIT_COMPLETE
#define UDRE				5//-->DATA_REGISTER_EMPTY
#define FE					4//-->FRAME_ERROR
#define DOR					3//-->DATA_OVERRUN
#define PE					2//-->PARITY_ERROR
#define U2X					1//-->ASYNCHRONOUS_DOUPLE_SPEED
#define MPCM				0//-->MULTI_PROCESSOPR_COMMUNICATION_MODE
/*_____________________________________________*/

#define UCSRB				*((volatile uint8_t*)(0x2A))//-->USART_CONTROL_AND_STATUS_REGISTER_B
#define	RXCIE				7//-->RECEIVE_COMPLETE_INTERRUPT_ENABLE
#define TXCIE				6//-->TRANSMIT_COMPLETE_INTERRUPT_ENABLE
#define UDRIE				5//-->DATA_REGISTER_EMPTY_INTERRUPT_ENABLE
#define RXEN				4//-->RECEIVE_ENABLE
#define TXEN				3//-->TRANSMIT_ENABLE
#define UCSZ2				2//-->DATA_WORD_SIZE_B2
#define RXB8				1//-->RECEIVE_DATA_B8
#define TXB8				0//-->TRANSMIT_DATA_B8
/*_____________________________________________*/

#define UCSRC				*((volatile uint8_t*)(0x40))//-->USART_CONTROL_AND_STATUS_REGISTER_C
#define URSEL				7//-->REGISTER_SELECT_BIT
#define UMSEL				6//-->USART_SELECT_MODE
#define UPM1				5//-->PARITY_MODE_BIT1
#define UPM0				4//-->PARITY_MODE_BIT0
#define USBS				3//-->STOP_BIT_NUMBER
#define UCSZ1				2//-->DATA_WORD_SIZE_B1
#define UCSZ0				1//-->DATA_WORD_SIZE_B0
#define UCPOL				0//-->CLOCK_POLARITY
/*_____________________________________________*/

#define		STATUS_REGISTER		*((volatile uint8_t* )(0x5F))//-->STATUS_REGISTER
#define		GLOBAL_INTERRUPT	7//--->GLOBAL_INTERRUPT_BIT

#endif