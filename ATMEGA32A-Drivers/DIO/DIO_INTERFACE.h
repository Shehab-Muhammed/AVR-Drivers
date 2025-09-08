#ifndef DIO_INTERFACE.h
#define	DIO_INTERFACE.h
#include "STD_MACROS.h"
#include "DIO_PRIVATE.h"
#include "DIO_CONFIGURATION.h"
/*________________________________________________________________________*/

void	DIO_SET_PIN_DIRECTION	(uint8_t port,uint8_t pin,uint8_t dir);
/*
	@brief:DIO_SET_PIN_DIRECTION
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:pin	(from 0 to 7)
	@parameter:dir	(PIN_OUTPUT, PIN_INPUT)
	
*/
/*_________________________*/

void	DIO_PORT_PIN_WRITE		(uint8_t port,uint8_t pin,uint8_t val);
/*
	@brief:DIO_SET_PIN_DATA
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:pin	(from 0 to 7)
	@parameter:val	(PIN_HIGH, PIN_LOW)
	
*/
/*_________________________*/

void	DIO_TOGGLE_PORT_PIN		(uint8_t port,uint8_t pin);
/*
	@brief:DIO_TOGGLE_PIN
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:pin	(from 0 to 7)
	
*/
/*_________________________*/

uint8_t	DIO_PIN_READ			(uint8_t port,uint8_t pin);
/*
	@brief:DIO_READ_PIN_STATE
	@return:uint8_t
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:pin	(from 0 to 7)
	
*/
/*_________________________*/


void	DIO_SET_PORT_DIRECTION	(uint8_t port,uint8_t dir);
/*
	@brief:DIO_SET_ENTIRE_PORT_DIRECTION
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:dir	(write byte of data)
	
*/
/*_________________________*/
void	DIO_PORT_WRITE			(uint8_t port,uint8_t val);
/*
	@brief:DIO_WRITE_ENTIRE_PORT_DATA
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:val	(write byte of data)
	
*/
/*_________________________*/
void	DIO_TOGGLE_PORT			(uint8_t port);
/*
	@brief:DIO_TOGGLE_ENTIRE_PORT
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	
*/
/*_________________________*/

uint8_t	DIO_READ_PORT			(uint8_t port);
/*
	@brief:DIO_READ_ENTIRE_PORT_VALUE
	@return:uint8_t
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	
*/
/*_________________________*/


void DIO_WRITE_ON_HIGH_NIPPLE	(uint8_t port,uint8_t val);
/*
	@brief:DIO_WRITE_ENTIRE_HIGH_NIPPLE
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:val (from 0 to 15)
	
*/
/*_________________________*/

void DIO_WRITE_ON_LOW_NIPPLE	(uint8_t port,uint8_t val);
/*
	@brief:DIO_WRITE_ENTIRE_LOW_NIPPLE
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:val (from 0 to 15)
	
*/
/*_________________________*/

void DIO_CONNECT_PULL_UP		(uint8_t port,uint8_t pin,uint8_t state);
/*
	@brief:INTERNAL_PULL_UP_CONTROL
	@return:void
	@parameter:port ('A' ,'B' ,'C' ,'D' ,'a' ,'b' ,'c' ,'d')
	@parameter:pin (from 0 to 7)
	@parameter: state (PULL_UP_ENABLE,PULL_UP_DISABLE)
	
*/
/*_________________________*/

#endif