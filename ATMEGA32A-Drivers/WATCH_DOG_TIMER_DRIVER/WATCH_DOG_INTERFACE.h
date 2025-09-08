#ifndef WATCH_DOG_INTERFACE.h
#define WATCH_DOG_INTERFACE.h
#include "TYPEDEF.h"
#include "STD_MACROS.h"
#include "WATCH_DOG_CONFIG.h"
#define WDTCR	*((volatile uint_8* )(0x41))
#define WDP0	0	//WATCH_DOG_PRESCALER
#define WDP1	1	//WATCH_DOG_PRESCALER
#define WDP2	2	//WATCH_DOG_PRESCALER
#define WDE		3	//WATCH_DOG_ENABLE
#define WDTOE	4	//WATCH_DOG_TURN_OFF_ENABLE
#endif