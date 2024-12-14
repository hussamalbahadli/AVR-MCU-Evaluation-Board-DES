/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : -> SWITCH , BUTTON , DIDIGTAL SENSOR ...
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "OTP_INTERFACE.h"
#include "SW_INTERFACE.h"

OTP_Type LED     = {DIO_PORTA , DIO_PIN0 , DIO_PIN_OUTPUT};
SW_Type  BUTTON  = {DIO_PORTA , DIO_PIN1 , SW_Int_PULL_UP};
SW_Type  BUTTON2 = {DIO_PORTA , DIO_PIN2 , SW_Ext_PULL_UP};
	


int main(void)
{
	
    OTP_voidInit(LED);
	SW_voidInit(BUTTON);
	SW_voidInit(BUTTON2);
	
	
    while (1) 
    {
		u8 Result  = SW_u8GetPressed(BUTTON);
		u8 Result2 = SW_u8GetPressed(BUTTON2);
		
		
		if (Result == SW_PRESSED)
		{
			OTP_voidOn(LED);
		} 
		else if (Result2 == SW_PRESSED)
		{
			OTP_voidOn(LED);
		}
		else {
			OTP_voidOff(LED);
		}
		
	
		
    }
}

