/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : TWI --> TOW WIRE INTERFACE WITH SSD
 *
 */



#include <avr/delay.h>

#include "BIT_MATH.h"
#include "STD_TYPES.h"

#include "GPIO_INTERFACE.h"
#include "SSD_INTERFACE.h"
#include "TWI_INTERFACE.h"

SSD_Type SSD = {SSD_COMMON_CATHODE , SSD_PORTA , SSD_PORTA , SSD_PIN0 , SSD_PIN1 ,SSD_PIN2 , SSD_PIN3 , SSD_PIN4 , SSD_PIN5 , SSD_PIN6};
	
int main(void)
{
	
	u8 Data_Rx ;
	
	 SSD_voidInitialDataPort(SSD);
	 SSD_voidEnable(SSD);

	TWI_voidInitSlave(0b10101010);
	while (1)
	{
		TWI_SlaveReadDataByte(& Data_Rx);
		SSD_voidSendNumber(SSD , Data_Rx);
	}
}


