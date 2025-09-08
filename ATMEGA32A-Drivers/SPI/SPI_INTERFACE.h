#ifndef SPI_INTERFACE.h
#define SPI_INTERFACE.H
#include "TYPEDEF.h"
#include "STD_MACROS.h"
/*______________________*/

#define SPDR	*((volatile uint_8* )(0x2F))//SPI_DATA_REG
/*_____________________________________________*/

#define SPCR	*((volatile uint_8* )(0x2D))//SPI_CONTROL_REG
#define SPIE	7	//SPI_INT_EN
#define SPE		6	//SPI_EN
#define DORD	5	//SPI_DATA_ORDER
#define MSTR	4	//MSATER/SLAVE_SELECT
#define CPOL	3	//CLOCK_POLARITY
#define CPHA	2	//CLOCK_PHASE
#define SPR1	1	//CLOCK_SELECT
#define SPR0	0	//CLOCK_SELECT

/*_____________________________________________*/

#define SPSR	*((volatile uint_8* )(0x2E))
#define SPIF	7	//SPI_TRANSFER_COMPLETE_FLAG
#define WCOL	6	//SPI_WRITE_COLIISION_FLAG
#define SPI2X	0	//SPI_DOUPLE_SPEED

/*_____________________________________________*/

#define STATUS_REG				*((volatile uint_8* )(0x5F))
#define GLOBAL_INTERRUPT_BIT	7
/*_____________________________________________*/

#endif