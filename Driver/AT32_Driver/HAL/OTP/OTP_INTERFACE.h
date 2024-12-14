/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : OTP -> LED , BUZZER , RELAY ... ETC 
 *
 */


#ifndef OTP_INTERFACE_H_
#define OTP_INTERFACE_H_


// Port Defines
#define  OTP_PORTA  0
#define  OTP_PORTB  1
#define  OTP_PORTC  2
#define  OTP_PORTD  3


// PIN Defines
#define OTP_PIN0   0
#define OTP_PIN1   1
#define OTP_PIN2   2
#define OTP_PIN3   3
#define OTP_PIN4   4
#define OTP_PIN5   5
#define OTP_PIN6   6
#define OTP_PIN7   7

#define ACTIVE_HIGH    1
#define ACTIVE_LOW     0

typedef struct{
	
	u8 Port         ;
	u8 Pin          ;
	u8 Active_State ;
	
}OTP_Type;


void OTP_voidInit        ( OTP_Type OTP_Configuration );

void OTP_voidOn          ( OTP_Type OTP_Configuration );

void OTP_voidOff         ( OTP_Type OTP_Configuration );

void OTP_voidToggle      ( OTP_Type OTP_Configuration );




#endif /* OTP_INTERFACE_H_ */