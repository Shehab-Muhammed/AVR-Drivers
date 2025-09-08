#include "SPI_FUNC.h"
#define F_CPU	8000000UL
#include <util/delay.h>
/*____________________*/



void SPI_voidMasterInit(uint_8 CLOCK)
{
	
	DIO_SET_PIN_DIRECTION(SPI_PORT,MISO,PIN_INPUT);//DATA_OUTPUT
	/*_____________________________________________________________________*/
	DIO_SET_PIN_DIRECTION(SPI_PORT,MOSI,PIN_OUTPUT);//DATA_INPUT
	DIO_SET_PIN_DIRECTION(SPI_PORT,SLAVE_SELECT,PIN_OUTPUT);//SS
	DIO_SET_PIN_DIRECTION(SPI_PORT,SCK,PIN_OUTPUT);//CLOCK_SELECT
	/*_____________________________________________________________________*/
	
	SET_BIT(SPCR,SPE);		//ENABLE_SPI
	CLEAR_BIT(SPCR,DORD);	//LEAST_BIT_FIRST
	CLEAR_BIT(SPCR,CPOL);	//CLOCK_POLARITY(LEADING/RISING_TRALLING/FALLING)
	CLEAR_BIT(SPCR,CPHA);	//CLOCK_PHASE(NO_SHIFT);
	
	switch (CLOCK)
	{
		
		case FOSC_4://000
		CLEAR_BIT(SPCR,SPR0);	/***********************/
		CLEAR_BIT(SPCR,SPR1);	/****CLOCK(Fosc/4)******/
		CLEAR_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_16://001
		SET_BIT(SPCR,SPR0);		/***********************/
		CLEAR_BIT(SPCR,SPR1);	/****CLOCK(Fosc/16)*****/
		CLEAR_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_64://010
		CLEAR_BIT(SPCR,SPR0);	/***********************/
		SET_BIT(SPCR,SPR1);		/****CLOCK(Fosc/64)*****/
		CLEAR_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_128://011
		SET_BIT(SPCR,SPR0);		/***********************/
		SET_BIT(SPCR,SPR1);		/****CLOCK(Fosc/128)****/
		CLEAR_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_2://100
		CLEAR_BIT(SPCR,SPR0);	/***********************/
		CLEAR_BIT(SPCR,SPR1);	/****CLOCK(Fosc/2)******/
		SET_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_8://101
		SET_BIT(SPCR,SPR0);		/***********************/
		CLEAR_BIT(SPCR,SPR1);	/****CLOCK(Fosc/8)*****/
		SET_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_32://110
		CLEAR_BIT(SPCR,SPR0);	/***********************/
		SET_BIT(SPCR,SPR1);		/****CLOCK(Fosc/32)*****/
		SET_BIT(SPSR,SPI2X);	/***********************/
		break;
		
		case FOSC_64_U2X://111
		SET_BIT(SPCR,SPR0);		/***********************/
		SET_BIT(SPCR,SPR1);		/****CLOCK(Fosc/64)*****/
		SET_BIT(SPSR,SPI2X);	/***********************/
		break;
		
	}
	
	DIO_PORT_PIN_WRITE(SPI_PORT,SLAVE_SELECT,PIN_HIGH);
	SET_BIT(SPCR,MSTR);		//MASTER_MODE

}
/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/

void SPI_voidSlaveInit(void)
{
	DIO_SET_PIN_DIRECTION(SPI_PORT,MOSI,PIN_INPUT);
	DIO_SET_PIN_DIRECTION(SPI_PORT,SLAVE_SELECT,PIN_INPUT);
	DIO_SET_PIN_DIRECTION(SPI_PORT,SCK,PIN_INPUT);
	/*________________________________________________________*/

	DIO_SET_PIN_DIRECTION(SPI_PORT,MISO,PIN_OUTPUT);
	/*________________________________________________________*/
	
	SET_BIT(SPCR,SPE);		//ENABLE_SPI
	CLEAR_BIT(SPCR,DORD);	//LEAST_BIT_FIRST
	CLEAR_BIT(SPCR,CPOL);	//CLOCK_POLARITY(LEADING/RISING_TRALLING/FALLING)
	CLEAR_BIT(SPCR,CPHA);	//CLOCK_PHASE(NO_SHIFT)
	CLEAR_BIT(SPCR,MSTR);	//SLAVE_MODE
	
	/*____NO_CLOCK_CARE___*///SLAVE_CLOCK=Fosc/4

}

/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/

void SPI_voidIntEnable(void)
{
	SET_BIT(STATUS_REG,GLOBAL_INTERRUPT_BIT);
	SET_BIT(SPCR,SPIE);
}

void SPI_voidIntDisable(void)
{
	CLEAR_BIT(STATUS_REG,GLOBAL_INTERRUPT_BIT);
	CLEAR_BIT(SPCR,SPIE);
}

uint_8 SPI_u8IntReadFlag(uint_8 FLAG)
{
	uint_8 STATE;
	switch(FLAG)
	{
		case SPI_TRANSFER_COMPLETE_FLAG:
		STATE=READ_BIT(SPSR,SPIF);
		break;
		
		case SPI_WRITE_COLIISION_FLAG:
		STATE=READ_BIT(SPSR,WCOL);
		break;
	}
	return STATE;
}
/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/


uint_8 SPI_u8MasterTransmitData(uint_8 DATA)
{
	uint_8 STATE;
	STATE=SPSR;
	DIO_PORT_PIN_WRITE(SPI_PORT,SLAVE_SELECT,PIN_LOW);//SLAVE_READY_TAKE_DATA
	SPDR=DATA;//MASTER_SEND_DATA
	while (SPI_u8IntReadFlag(SPI_TRANSFER_COMPLETE_FLAG)==0);//GET_OUT_WHEN_TRANSFER_COMPLETE
	STATE=SPDR;
	return STATE;//SLAVE_DATA_RETURNED
	
	/*______________DATA_EXCHANGED________________*/
	
	DIO_PORT_PIN_WRITE(SPI_PORT,SLAVE_SELECT,PIN_HIGH);//SLAVE_STOP_TAKE_DATA
}

/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/

uint_8 SPI_u8SlaveReceiveData(uint_8 DATA)
{
	uint_8 STATE;
	STATE=SPSR;
	SPDR=DATA;//MASTER_READY_TAKE_DATA
	while (SPI_u8IntReadFlag(SPI_TRANSFER_COMPLETE_FLAG)==0);//GET_OUT_WHEN_TRANSFER_COMPLETE
	STATE=SPDR;
	return STATE;//MASTER_DATA_RETURNED
	
	/*______________DATA_EXCHANGED________________*/
}

/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/

void SPI_voidMasterTransmitString(uint_8* STRING)
{
	while((*STRING)!=0)
	{
		SPI_u8MasterTransmitData(*STRING);
		_delay_ms(300);
		STRING++;
	}
}
/*____________________________________________*/
/*____________________________________________*/
/*____________________________________________*/
