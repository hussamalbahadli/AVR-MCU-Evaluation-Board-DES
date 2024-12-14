/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : KPD --> KPD , CLCD , SSD
 *
 */

#include <util/delay.h>

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "CLCD_INTERFACE.h"
#include "KPD_INTERFACE.h"
#include "SSD_INTERFACE.h"

SSD_Type SSD = {SSD_COMMON_ANODE , SSD_PORTC , SSD_PORTC , SSD_PIN0 , SSD_PIN1 ,SSD_PIN2 , SSD_PIN3 , SSD_PIN4 , SSD_PIN5 , SSD_PIN6 };

int main(void)
{
	CLCD_voidInit();
	CLCD_voidClearScreen();
	CLCD_voidSendString("KPD , CLCD , SSD");
	CLCD_voidSetPosition(CLCD_ROW_2 , CLCD_COL_1);
	CLCD_voidSendString("YOU PRESSED :");
	CLCD_voidSendCommand(lcd_DisplayOn_CursorOff);
	KPD_Init();
	SSD_voidInitialDataPort(SSD);
	SSD_voidEnable(SSD);
	
    while (1) 
    {
		   
		   u8 GET_PRESSED = KPD_u8GetPressed();
		   u8 GET_SSD = GET_PRESSED - 48;
		   
		if (GET_PRESSED != 255)
		{
			CLCD_voidSetPosition(CLCD_ROW_2 , CLCD_COL_14);
			CLCD_voidSendData(GET_PRESSED);
			SSD_voidSendNumber(SSD , GET_SSD);
			
		}
			
		
		
    }
}

