/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : STEPPER --> STEPPER MOTOR 
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "STEPPER_MOTOR_INTERFACE.h"

#include <util/delay.h>

int main(void)
{
    STEPPER_voidInit();
	
    while (1) 
    {
		STEPPER_voidOn(STEPPER_FULL_STEP , STEPPER_CLOCK_WISE , 5 , 90);
		_delay_ms(100);
		STEPPER_voidOn(STEPPER_FULL_STEP , STEPPER_ANTI_CLOCK_WISE , 5 , 90);
		_delay_ms(100);
    }
}

