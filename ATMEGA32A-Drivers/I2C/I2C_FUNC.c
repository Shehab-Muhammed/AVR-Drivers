#include "I2C_FUNC.h"
#define F_CPU	8000000UL
#define TIMEOUT		10000

#define I2C_OK                1
#define I2C_ERR_TIMEOUT       0
#define I2C_ERR_NACK          2
#define I2C_ERR_NOT_CONNECTED 3
/*_______________________*/
/*________________________________________________*/
void I2C_MASTER_INIT(uint16_t CLOCK)
{
	uint8_t PRESCALER;
	#if defined PRESCALER_1		//00
	CLEAR_BIT(TWSR,TWPS0);
	CLEAR_BIT(TWSR,TWPS1);
	PRESCALER=1;
	#elif defined PRESCALER_4	//01
	SET_BIT(TWSR,TWPS0);
	CLEAR_BIT(TWSR,TWPS1);
	PRESCALER=4;
	#elif defined PRESCALER_16	//10
	CLEAR_BIT(TWSR,TWPS0);
	SET_BIT(TWSR,TWPS1);
	PRESCALER=16;
	#elif defined PRESCALER_64	//11
	SET_BIT(TWSR,TWPS0);
	SET_BIT(TWSR,TWPS1);
	PRESCALER=64;
	#endif
	TWBR = ((F_CPU / CLOCK) - 16) / (2 * PRESCALER);
	I2C_ENABLE();
}
/*________________________________________________*/
/*________________________________________________*/

void I2C_ENABLE(void)
{
	SET_BIT(TWCR,TWEN);
}
/*________________________________________________*/
/*________________________________________________*/

void I2C_SET_ADDRESS(uint8_t ADDRESS)
{
	TWAR=ADDRESS;
}

/*________________________________________________*/
/*________________________________________________*/

void I2C_INTERRUPT_ENABLE(void)
{
	SET_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT_BIT);
}

/*________________________________________________*/
/*________________________________________________*/

void I2C_INTERRUPT_DISABLE(void)
{
	CLEAR_BIT(STATUS_REGISTER,GLOBAL_INTERRUPT_BIT);
}
/*________________________________________________*/
/*________________________________________________*/

void I2C_CLEAR_FLAG(void)
{
	SET_BIT(TWCR,TWINT);//-->Write 1 on TWINT to clear flag 
}
/*________________________________________________*/
/*________________________________________________*/

uint8_t I2C_START_CONDITION(void)
{
    uint8_t Local_u8ErrorState = I2C_OK;
    uint32_t TimeOutCounter = 0;

    I2C_CLEAR_FLAG();
    SET_BIT(TWCR, TWSTA);//	Enable Start bit

    // Wait for TWINT flag set
    while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
    {
        TimeOutCounter++;
    }
    if (TimeOutCounter == TIMEOUT)
    {
        Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
    }
    else
    {
        TimeOutCounter = 0;
        // Wait for correct status code
        while (((TWSR & 0xF8) != 0x08) && (TimeOutCounter < TIMEOUT))
        {
            TimeOutCounter++;
        }
        if (TimeOutCounter == TIMEOUT)
        {
            Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
        }
        else
        {
            CLEAR_BIT(TWCR, TWSTA);
            Local_u8ErrorState = I2C_OK; // Success
        }
    }

    return Local_u8ErrorState;
}
/*________________________________________________*/
/*________________________________________________*/

void I2C_STOP_CONDITION(void)
{
	I2C_CLEAR_FLAG();//-->CLEAR_CONTROL_SIGNAL_FLAG
	SET_BIT(TWCR,TWSTO);//-->SET_STOP_CONDITION_BIT_FLAG
}
/*________________________________________________*/
/*________________________________________________*/

