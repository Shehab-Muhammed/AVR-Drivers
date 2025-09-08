#ifndef I2C_INTERFACE_H
#define I2C_INTERFACE_H
#include "TYPEDEF.h"
/*_____________________________________*/

#define STATUS_REGISTER			*((volatile uint8_t*)(0x5F))
#define GLOBAL_INTERRUPT_BIT	7
/*_____________________________________*/

#define TWBR					*((volatile uint8_t*)(0x20))//--->TWO_WIRE_INTERFACE_BIT_RATE_REG
/*____________________________________*/

#define TWDR					*((volatile uint8_t*)(0x23))//--->TWO_WIRE_INTERFACE_DATA_REG
/*____________________________________*/

#define TWSR					*((volatile uint8_t*)(0x21))//--->TWO_WIRE_INTERFACE_STATUS_REGISTER

#define TWS7					7 /************************************/
#define	TWS6					6 /************************************/
#define	TWS5					5 /********I2C_STATUS_BITS*************/
#define	TWS4					4 /************************************/
#define	TWS3					3 /************************************/

#define	TWPS1					1//--->TWO_WIRE_INTERFACE_PRESCALER
#define TWPS0					0//--->TWO_WIRE_INTERFCAE_PRESCALER
/*____________________________________*/

#define TWAR					*((volatile uint8_t*)(0x22))//--->TWO_WIRE_INTERFCAE_ADDRESS_REGISTER

#define	TWA6					7 /************************************/
#define	TWA5					6 /************************************/
#define TWA4					5 /************************************/
#define TWA3					4 /*********I2C_ADDRESS_BITS***********/
#define TWA2					3 /************************************/
#define TWA1					2 /************************************/
#define TWA0					1 /************************************/

#define TWGCE					0//-->TWO_WIRE_INTEFACE_GENRAL_CALL_RECOGNITOION

/*____________________________________*/

#define TWCR					*((volatile uint8_t*)(0x56))//--->TWO_WIRE_INTERFACE_CONTROL_REGISTER
#define TWINT					7//--->TWO_WIRE_INTERFACE_INTERRUPT_BIT
#define TWEA					6//--->TWO_WIRE_INTERFACE_ACK_ENABLE
#define	TWSTA					5//--->TWO_WIRE_INTERFACE_START_CONDITION_BIT
#define	TWSTO					4//--->TWO_WIRE_INTERFACE_STOP_CONDITION_BIT
#define	TWWC					3//--->TWO_WIRE_INTERFACE_WRITE_COLLISION_BIT
#define	TWEN					2//--->TWO_WIRE_INTERFACE_ENABLE_BTI
#define	TWIE					0//--->TWO_WIRE_INTERFACE_INTERRUPT_ENABLE_BIT
/*____________________________________*/
#endif 