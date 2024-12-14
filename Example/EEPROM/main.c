/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : EEPROM --> WRITING & READING WITH LCD
 *
 */

#include "STD_TYPES.h"
#include <util/delay.h>

#include "CLCD_INTERFACE.h"
#include "EEPROM_INTERFACE.h"
#include "TWI_INTERFACE.h"
#include "GPIO_INTERFACE.h"


int main(void)
{
    u8 Data = 0;
	u8 Data_Rx = 0;
	u8 C = 0;
	TWI_voidInitMaster(0b01010101);
	//TWI_voidInitSlave(0b01010000);
	CLCD_voidInit();
	CLCD_voidClearScreen();
	CLCD_voidSendString("EEPROM --> 24C04");
	_delay_ms(1000);
	CLCD_voidClearScreen();
	CLCD_voidSendString("Data : ");
	
	CLCD_voidSetPosition(CLCD_ROW_2 , CLCD_COL_1);
	CLCD_voidSendString("Data_RX : ");
    while (1) 
    {
		
		for (Data ; Data <= 9 ; Data++)
		{
			_delay_ms(500);
			EEPROM_voidSendDataByte(0b01010000 , Data);
			CLCD_voidSetPosition(CLCD_ROW_1 , CLCD_COL_8);
			CLCD_voidSendNumber(Data);

		}
		
		
		for (Data_Rx ; Data_Rx <= 0 ; Data_Rx++)
		{
			_delay_ms(500);
			
			C = EEPROM_u8ReadDataByte(0b01010000);
			CLCD_voidSetPosition(CLCD_ROW_2 , CLCD_COL_11);
			CLCD_voidSendNumber(C);
			

		}
		
		
    }
}

