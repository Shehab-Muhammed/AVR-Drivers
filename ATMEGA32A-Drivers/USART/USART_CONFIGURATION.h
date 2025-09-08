
#ifndef USART_CONFIGURATION
#define USART_CONFIGURATION
/*_________________________*/
#define F_CPU				8000000UL
/*_________________________*/
#define USART_FULL_DUPLEX
//#define USART_HALF_DUPLEX_RECEIVE
//#define USART_HALF_DUPLEX_TRANSMIT
/*_________________________*/
#define USART_ASYNCHRONOUS_DOUBLE_SPEED
//#define USART_ASYNCHRONOUS_NORMAL
//#define USART_SYNCHRONOUS
/*_________________________*/

//#define	MULTI_PROCESSOR_COMMUNICATION_MODE 
/*_________________________*/

#define PARITY_DISABLE
//#define PARITY_ODD
//#define PARITY_EVEN
/*_________________________*/

//#define STOP_BIT1
#define STOP_BIT2

/*_________________________*/

#define CLOCK_POLARITY_RISING_FALLING
//#define CLOCK_POLARITY_FALLING_RISING
/*_________________________*/

//#define DATA_WORD_5
//#define DATA_WORD_6
//#define DATA_WORD_7
#define DATA_WORD_8
//#define DATA_WORD_9 

/*_________________________*/

#define RECIEVE_COMPLETE_SOURCE			0
#define TRANSMIT_COMPLETE_SOURCE		1
#define DATA_REGISTER_EMPTY_SOURCE		2
/*_________________________*/

#define RECIEVE_COMPLETE_FLAG		0
#define TRANSMIT_COMPLETE_FLAG		1
#define DATA_REGISTER_EMPTY_FLAG	2
#define FRAME_ERROR_FLAG			3
#define DATA_OVERRIDE_FLAG			4
#define PARITY_ERROR_FLAG			5
#endif


