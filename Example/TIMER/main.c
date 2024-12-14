/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : TIMER --> TIMER0 , TIMER1 , TIMER2 
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "GIE_INTERFACE.h"
#include "TIMER_INTERFACE.h"
#include "OTP_INTERFACE.h"

OTP_Type LED = {OTP_PORTA , OTP_PIN0 , DIO_PIN_OUTPUT};

u8 Copy_u8PL = 192;
volatile u32 SW_Counter1 =0;

void TOGGLE ()
{
		SW_Counter1++ ;
		if (SW_Counter1==3906)
		{
			TIMER0_voidSetPreload(Copy_u8PL);
			OTP_voidToggle(LED);
			SW_Counter1=0;
		}
}
int main(void)
{
   OTP_voidInit(LED);
   TIMER0_voidInit();
   TIMER_u8SetCallBack(TOGGLE , TIMER0_OVF_VECTOR_ID);
   GIE_VoidEnable();
    while (1) 
    {
    }
}

