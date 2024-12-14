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
#include <util/delay.h>


/*
u8 REV = 0;

int main(void)

{
	USART_voidInit();
	CLCD_voidInit();
	CLCD_voidClearScreen();
	CLCD_voidSendString("DATA :");
	
	
	
	while(1)
	{
		USART_u8RecevieData(&REV);
		
		if (USART_u8RecevieData != 0)
		{
			CLCD_voidSetPosition(CLCD_ROW_1 , CLCD_COL_8);
			CLCD_voidSendNumber(REV);
			
		}
		
	}
}

*/