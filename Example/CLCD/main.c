/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : CLCD DISPLAY
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "CLCD_INTERFACE.h"

#include <util/delay.h>


int main(void)
{
   CLCD_voidInit();
   CLCD_voidClearScreen();
   CLCD_voidSendString("Hussam Ali");
    while (1) 
    {
		CLCD_voidSetPosition(CLCD_ROW_2 , CLCD_COL_1);
		CLCD_voidSendString("CLCD DISPLAY");
    }
}

