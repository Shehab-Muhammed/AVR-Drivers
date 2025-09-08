#ifndef LCD_INTERFACE.h
#define LCD_INTERFACE.h
#include "LCD_CONFIGURATION.h"
#include "TYPEDEF.h"

void			LCD_4_BIT_INIT				(void);
/*
	@brief:INITILIZA_4BIT_LCD_MODE
	@return:void
	@parameter:NIPPLE--->(HIGH OR LOW NIPPLE PORT)
	
*/
/*_________________________*/

void			LCD_SEND_DATA_FOUR_BIT		(uint8_t DATA);
/*
	@brief:SEND_DATA_TO_LCD
	@return:void
	@parameter:DATA THAT NEED TO BE SENT
	@parameter:NIPPLE--->(HIGH OR LOW NIPPLE PORT)
	
*/
/*_________________________*/
void			LCD_SEND_CMD_FOUR_BIT		(uint8_t CMD);
/*
	@brief:SEND_COMMAND_TO_LCD
	@return:void
	@parameter:COMMAND THAT NEED TO BE SENT
	@parameter:NIPPLE--->(HIGH OR LOW NIPPLE PORT)
	
*/
/*_________________________*/

void			LCD_WRITE_STRING_4_BIT		(uint8_t* STRING);
/*
	@brief:SEND_STRING_TO_LCD
	@return:void
	@parameter:STRING THAT NEED TO BE SENT
	
*/
/*_________________________*/

void			MOVE_CURSOR_4_BIT			(uint8_t ROW,uint8_t COULMN);
/*
	@brief:MOVE_CURSOR_ON_LCD
	@return:void
	@parameter:ROW (FROM 1 TO 4)
	@parameter:COULMN (FROM 1 TO 20)
	
*/
/*_________________________*/

static void		ENABLE_PULSE				(void);
/*
	@brief:LCD_ENABLE_PULSE
	@return:static void (AVOID CALLING FROM OTHER FILE)
	@parameter:void
	
*/
/*_________________________*/
void			LCD_CLR						(void);
/*
	@brief:CLEAR_LCD_SCREEN
	@return:void
	@parameter:void
	
*/
/*_________________________*/



#endif