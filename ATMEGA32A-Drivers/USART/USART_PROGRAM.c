#define F_CPU		8000000UL
#define TIMEOUT 100000
#include "USART_INTERFACE.h"
#include <util/delay.h>
/*_________________________*/

void USART_INIT(uint32_t BAUD_RATE)
{
	uint16_t BAUD;
	uint8_t CONFIG_UCSRC=0;
	uint8_t CONFIG_UCSRA=0;
	
	// Validate baud rate
	if(BAUD_RATE == 0) return;
	
	#if defined USART_ASYNCHRONOUS_NORMAL
	BAUD=((F_CPU/(16*BAUD_RATE))-1);
	CLEAR_BIT(CONFIG_UCSRA,U2X);
	CLEAR_BIT(CONFIG_UCSRC,UMSEL);
	
	#elif defined USART_ASYNCHRONOUS_DOUBLE_SPEED
	BAUD=((F_CPU/(8*BAUD_RATE))-1);
	SET_BIT(CONFIG_UCSRA,U2X);
	CLEAR_BIT(CONFIG_UCSRC,UMSEL);
	
	#elif defined USART_SYNCHRONOUS
	BAUD=((F_CPU/(2*BAUD_RATE))-1);
	SET_BIT(CONFIG_UCSRC,UMSEL);
	
	#else
	// Default to asynchronous normal mode if no mode is defined
	BAUD=((F_CPU/(16*BAUD_RATE))-1);
	CLEAR_BIT(CONFIG_UCSRA,U2X);
	CLEAR_BIT(CONFIG_UCSRC,UMSEL);
	#endif
	
	// Validate calculated BAUD value
	if(BAUD > 0x0FFF) return; // UBRR can only be 12 bits max
	
	// For debugging: Check if baud rate calculation is reasonable
	// For 9600 baud with 8MHz and double speed: UBRR should be around 102
	
	// Step 1: Set baud rate registers (URSEL must be 0 for UBRRH)
	CLEAR_BIT(BAUD, 15); // Clear bit 15 of UBRR
	// Write to UBRRH with URSEL=0
	UBRRH = (uint8_t)(BAUD>>8); // URSEL=0 by default for UBRRH access
	UBRRL = (uint8_t)BAUD;
	
	// Step 2: Configure UCSRA (U2X bit)
	UCSRA = CONFIG_UCSRA;
	
	// Step 3: Clear status flags by writing 1 to them
	SET_BIT(UCSRA,PE);  // Clear parity error flag
	SET_BIT(UCSRA,DOR); // Clear data override flag  
	SET_BIT(UCSRA,FE);  // Clear frame error flag
	
	// Step 4: Configure UCSRC with URSEL set
	SET_BIT(CONFIG_UCSRC,URSEL); // Must be set when writing to UCSRC
	
		#if defined DATA_WORD_5
		CLEAR_BIT(CONFIG_UCSRC,UCSZ0);//000
		CLEAR_BIT(CONFIG_UCSRC,UCSZ1);
		CLEAR_BIT(UCSRB,UCSZ2);
		
		
		#elif defined DATA_WORD_6
		SET_BIT(CONFIG_UCSRC,UCSZ0);//001
		CLEAR_BIT(CONFIG_UCSRC,UCSZ1);
		CLEAR_BIT(UCSRB,UCSZ2);
		
		
		#elif defined DATA_WORD_7
		CLEAR_BIT(CONFIG_UCSRC,UCSZ0);//010
		SET_BIT(CONFIG_UCSRC,UCSZ1);
		CLEAR_BIT(UCSRB,UCSZ2);
		
		
		#elif defined DATA_WORD_8
		SET_BIT(CONFIG_UCSRC,UCSZ0);//011
		SET_BIT(CONFIG_UCSRC,UCSZ1);
		CLEAR_BIT(UCSRB,UCSZ2);
		
		
		#elif defined DATA_WORD_9
		SET_BIT(CONFIG_UCSRC,UCSZ0);//111
		SET_BIT(CONFIG_UCSRC,UCSZ1);
		SET_BIT(UCSRB,UCSZ2);
		
		#else
		// Default to 8-bit data word if no size is defined
		SET_BIT(CONFIG_UCSRC,UCSZ0);//011
		SET_BIT(CONFIG_UCSRC,UCSZ1);
		CLEAR_BIT(UCSRB,UCSZ2);
		#endif
	
	
	#if defined PARITY_EVEN
	CLEAR_BIT(CONFIG_UCSRC,UPM0);
	SET_BIT(CONFIG_UCSRC,UPM1);
	
	#elif defined PARITY_ODD
	SET_BIT(CONFIG_UCSRC,UPM0);
	SET_BIT(CONFIG_UCSRC,UPM1);
	
	#elif defined PARITY_DISABLE
	CLEAR_BIT(CONFIG_UCSRC,UPM0);
	CLEAR_BIT(CONFIG_UCSRC,UPM1);
	
	#else
	// Default to no parity if no parity is defined
	CLEAR_BIT(CONFIG_UCSRC,UPM0);
	CLEAR_BIT(CONFIG_UCSRC,UPM1);
	#endif
	
	#if defined STOP_BIT1
	CLEAR_BIT(CONFIG_UCSRC,USBS);
	#elif defined STOP_BIT2
	SET_BIT(CONFIG_UCSRC,USBS);
	#else
	// Default to 1 stop bit if no stop bit is defined
	CLEAR_BIT(CONFIG_UCSRC,USBS);
	#endif
	
	#if defined CLOCK_POLARITY_RISING_FALLING
	CLEAR_BIT(CONFIG_UCSRC,UCPOL);
	#elif defined CLOCK_POLARITY_FALLING_RISING
	SET_BIT(CONFIG_UCSRC,UCPOL);
	#else
	// Default to rising/falling if no polarity is defined
	CLEAR_BIT(CONFIG_UCSRC,UCPOL);
	#endif
	
	// Step 5: Write complete UCSRC configuration
	UCSRC=CONFIG_UCSRC;
	
	// Step 6: Enable TX and RX after all configuration is complete
	SET_BIT(UCSRB,RXEN);
	SET_BIT(UCSRB,TXEN);
	
	// Debug: Verify 7-bit configuration
	// For 7-bit: UCSZ1:0 = 10, UCSZ2 = 0
	// This should result in: UCSZ1=1, UCSZ0=0, UCSZ2=0
}