uint8_t I2C_REPEATED_START(void)
{
    uint8_t Local_u8ErrorState = I2C_OK;
    uint16_t TimeOutCounter = 0;

    I2C_CLEAR_FLAG();
    SET_BIT(TWCR, TWSTA);

    // Wait for TWINT flag set
    while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
    {
        TimeOutCounter++;
    }
    if (TimeOutCounter == TIMEOUT)
    {
        Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
    }
    else
    {
        TimeOutCounter = 0;
        // Wait for correct status code (repeated start)
        while (((TWSR & 0xF8) != 0x10) && (TimeOutCounter < TIMEOUT))
        {
            TimeOutCounter++;
        }
        if (TimeOutCounter == TIMEOUT)
        {
            Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
        }
        else
        {
            CLEAR_BIT(TWCR, TWSTA);
            Local_u8ErrorState = I2C_OK; // Success
        }
    }

    return Local_u8ErrorState;
}

/*________________________________________________*/
/*________________________________________________*/

uint8_t I2C_MASTER_CONNECT_TO_SLAVE(uint8_t SlaveAddress, uint8_t RW_BIT)
{
    uint16_t TimeOutCounter = 0;
    uint8_t Local_u8ErrorState = I2C_OK;

    // Send start condition first
    if (I2C_START_CONDITION() != I2C_OK)
    {
        Local_u8ErrorState = I2C_ERR_TIMEOUT; // Could not send start condition
    }
    else
    {
        switch(RW_BIT)
        {
            case WRITE:
                CLEAR_BIT(SlaveAddress, 0); // 0b11111110
                break;
            case READ:
                SET_BIT(SlaveAddress, 0);   // 0b11111111
                break;
            default:
                Local_u8ErrorState = I2C_ERR_NOT_CONNECTED; // Invalid RW_BIT
                break;
        }

        if (Local_u8ErrorState == I2C_OK)
        {
            TWDR = SlaveAddress;
            I2C_CLEAR_FLAG();

            // Wait for TWINT flag set
            while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
            {
                TimeOutCounter++;
            }
            if (TimeOutCounter == TIMEOUT)
            {
                Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
            }
            else
            {
                TimeOutCounter = 0;
                switch(RW_BIT)
                {
                    case WRITE:
                        while (((TWSR & 0xF8) != 0x18) && (TimeOutCounter < TIMEOUT))
                        {
                            TimeOutCounter++;
                        }
                        if (TimeOutCounter == TIMEOUT)
                        {
                            Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
                        }
                        break;

                    case READ:
                        while (((TWSR & 0xF8) != 0x40) && (TimeOutCounter < TIMEOUT))
                        {
                            TimeOutCounter++;
                        }
                        if (TimeOutCounter == TIMEOUT)
                        {
                            Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
                        }
                        break;
                    default:
                        // Already handled above
                        break;
                }
            }
        }
    }

    return Local_u8ErrorState;
}

/*________________________________________________*/
/*________________________________________________*/


uint8_t I2C_MASTER_TRANSMIT_DATA(uint8_t SlaveAddress, uint8_t Data)
{
    uint8_t Local_u8ErrorState = I2C_OK;
    uint16_t TimeOutCounter = 0;

    // Try to connect to the slave with WRITE operation (RW_BIT = 0)
		if (!I2C_MASTER_CONNECT_TO_SLAVE(SlaveAddress, WRITE))
			{
				Local_u8ErrorState = I2C_ERR_NOT_CONNECTED; // Not connected
			}
		else
			{
				TWDR = Data;
				I2C_CLEAR_FLAG();

				// Wait for data to be transmitted
				while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
				{
					TimeOutCounter++;
				}
				if (TimeOutCounter == TIMEOUT)
				{
					Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
				}
				else
				{
					TimeOutCounter = 0;
					// Wait for data transmitted and ACK/NACK received
					while ((((TWSR & 0xF8) != 0x28) && ((TWSR & 0xF8) != 0x30)) && (TimeOutCounter < TIMEOUT))
					{
						TimeOutCounter++;
					}
					
					if (TimeOutCounter == TIMEOUT)
						{
							Local_u8ErrorState = I2C_ERR_TIMEOUT; // Timeout error
						}
					else if ((TWSR & 0xF8) == 0x30)
						{
							Local_u8ErrorState = I2C_ERR_NACK; // NACK received
						}
					else if ((TWSR & 0xF8) == 0x28) 
						{
							Local_u8ErrorState =I2C_OK;
						}
			
				}
			}

			return Local_u8ErrorState;
}
/*________________________________________________*/
/*________________________________________________*/

