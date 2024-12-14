/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : LM35 --> TEMP SENSOR WITH CLCD 
 *
 */ 

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "ADC_INTERFACE.h"
#include "LM35_INTERFACE.h"
#include "CLCD_INTERFACE.h"

#include <util/delay.h>

LM35_CONFIG LM35 = {ADC_CHANNEL0 , AVCC , ADC_RESOLUTION_10_BIT};
u8 TEMP = 0;

int main(void)
{
   CLCD_voidInit();
   CLCD_voidClearScreen();
   CLCD_voidSendString("TEMP :");
   
   ADC_voidInit();
   
    while (1) 
    {
		LM35_u8GetTemp(&LM35 , &TEMP);
		CLCD_voidSetPosition(CLCD_ROW_1 , CLCD_COL_7);
		CLCD_voidSendNumber(TEMP);
		CLCD_voidSendString(" C");
		_delay_ms(1000);
    }
}

