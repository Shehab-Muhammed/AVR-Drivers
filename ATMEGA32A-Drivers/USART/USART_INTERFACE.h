
#ifndef USART_INTERFACE.h
#define USART_INTERFACE.h
#include "STD_MACROS.h"
#include "USART_PRIVATE.h"
#include "USART_CONFIGURATION.h"
/*_________________________*/

void USART_INIT				(uint32_t BAUD_RATE);
/*
	@brief:USART_INITIALIZE
	@return:void
	@parameter:BAUD--->STANDARD_VALUES
	
*/
/*_________________________*/

void USART_INTERRUPT_EN		(uint8_t INT_SOURCE);
/*
	@brief:USART_INTERRUPT_ENABLE
	@return:void
	@parameter:SOURCE--->RXCIE , TXCIE , UDRIE
	
*/
/*_________________________*/
void USART_INTERRUPT_DIS	(uint8_t INT_SOURCE);
/*
	@brief:USART_INTERRUPT_DISABLE
	@return:void
	@parameter:SOURCE--->RXCIE , TXCIE , UDRIE
	
*/
/*_________________________*/

uint8_t USART_READ_FLAG		(uint8_t FLAG);
/*
	@brief:USART_READ_FLAG
	@return:uint8_t
	@parameter:FLAG--->(RXC,TXC,UDRE,FE,DOR,PE)
	
*/
/*_________________________*/

void USART_TRANSMIT_DATA	(uint8_t DATA);
/*
	@brief:USART_TRANSMIT_DATA
	@return:void
	@parameter:DATA--->(VALUE FROM 0 to 255)
	
*/
/*_________________________*/

void USART_SEND_STRING(uint8_t	*STRING);
/*
	@brief:USART_TRANSMIT_STRING
	@return:void
	@parameter:uint8_t*STRING--->(POINTER TO ARRAY OF CHARACTERS ENDED WITH NULL)
	
*/
/*_________________________*/

uint8_t USART_RECEIVE		(void);
/*
	@brief:USART_RECIEVE_DATA
	@return:uint8_t
	@parameter:void
	
*/
/*_________________________*/

#endif