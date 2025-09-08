#include "WATCH_DOG_FUNC.h"
/*________________________________*/

void WATCH_DOG_ENABLE(void)
{
	SET_BIT(WDTCR,WDE);
}

/*________________________________*/

void WATCH_DOG_DISABLE(void)
{
	SET_BIT(WDTCR,WDE);
	SET_BIT(WDTCR,WDTOE);
	CLEAR_BIT(WDTCR,WDE);
}

/*________________________________*/

void WATCH_DOG_SLEEP (uint_8 MODE)
{
	switch(MODE)
	{
		case WD16K://000
		CLEAR_BIT(WDTCR,WDP0);
		CLEAR_BIT(WDTCR,WDP1);
		CLEAR_BIT(WDTCR,WDP2);
		break;
		
		case WD32K://001
		SET_BIT(WDTCR,WDP0);
		CLEAR_BIT(WDTCR,WDP1);
		CLEAR_BIT(WDTCR,WDP2);
		
		break;
		
		case WD64K://010
		CLEAR_BIT(WDTCR,WDP0);
		SET_BIT(WDTCR,WDP1);
		CLEAR_BIT(WDTCR,WDP2);		
		break;
		
		case WD128K://011
		SET_BIT(WDTCR,WDP0);
		SET_BIT(WDTCR,WDP1);
		CLEAR_BIT(WDTCR,WDP2);
		break;
		
		case WD256K://100
		CLEAR_BIT(WDTCR,WDP0);
		CLEAR_BIT(WDTCR,WDP1);
		SET_BIT(WDTCR,WDP2);
		break;
		
		case WD512K://101
		SET_BIT(WDTCR,WDP0);
		CLEAR_BIT(WDTCR,WDP1);
		SET_BIT(WDTCR,WDP2);
		break;
		
		case WD1024K://110
		CLEAR_BIT(WDTCR,WDP0);
		SET_BIT(WDTCR,WDP1);
		SET_BIT(WDTCR,WDP2);
		break;
		
		case WD2048K://111
		SET_BIT(WDTCR,WDP0);
		SET_BIT(WDTCR,WDP1);
		SET_BIT(WDTCR,WDP2);
		break;
		
	}
}