uint8_t I2C_READ_SLAVE_DATA(uint8_t SlaveAddress,uint8_t* data)
{
    uint8_t Local_u8ErrorState = I2C_OK;
    uint16_t TimeOutCounter = 0;

    SET_BIT(TWCR, TWEA); //-->ACK_ENABLE
    I2C_ENABLE();        //-->TWI_ENABLE
    I2C_CLEAR_FLAG();    //-->CLEAR_INTERRUPT_FLAG_BIT_TO_SEND_CONTROL_SIGNAL

    // Wait for own SLA+W received and ACK returned
    while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
    {
        TimeOutCounter++;
    }
    if (TimeOutCounter == TIMEOUT)
    {
        Local_u8ErrorState = I2C_ERR_TIMEOUT;
    }
    else
    {
        TimeOutCounter = 0;
        while (((TWSR & 0xF8) != 0x60) && (TimeOutCounter < TIMEOUT))
        {
            TimeOutCounter++;
        }
        if (TimeOutCounter == TIMEOUT)
        {
            Local_u8ErrorState = I2C_ERR_TIMEOUT;
        }
        else
        {
            I2C_CLEAR_FLAG(); //-->CLEAR_INTERRUPT_FLAG_BIT_TO_SEND_CONTROL_SIGNAL

            TimeOutCounter = 0;
            while ((READ_BIT(TWCR, TWINT) == 0) && (TimeOutCounter < TIMEOUT))
            {
                TimeOutCounter++;
            }
            if (TimeOutCounter == TIMEOUT)
            {
                Local_u8ErrorState = I2C_ERR_TIMEOUT;
            }
            else
            {
                TimeOutCounter = 0;
                // Wait for data received and ACK/NACK returned
                while ((((TWSR & 0xF8) != 0x80) && ((TWSR & 0xF8) != 0x88)) && (TimeOutCounter < TIMEOUT))
                {
                    TimeOutCounter++;
                }
                if (TimeOutCounter == TIMEOUT)
                {
                    Local_u8ErrorState = I2C_ERR_TIMEOUT;
                }
                else if ((TWSR & 0xF8) == 0x88)
                {
                    Local_u8ErrorState = I2C_ERR_NACK; // NACK received
                }
                else if ((TWSR & 0xF8) == 0x80)
                {
                    *data = TWDR; // Store received data in the provided variable
                    Local_u8ErrorState = I2C_OK; // Success
                }
            }
        }
    }

    return Local_u8ErrorState;
}
/*________________________________________________*/
/*________________________________________________*/

uint8_t I2C_u8MasterRecieveDataAck(uint8_t SlaveAddress,uint8_t* DATA)
{
	uint8_t Local_u8ErrorState = I2C_OK;
	uint16_t TimeOutCounter = 0;
	SET_BIT(TWCR, TWEA); //-->ACK_ENABLE
	I2C_ENABLE();        //-->TWI_ENABLE
	I2C_CLEAR_FLAG();    //-->CLEAR_INTERRUPT_FLAG_BIT_TO_SEND_CONTROL_SIGNAL
	if (!I2C_MASTER_CONNECT_TO_SLAVE(SlaveAddress, READ))
	{
		Local_u8ErrorState = I2C_ERR_NOT_CONNECTED; // Not connected
	}
}

uint8_t I2C_u8MasterRecieveDataNAck(uint8_t* DATA)
{
	
}