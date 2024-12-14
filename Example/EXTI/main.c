/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : EXTI --> EXTERNAL INTERRUPTS WITH LED 
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "EXTI_INTERFACE.h"
#include "GIE_INTERFACE.h"
#include "OTP_INTERFACE.h"

#include <util/delay.h>


OTP_Type LED  = {OTP_PORTA , OTP_PIN0 , DIO_PIN_OUTPUT};
OTP_Type LED2 = {OTP_PORTA , OTP_PIN1 , DIO_PIN_OUTPUT};

		
void TOGGLE()
{
	OTP_voidToggle(LED2);
}

int main(void)
{
    OTP_voidInit(LED);
	OTP_voidInit(LED2);
	
	EXTI_voidInit();
	EXTI_voidEnableInterrupt(EXTI_LINE0);
	EXTI_voidSetCallBack(TOGGLE , VECT_LINE0);
	GIE_VoidEnable();
	

	
    while (1) 
    {
		OTP_voidToggle(LED);
		_delay_ms(5000);
    }
}

