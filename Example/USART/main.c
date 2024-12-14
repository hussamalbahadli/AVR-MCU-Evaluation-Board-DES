/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : USART --> USART TX , RX , CLCD
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "USART_INTERFACE.h"
#include "GPIO_INTERFACE.h"
#include "CLCD_INTERFACE.h"
#include "SW_INTERFACE.h"
#include "OTP_INTERFACE.h"


SW_Type TX_D = {DIO_PORTD , DIO_PIN6 , SW_Ext_PULL_DOWN};
	
OTP_Type LED_D = {DIO_PORTA , DIO_PIN0 , DIO_PIN_OUTPUT};	

int main(void)
{
	SW_voidInit(TX_D);
	
	OTP_voidInit(LED_D);
	
	USART_voidInit();
    
    while (1) 
    {
		u8 DATA = SW_u8GetPressed(TX_D);
		
		if (DATA == SW_PRESSED)
		{
			USART_u8SendData(45);
			OTP_voidOn(LED_D);
		} 
		else 
		{
			OTP_voidOff(LED_D);
		}
    }
}


