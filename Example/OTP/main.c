/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : -> LED , BUZZER , RELAY ...ETC
 *
 */

#include <util/delay.h>

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "OTP_INTERFACE.h"

OTP_Type LED    = {DIO_PORTA , DIO_PIN0 , DIO_PIN_OUTPUT};
OTP_Type BUZZER = {DIO_PORTB , DIO_PIN1 , DIO_PIN_OUTPUT};
OTP_Type RELAY  = {DIO_PORTC , DIO_PIN2 , DIO_PIN_OUTPUT};
	

int main(void)
{
	OTP_voidInit(LED);
	OTP_voidInit(BUZZER);
	OTP_voidInit(RELAY);
    
	
	
    while (1) 
    {
		
		OTP_voidToggle(LED);
		OTP_voidToggle(BUZZER);
		OTP_voidToggle(RELAY);
		_delay_ms(1000);
		
		//OTP_voidOn(LED);
		//OTP_voidOn(BUZZER);
		//OTP_voidOn(RELAY);
		//_delay_ms(1000);
		//OTP_voidOff(LED);
		//OTP_voidOff(BUZZER);
		//OTP_voidOff(RELAY);
		//_delay_ms(1000);
		
    }
}

