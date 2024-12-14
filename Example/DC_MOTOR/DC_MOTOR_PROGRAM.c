/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : MOTOR --> DC MOTOR 
 *
 */


#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"

#include "DC_MOTOR_INTERFACE.h"


void DCMOTOR_voidInit(DCMOTOR_CONFIG * DcMotor)
{
	DIO_enumSetPinDirection(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinA , DIO_PIN_OUTPUT);
	DIO_enumSetPinDirection(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinB , DIO_PIN_OUTPUT);
}


void DCMOTOR_uint8Control (DCMOTOR_CONFIG * DcMotor , u8 Copy_uint8State)
{
	u8 Local_uint8ErrorState = OK ;

	switch (Copy_uint8State)
	{
		case DCMOTOR_CW :
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinA , DIO_PIN_LOW) ;
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinB , DIO_PIN_HIGH) ;
		break ;
		case DCMOTOR_CCW :
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinB , DIO_PIN_LOW) ;
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinA , DIO_PIN_HIGH) ;
		break ;
		case DCMOTOR_STOP :
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinA , DIO_PIN_LOW) ;
		DIO_enumSetPinValue(DcMotor->Copy_uint8DcMotorPort , DcMotor->Copy_uint8DcMotorPinB , DIO_PIN_LOW) ;
		break ;
		default : Local_uint8ErrorState = NOK ;
	}

	return Local_uint8ErrorState ;
}
