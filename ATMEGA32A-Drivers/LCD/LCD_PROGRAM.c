#define F_CPU	8000000UL
#include <util/delay.h>
#include "DIO_INTERFACE.h"
#include "LCD_INTERFACE.h"

/*___________________________________________________AFTER POWER (VDD-VSS-VO)________________________*/

void LCD_4_BIT_INIT(void)
{
	
	_delay_ms(50);
	/*___________________________________________________________________________________________________*/

	//1--->//DATA PORT OUTPUT
	switch(NIPPLE_MODE)
	{
		
		case LOW_NIPPLE :
		DIO_SET_PIN_DIRECTION(LCD_PORT,0,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,1,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,2,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,3,PIN_OUTPUT);
		break;
		
		case HIGH_NIPPLE:
		DIO_SET_PIN_DIRECTION(LCD_PORT,4,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,5,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,6,PIN_OUTPUT);
		DIO_SET_PIN_DIRECTION(LCD_PORT,7,PIN_OUTPUT);
		break;
		
		
	}
	/*_____________________________________________________LCD_NIPPLES_PORT_DIRECTION______________________*/


	//2--->//RW---> READ / ~WRITE------>( 1 , 0)
	DIO_SET_PIN_DIRECTION(LCD_CONTROL_PORT,RW_PIN,PIN_OUTPUT);


	//3--->//RS-REGISTER SELECT--> SEND ( COMMAND , DATA )--->( 0 , 1 )
	DIO_SET_PIN_DIRECTION(LCD_CONTROL_PORT,RS_PIN,PIN_OUTPUT);


	//4--->//E---> ENABLE------>( 1 ,0 )
	DIO_SET_PIN_DIRECTION(LCD_CONTROL_PORT,EN_PIN,PIN_OUTPUT);


	/*_________________________________________________LCD_CTRL_PINS_DIRECTRION____________________________*/


	DIO_PORT_PIN_WRITE(LCD_CONTROL_PORT,RW_PIN,LOW);
	/*__________________________________________________WRITE_MODE_________________________________________*/
	

	LCD_SEND_CMD_FOUR_BIT(LCD_HOME);
	_delay_ms(10);
	/*__________________________________________________ADDRESS_COUNTER_CLEAR_(0x02)_______________________*/
	
	LCD_SEND_CMD_FOUR_BIT(LCD_4_BIT_FUNC);
	_delay_ms(5);
	/*__________________________________________________4_BIT_MODE_(0x28)__________________________________*/

	
	LCD_SEND_CMD_FOUR_BIT(LCD_DSPLAY_ON_CURSOR_ON);
	_delay_ms(5);
	/*__________________________________________________DSIPLAY_CURSOR_LCD_(0x0C)__________________________*/

	LCD_SEND_CMD_FOUR_BIT(LCD_ClEAR);
	_delay_ms(10);
	/*__________________________________________________LCD_CLEAR_(0x01)___________________________________*/

	LCD_SEND_CMD_FOUR_BIT(LCD_ENTRY_MODE);
	_delay_ms(5);
	/*__________________________________________________LCD_ENTRY_MODE(0x06)_______________________________*/

}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/



void LCD_SEND_CMD_FOUR_BIT(uint8_t CMD)
{

	
	DIO_PORT_PIN_WRITE(LCD_CONTROL_PORT,RS_PIN,LOW);	//-------------->CMD_MODE
	
	DIO_PORT_PIN_WRITE(LCD_CONTROL_PORT,RW_PIN,LOW);	//-------------->WRITE_MODE
	switch(NIPPLE_MODE)
	{
		case HIGH_NIPPLE :
		DIO_WRITE_ON_HIGH_NIPPLE(LCD_PORT,(CMD>>4));//-------------------------------------------->TAKE_MOST_NIPPLES_CMD

		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		
		DIO_WRITE_ON_HIGH_NIPPLE(LCD_PORT,CMD);//-------------------------------------------->TAKE_LEAST_NIPPLES_DATA
		
		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		break;
		case LOW_NIPPLE :
		DIO_WRITE_ON_LOW_NIPPLE(LCD_PORT,(CMD>>4));//-------------------------------------------->TAKE_MOST_NIPPLES_CMD

		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		
		DIO_WRITE_ON_LOW_NIPPLE(LCD_PORT,CMD);//-------------------------------------------->TAKE_LEAST_NIPPLES_DATA
		
		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		break;
	}
}

/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/


void LCD_SEND_DATA_FOUR_BIT(uint8_t DATA)
{
	
	DIO_PORT_PIN_WRITE(LCD_CONTROL_PORT,RS_PIN,HIGH);	//-------------->DATA_MODE
	
	DIO_PORT_PIN_WRITE(LCD_CONTROL_PORT,RW_PIN,LOW);	//-------------->WRITE_MODE
	switch(NIPPLE_MODE)
	{
		case HIGH_NIPPLE :
		DIO_WRITE_ON_HIGH_NIPPLE(LCD_PORT,(DATA>>4));//-------------------------------------------->TAKE_MOST_NIPPLES_CMD

		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		
		DIO_WRITE_ON_HIGH_NIPPLE(LCD_PORT,DATA);//-------------------------------------------->TAKE_LEAST_NIPPLES_DATA
		
		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		break;
		case LOW_NIPPLE :
		DIO_WRITE_ON_LOW_NIPPLE(LCD_PORT,(DATA>>4));//-------------------------------------------->TAKE_MOST_NIPPLES_CMD

		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		
		DIO_WRITE_ON_LOW_NIPPLE(LCD_PORT,DATA);//-------------------------------------------->TAKE_LEAST_NIPPLES_DATA
		
		ENABLE_PULSE();//----------------------------------------------------------->ENABLE_PULSE
		break;
	}

}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/

void LCD_WRITE_STRING_4_BIT(uint8_t* STRING)
{
	uint8_t i=0;
	while(STRING[i]!='\0')
	{
		LCD_SEND_DATA_FOUR_BIT(STRING[i]);
		STRING++;
	}
	
}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/


void MOVE_CURSOR_4_BIT(uint8_t ROW, uint8_t COULMN)
{
    if ((ROW < 1) || (ROW > 2) || (COULMN < 1) || (COULMN > 16))
    {
        LCD_SEND_CMD_FOUR_BIT(LCD_CURSOR_SET); // Return cursor to first position
    }
    else if (ROW == 1)
    {
        LCD_SEND_CMD_FOUR_BIT(0x80 + (COULMN - 1)); // Line 1, specific column
    }
    else if (ROW == 2)
    {
        LCD_SEND_CMD_FOUR_BIT(0xC0 + (COULMN - 1)); // Line 2, specific column
    }
}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/

static void ENABLE_PULSE(void)
{
	DIO_SET_PIN_DIRECTION	(LCD_CONTROL_PORT,EN_PIN,PIN_OUTPUT);
	DIO_PORT_PIN_WRITE		(LCD_CONTROL_PORT,EN_PIN,LOW);
	_delay_ms(2);
	DIO_PORT_PIN_WRITE		(LCD_CONTROL_PORT,EN_PIN,HIGH);
	_delay_ms(10);													  //----STATIC_AVOID_CALLING_FROM_APP_LAYER
	DIO_PORT_PIN_WRITE		(LCD_CONTROL_PORT,EN_PIN,LOW);
	_delay_ms(5);
	
}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/

void			LCD_CLR		(void)

{
	
	LCD_SEND_CMD_FOUR_BIT(0x01);
}
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/
/*__________________________________________________________________________________________*/






