#include "MOTOR_DRIVE.h"
/*_____________________*/
void	SERVO_ANGLE	(uint_8 ANGLE)
{
	TIMER1_INIT(TIMER1_FAST_PWM_ICR1,TIMER1_P8_CLOCK);//-->CLOCK(8Mhz)_PRESCALER(8)_TICK_TIME(1us)__SERVO_PULSE(20000TICK_TIME)
	/*_____________________________*///OCR1A-->COMPARE_MATCH.......ICR1A-->TOP_VALUE
	f_32 ANG=((0.5/90)*ANGLE+1)*1000;
	TIMER1_OCR_WRITE('A',ANG);
	TIMER1_ICR1_WRITE(19999);
	TIMER1_FAST_PWM_OUTPUT_CLOCK('A',FAST_PWM_NON_INVERTING_OC1);
	
}
void	SERVO_STOP			(void)
{
	TIMER1_INIT(TIMER1_NORMAL,TIMER1_NO_CLOCK);
	TIMER1_OCR_WRITE('A',0);
	TIMER1_OCR_WRITE('B',0);
	TIMER1_ICR1_WRITE(0);
	
}
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/

void	DCM_INIT(uint_8 MOTOR)
{
		switch(MOTOR)
		{
			case 1:
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,0,PIN_OUTPUT);
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,1,PIN_OUTPUT);
			break;
			
			case 2:
			DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,2,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,3,PIN_OUTPUT);
			break;	
			
			case 3:
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,4,PIN_OUTPUT);
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,5,PIN_OUTPUT);
			break;
			
			case 4:
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,6,PIN_OUTPUT);
				DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,7,PIN_OUTPUT);
			break;
		}

	
}


void DCM_START(uint_8 MOTOR,uint_8 DIRECTION)
{
	uint_8 DIRECTION2=(~DIRECTION)&1;
	switch(MOTOR)
	{
		case 1:
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,0,DIRECTION);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,1,DIRECTION2);
		break;
		
		case 2:
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,2,DIRECTION);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,3,DIRECTION2);
		break;
		
		case 3:
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,4,DIRECTION);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,5,DIRECTION2);
		break;
		
		case 4:
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,6,DIRECTION);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,7,DIRECTION2);
		break;
	}

}

void DCM_STOP(uint_8 MOTOR)
{

	switch(MOTOR)
	{
		case 1:
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,0,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,1,PIN_INPUT);
		
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,0,PIN_LOW);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,1,PIN_LOW);
		break;
		
		case 2:
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,2,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,3,PIN_INPUT);
		
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,2,PIN_LOW);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,3,PIN_LOW);
		break;
		
		case 3:
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,4,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,5,PIN_INPUT);
		
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,4,PIN_LOW);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,5,PIN_LOW);
		break;
		
		case 4:
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,6,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(DC_MOTOR_PORT,7,PIN_INPUT);
		
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,6,PIN_LOW);
		DIO_PORT_PIN_WRITE(DC_MOTOR_PORT,7,PIN_LOW);
		break;
		
	}

}

void DCM_PWM				(uint_8 DUTY_CYCLE)
{
	uint_16 DC;
	DC=((f_32)DUTY_CYCLE/100)*512;
	
	TIMER1_INIT					(TIMER1_FAST_PWM_9BIT,TIMER1_P64_CLOCK);
	TIMER1_OCR_WRITE				('a',DC);
	TIMER1_FAST_PWM_OUTPUT_CLOCK	('a',FAST_PWM_NON_INVERTING_OC1);
}

/*______________________________________________________________________________*/
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/

void	STEPPER_INIT		(uint_8 PORT,uint_8 NIPPLE)
{
	
		switch (NIPPLE)
		{
			case UP:
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,0,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,1,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,2,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,3,PIN_OUTPUT);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,0,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,1,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,2,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,3,PIN_LOW);
			
			break;
			
			case DOWN:
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,4,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,5,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,6,PIN_OUTPUT);
			DIO_SET_PIN_DIRECTION(STEPPER_PORT,7,PIN_OUTPUT);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,4,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,5,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,6,PIN_LOW);
			DIO_PORT_PIN_WRITE(STEPPER_PORT,7,PIN_LOW);
			break;
		}

	
	

}

void	STEPPER_STOP		(uint_8 NIPPLE)
{
	switch (NIPPLE)
	{
		case UP:
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,0,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,1,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,2,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,3,PIN_INPUT);
		break;
		
		case DOWN:
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,4,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,5,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,6,PIN_INPUT);
		DIO_SET_PIN_DIRECTION(STEPPER_PORT,7,PIN_INPUT);
		break;
	}
}

void STEPPER_ANGLE(uint_8 DIRECTION,uint_16 ANGLE)
{
	
	switch(DIRECTION)
	{
		case CW:
				switch (ANGLE)
				{
					case 45:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					break;
					
					case 90:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					break;
					
					case 135:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					break;
					
					case 180:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
					_delay_ms(500);
					break;
					
					case 225:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
					_delay_ms(500);
					break;
					
					
					case 270:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
					_delay_ms(500);
					break;
					
					case 315:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
					_delay_ms(500);
					break;
					
					case 360:
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
					_delay_ms(500);
					DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
					_delay_ms(500);
					break;
				}			
		break;
		
		case CCW:
		switch (ANGLE)
		{
			case 45:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
			break;
			
			case 90:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
			break;
			
			case 135:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
			break;
			
			case 180:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
				_delay_ms(500);
			break;
			
			case 225:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
				_delay_ms(500);
			break;
			
			
			case 270:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
				_delay_ms(500);
			break;
			
			case 315:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
				_delay_ms(500);
			break;
			
			case 360:
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step1);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step2);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step3);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step4);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step5);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step6);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step7);
				_delay_ms(500);
				DIO_WRITE_ON_LOW_NIPPLE(STEPPER_PORT,step8);
				_delay_ms(500);
			break;
		}
		
	}
}
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/
/*______________________________________________________________________________*/
