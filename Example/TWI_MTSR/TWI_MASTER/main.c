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

#include "TWI_INTERFACE.h"


int main(void)
{
	u8 ch=0;

	TWI_voidInitMaster(0b01010101);
	
	while (1)
	{
		for (ch = 0 ; ch <= 9 ; ch++)
		{
			_delay_ms(1000);
			TWI_SendStartCondition();                        //Transmit Start Condition
			TWI_SendSlaveAddressWithWrite(0b10101010);       //Transmit  SLA + W(0)
			TWI_MasterWriteDataByte(ch);                   // Transmit Data
			TWI_SendStopCondition();                                      //Transmit Stop condition
		}
		
		if (ch > 9 )
		{
			ch = 0;
		}
	}
}


