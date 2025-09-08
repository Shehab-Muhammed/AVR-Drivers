#ifndef EXTERNAL_INTERRUPT_INTERFACE.h
#define EXTERNAL_INTERRUPT_INTERFACE.h
#include "EXTERNAL_INTERRUPT_CONFIGURATION.h"
#include "EXTERNAL_INTERRUPT_PRIVATE.h"
/*________________________________________*/

void GLOBAL_INTERRUPT_ENABLE(void);
/*
	@brief		: ENABLE GLOBAL INTERRUPT BIT IN STATUS REGISTER 
	@return		: void 
	@parameter  : void
*/
/*___________________________________________________________________________________*/

void GLOBAL_INTERRUPT_DISABLE(void);
/*
	@brief		: DISABLE GLOBAL INTERRUPT BIT IN STATUS REGISTER 
	@return		: void 
	@parameter  : void
*/
/*___________________________________________________________________________________*/

void EXTERNAL_INTERRUPT_CONTROL(uint8_t SOURCE,uint8_t STATE);
/*
	@brief		: CONTROL EXTERNAL INTERRUPT SOURCE ENABLE OR DISABLE AND MODE
	@return		: void 
	@parameter  : uint8_t SOURCE CHOOSE THE EXT. INTERRUPT SOURCE OF INT0-INT1-INT2
	@parameter  : uint8_t STATE CHOOSE IF THE INTERRUPT DISABLE OR ENABLE 
*/
/*___________________________________________________________________________________*/

uint8_t EXTERNAL_INTERRUPT_READ_FLAG(uint8_t FLAG);
/*
	@brief		: READ EXTERNAL INTERRUPT FLAG BITS
	@return		: uint8_t 
	@parameter  : uint8_t FLAG --->CHOOSE EXTERNAL INTERRUPT FLAG TO READ OF INTF0-INTF1-INTF2
*/
/*___________________________________________________________________________________*/

void EXTERNAL_INTERRUPT_CLEAR_FLAG(uint8_t FLAG);
/*
	@brief		: CLEAR FLAG BITS OF EXTERNAL INTERRUPTS 
	@return		: void 
	@parameter  : uint8_t FLAG --->CHOOSE EXTERNAL INTERRUPT FLAG TO CLEAR OF INTF0-INTF1-INTF2
*/
/*___________________________________________________________________________________*/

#endif