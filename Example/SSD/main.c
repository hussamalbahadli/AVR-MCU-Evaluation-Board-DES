/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : SSD -> SENEV SEGMENT DISPLAY
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "SSD_INTERFACE.h"
#include <util/delay.h>

SSD_Type SSD = {SSD_COMMON_ANODE , SSD_PORTA , SSD_PORTA , SSD_PIN0 , SSD_PIN1 ,SSD_PIN2 , SSD_PIN3 , SSD_PIN4 , SSD_PIN5 , SSD_PIN6};

u8 C = 0;
int main(void)
{
    SSD_voidInitialDataPort(SSD);
    SSD_voidEnable(SSD);
	
    while (1) 
    {
		for (C ; C <= 9 ; C++)
		{
			SSD_voidSendNumber(SSD , C);
			_delay_ms(1000);
		}
		
		if (C > 9)
		{
			C = 0;
			}
			
			
			
    }
}

