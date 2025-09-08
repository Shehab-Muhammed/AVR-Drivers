#ifndef I2C_FUNC_H
#define I2C_FUNC_H
#include "STD_MACROS.h"
#include "I2C_INTERFACE.h"
#include "I2C_CONFIGURATION.h"
/*____________________________________*/

void I2C_MASTER_INIT(uint16_t CLOCK);
/*
	BRIEF		:	INITILAIZE OF MASTER
	RETURN		:	void 
	PARAMETER	:	CLOCK
	EUATION		:	CLOCK=(F_CPU/(16+(2*TWBR)*4^TWPS))----TWBR=(((F_CPU/CLOCK)-16)/2*4^TWPS)--->2*4^TWPS=PRESCALER

*/
/*____________________________________*/

void I2C_SET_ADDRESS(uint8_t ADDRESS);
/*
	BRIEF		:	SET_I2C_ADDRESS
	RETURN		:	void 
	PARAMETER	:	ADDRESS FROM 1 to 119

*/
/*____________________________________*/

void I2C_ENABLE(void);
/*
	BRIEF		:	I2C_ENABLE
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

void I2C_INTERRUPT_ENABLE(void);
/*
	BRIEF		:	I2C_INTERRUPT_ENABLE
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

void I2C_INTERRUPT_DISABLE(void);
/*
	BRIEF		:	I2C_INTERRUPT_DISABLE
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

void I2C_CLEAR_FLAG(void);
/*
	BRIEF		:	I2C_CLEAR_FLAG
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

uint8_t I2C_START_CONDITION(void);
/*
	BRIEF		:	I2C_START_CONDITION
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

uint8_t I2C_REPEATED_START(void);
/*
	BRIEF		:	I2C_REPEATED_START
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

void I2C_STOP_CONDITION(void);
/*
	BRIEF		:	I2C_STOP_CONDITION
	RETURN		:	void 
	PARAMETER	:	void

*/
/*____________________________________*/

uint8_t I2C_MASTER_CONNECT_TO_SLAVE(uint8_t SlaveAddress,uint8_t RW_BIT);
/*
	BRIEF		:	I2C_MASTER_CONNECT_TO_SLAVE_ADDRESS_AND_CHOOSE_READ OR WRITE
	RETURN		:	void
	PARAMETER	:	SLAVE--->PUT_SLAVE_ADDRESS FORM 1 TO 119
	PARAMETER	:	R/W_BIT--->CHOOSE 0 FOR WRITE AND 1 FOR READ

*/
/*____________________________________*/

uint8_t I2C_READ_SLAVE_DATA(uint8_t SlaveAddress,uint8_t* data);
/*
	BRIEF		:	I2C_READ_DATA_FROM_SLAVE
	RETURN		:	void
	PARAMETER	:	void

*/
/*____________________________________*/

uint8_t I2C_MASTER_TRANSMIT_DATA(uint8_t SlaveAddress, uint8_t Data);
/*
	BRIEF		:	I2C_MASTER_TRANSMIT_DATA_TO_SLAVE
	RETURN		:	void
	PARAMETER	:	DATA

*/
/*____________________________________*/


uint8_t I2C_u8MasterRecieveDataAck(uint8_t SlaveAddress,uint8_t* DATA);

uint8_t I2C_u8MasterRecieveDataNAck(uint8_t* DATA);

#endif