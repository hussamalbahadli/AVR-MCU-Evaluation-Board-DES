/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : MOTOR --> DC MOTOR 
 *
 */


#ifndef DC_MOTOR_INTERFACE_H_
#define DC_MOTOR_INTERFACE_H_

#define DCMOTOR_CW		0
#define DCMOTOR_CCW		1
#define DCMOTOR_STOP	2

typedef struct
{
	u8 Copy_uint8DcMotorPort ;
	u8 Copy_uint8DcMotorPinA ;
	u8 Copy_uint8DcMotorPinB ;
} DCMOTOR_CONFIG ;

void DCMOTOR_voidInit     (DCMOTOR_CONFIG * DcMotor);
void DCMOTOR_uint8Control (DCMOTOR_CONFIG * DcMotor , u8 Copy_uint8State) ;





#endif /* DC_MOTOR_INTERFACE_H_ */