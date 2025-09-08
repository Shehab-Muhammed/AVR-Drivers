#ifndef MOTOR_DRIVE.h
#define MOTOR_DRIVE.h
#define F_CPU 8000000UL
#include <util/delay.h>
#include "DIO_FUNC.h"
#include "TIMER1_FUNC.h"
#include "MOTOR_CONFIG.h"
void	SERVO_ANGLE			(uint_8 ANGLE);
void	SERVO_STOP			(void);

void	DCM_INIT			(uint_8 MOTOR);
void	DCM_START			(uint_8 MOTOR,uint_8 DIRECTION);
void	DCM_STOP			(uint_8 MOTOR);
void	DCM_PWM				(uint_8 DUTY_CYCLE);

void	STEPPER_INIT		(uint_8 PORT,uint_8 NIPPLE);
void	STEPPER_STOP		(uint_8 NIPPLE);
void	STEPPER_ANGLE		(uint_8 DIRECTION,uint_16 ANGLE);
#endif