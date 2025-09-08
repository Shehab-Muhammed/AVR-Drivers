#ifndef LCD_CONFIGURATION.h
#define LCD_CONFIGURATION.h

/*___________________________________________________________LCD_CONFIGURATION__________________________________________________________________*/
//#define		LCD_8_BIT_FUNC				0x38			// 8-bit data, 2-line display, 5 x 7 font
#define		LCD_4_BIT_FUNC				0x28			// 4-bit data, 2-line display, 5 x 7 font
//#define		NIPPLE_MODE					LOW_NIPPLE		//LOW_NIPPLE
#define		NIPPLE_MODE					HIGH_NIPPLE		//HIGH_NIPPLE
/*______________________________________________________________________________________________________________________________________________*/

#define	HIGH_NIPPLE			1
#define	LOW_NIPPLE			0
#define LCD_PORT			'C'			//LCD_PORT
#define LCD_CONTROL_PORT	'C'			//--RS-RW-E_PINS
#define RS_PIN				0			//RS_PIN_NUMPER
#define RW_PIN				1			//RW_PIN_NUMPER
#define EN_PIN				2			//E_PIN_NUMPER
#define PIN_OUTPUT			1			//DDR_PIN_INIT
#define PIN_INPUT			0			//DDR_PIN_OUT
#define PORT_OUTPUT			0xff		//PORT_INIT
#define PORT_INPUT			0x00		//PORT_OUT
#define HIGH				1			//PORT_PIN_HIGH
#define LOW					0			//PORT_PIN_LOW
/*_________________________________________________________________ LCD_MACROS__________________________________________________________________*/


#define LCD_ClEAR					0x01          /* replace all characters with ASCII 'space'                       */
#define LCD_HOME					0x02          /* return cursor to first position on first line                   */
#define LCD_ENTRY_MODE				0x06          // shift cursor from left to right on read/write
#define LCD_DISPLAY_OFF				0x08          // turn display off
#define LCD_DSPLAY_ON_CURSOR_ON		0x0C          // display on, cursor ON, don't blink character 0x0C display on, cursor OFF
#define LCD_FUNCTION_RESET			0x30          // reset the LCD
#define LCD_CURSOR_SET				0x80          // set cursor position

/*_______________________________________________________________________*/
#endif