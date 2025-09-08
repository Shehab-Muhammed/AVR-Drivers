#ifndef SPI_FUNC.h
#define	SPI_FUNC.h
#include "DIO_FUNC.h"
#include "SPI_CONFIG.h"
#include "SPI_INTERFACE.h"

 /*__________________*/
	
/**
 * @brief Initializes the SPI module as Master.
 * @details Configures the SPI peripheral to operate in Master mode with the specified clock rate.
 *
 * @param[in] CLOCK  The clock rate to be used for SPI communication.
 *
 * @return None
 *
 * @pre None
 * @post SPI is configured as Master.
 */
void SPI_voidMasterInit(uint_8 CLOCK);

/**
 * @brief Initializes the SPI module as Slave.
 * @details Configures the SPI peripheral to operate in Slave mode.
 *
 * @return None
 *
 * @pre None
 * @post SPI is configured as Slave.
 */
void SPI_voidSlaveInit(void);

/**
 * @brief Enables SPI interrupt.
 * @details Activates the SPI interrupt in the peripheral.
 *
 * @return None
 *
 * @pre SPI must be initialized.
 * @post SPI interrupt is enabled.
 */
void SPI_voidIntEnable(void);

/**
 * @brief Disables SPI interrupt.
 * @details Deactivates the SPI interrupt in the peripheral.
 *
 * @return None
 *
 * @pre SPI must be initialized.
 * @post SPI interrupt is disabled.
 */
void SPI_voidIntDisable(void);

/**
 * @brief Reads the SPI interrupt flag status.
 * @details Checks the status of the specified SPI interrupt flag.
 *
 * @param[in] FLAG  The flag to be checked.
 *
 * @return uint_8  Status of the specified flag (0 or 1).
 *
 * @pre SPI must be initialized.
 * @post None
 */
uint_8 SPI_u8IntReadFlag(uint_8 FLAG);

/**
 * @brief Transmits data as SPI Master.
 * @details Sends a data byte via SPI as Master and receives a byte simultaneously.
 *
 * @param[in] DATA  The data byte to transmit.
 *
 * @return uint_8  The received data byte during transmission.
 *
 * @pre SPI must be initialized as Master.
 * @post Data is transmitted and received.
 */
uint_8 SPI_u8MasterTransmitData(uint_8 DATA);

/**
 * @brief Receives data as SPI Slave.
 * @details Sends a data byte while receiving a byte via SPI as Slave.
 *
 * @param[in] DATA  The data byte to send while receiving.
 *
 * @return uint_8  The received data byte.
 *
 * @pre SPI must be initialized as Slave.
 * @post Data is transmitted and received.
 */
uint_8 SPI_u8SlaveReceiveData(uint_8 DATA);

/**
 * @brief Transmits a string as SPI Master.
 * @details Sends a null-terminated string via SPI as Master.
 *
 * @param[in] STRING  Pointer to the null-terminated string to transmit.
 *
 * @return None
 *
 * @pre SPI must be initialized as Master.
 * @post String is transmitted.
 */
void SPI_voidMasterTransmitString(uint_8* STRING);
#endif