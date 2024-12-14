/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : MCAL
 *  SWC    : MOTOR --> DC MOTOR 
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "DC_MOTOR_INTERFACE.h"

#include <util/delay.h>

DCMOTOR_CONFIG MOTOR = {DIO_PORTA , DIO_PIN0 , DIO_PIN1};

int main(void)
{
	DCMOTOR_voidInit(&MOTOR);
    while (1) 
    {
		
		DCMOTOR_uint8Control(&MOTOR , DCMOTOR_CW);
		_delay_ms(5000);
		DCMOTOR_uint8Control(&MOTOR , DCMOTOR_CCW);
		_delay_ms(5000);
		DCMOTOR_uint8Control(&MOTOR , DCMOTOR_STOP);
		_delay_ms(5000);
    }
}