/*_____________________________________________________*/
/*_____________________________________________________*/
/*_____________________________________________________*/

void USART_INTERRUPT_EN(uint8_t INT_SOURCE)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
	switch(INT_SOURCE)
	{
		case RECIEVE_COMPLETE_SOURCE:
		SET_BIT(UCSRB,RXCIE);
		break;
		
		case TRANSMIT_COMPLETE_SOURCE:
		SET_BIT(UCSRB,TXCIE);
		break;
		
		case DATA_REGISTER_EMPTY_SOURCE:
		SET_BIT(UCSRB,UDRIE);
		break;
	}
}
void USART_INTERRUPT_DIS(uint8_t INT_SOURCE)
{
	CLEAR_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT);
	switch(INT_SOURCE)
	{
		case RECIEVE_COMPLETE_SOURCE:
		CLEAR_BIT(UCSRB,RXCIE);
		break;
		
		case TRANSMIT_COMPLETE_SOURCE:
		CLEAR_BIT(UCSRB,TXCIE);
		break;
		
		case DATA_REGISTER_EMPTY_SOURCE:
		CLEAR_BIT(UCSRB,UDRIE);
		break;
	}
}

uint8_t USART_READ_FLAG (uint8_t FLAG)
{
	uint8_t STATE;
	
	switch (FLAG)
	{
		case RECIEVE_COMPLETE_FLAG:
		STATE=READ_BIT(UCSRA,RXC);
		// RXC is cleared by reading UDR, no need to clear here
		break;
		
		case TRANSMIT_COMPLETE_FLAG:
		STATE=READ_BIT(UCSRA,TXC);
		SET_BIT(UCSRA,TXC);  // Clear TXC by writing 1
		break;
		
		case DATA_REGISTER_EMPTY_FLAG:
		STATE=READ_BIT(UCSRA,UDRE);
		// UDRE is read-only, don't try to write to it
		break;
		
		case FRAME_ERROR_FLAG:
		STATE=READ_BIT(UCSRA,FE);
		SET_BIT(UCSRA,FE);  // Clear FE by writing 1
		break;
		
		case DATA_OVERRIDE_FLAG:
		STATE=READ_BIT(UCSRA,DOR);
		SET_BIT(UCSRA,DOR);  // Clear DOR by writing 1
		break;
		
		case PARITY_ERROR_FLAG:
		STATE=READ_BIT(UCSRA,PE);
		SET_BIT(UCSRA,PE);  // Clear PE by writing 1
		break;
	}
	return STATE;
}
/*_____________________________________________________*/
/*_____________________________________________________*/
/*_____________________________________________________*/

void USART_TRANSMIT_DATA(uint8_t DATA)
{
	uint16_t Counter=0;
	
	// Wait for data register to be empty (UDRE=1)
	while((READ_BIT(UCSRA,UDRE)==0) && (Counter<TIMEOUT))
	{
		Counter++;
	}
	
	// Check if timeout occurred
	if(Counter >= TIMEOUT)
	{
		return; // Timeout occurred, don't transmit
	}
	
	// Transmit the data
	UDR = DATA;
	
	// Wait for transmission complete (optional)
	Counter = 0;
	while((READ_BIT(UCSRA,TXC)==0) && (Counter<TIMEOUT))
	{
		Counter++;
	}
	
	// Clear TXC flag by writing 1
	SET_BIT(UCSRA,TXC);
}

uint8_t USART_RECEIVE(void)
{
	// Wait for receive complete flag
	while (READ_BIT(UCSRA,RXC) == 0);
	
	// Check for errors
	if(READ_BIT(UCSRA,FE) || READ_BIT(UCSRA,DOR) || READ_BIT(UCSRA,PE))
	{
		// Clear error flags
		SET_BIT(UCSRA,FE);
		SET_BIT(UCSRA,DOR);
		SET_BIT(UCSRA,PE);
		return 0; // Return 0 on error
	}
	
	return UDR;
}
void USART_SEND_STRING(uint8_t	*STRING)
{
	while(*STRING!=0)
	{
		USART_TRANSMIT_DATA( *STRING);
		STRING++;
		_delay_ms(100);
	}
}

 
/*_____________________________________________________*/
/*_____________________________________________________*/
/*_____________________________________________________*/