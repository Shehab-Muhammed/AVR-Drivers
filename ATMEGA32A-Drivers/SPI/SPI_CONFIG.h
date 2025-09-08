#ifndef SPI_CONFIG.h
#define SPI_CONFIG.h
/*__________________*/
#define SPI_PORT		'B'
#define MOSI			5		
#define MISO			6
#define SCK				7
#define SLAVE_SELECT	4	

#define SPI_TRANSFER_COMPLETE_FLAG	0
#define SPI_WRITE_COLIISION_FLAG	1

#define DUMMY_DATA		0xFF

#define FOSC_2			0
#define FOSC_4			1
#define FOSC_8			2
#define FOSC_16			3
#define FOSC_32			4
#define FOSC_64			5
#define FOSC_64_U2X		6
#define FOSC_128		7	
#endif