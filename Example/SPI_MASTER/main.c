/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : SPI --> SPI , SSD 
 *
 */

//
//#include <avr/io.h>
//#include "util/delay.h"
//
//#include "BIT_MATH.h"
//#include "STD_TYPES.h"
//#include "SPI_INTERFACE.h"
//
//#define SS 4
//#define MOSI 5
//#define MISO 6
//#define SCK 7
//
//void SPI_MasterInit(void)
//{
	///* Set MOSI, SCK and SS output, all others input */
	//SET_BIT(DDRB,MOSI);
	//SET_BIT(DDRB,SCK);
	//SET_BIT(DDRB,SS);
	///* Set MISO input */
	//CLR_BIT(DDRB,MISO);
//
	///* Enable SPI, Master, set clock rate fck/16 */
	//SET_BIT(SPCR,MSTR);
	//SET_BIT(SPCR,SPR0);
	//SET_BIT(SPCR,SPE);
//
//}
//
//u8 SPI_MasterTransmit(u8 data)
//{
	///* Start transmission, Write data to SPI data register */
	//SPDR = data;
//
	///* Waiting for transmission complete */
	//while(!(SPSR & (1<<SPIF)));
//
	///* Return the transmitted data */
	//return data;
//}
//
//int main(void)
//{
	//DDRA = 0xFF;
//
	//u8 ch = 0;
    //u8 rc = 0;
	////SPI_MasterInit();
    //SPI_VoidInit();
	//
	//for (ch = 0; ch <=255; ch++)
	//{
		//_delay_ms(1000);
		//SPI_u8Tranceive(ch , &rc);
		//PORTA = rc;
	//}
//
	//return 0;
//}





#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "SPI_INTERFACE.h"
#include "SSD_INTERFACE.h"

#include <util/delay.h>

SSD_Type SSD = {SSD_COMMON_CATHODE , SSD_PORTA , SSD_PORTA , SSD_PIN0 , SSD_PIN1 ,SSD_PIN2 , SSD_PIN3 , SSD_PIN4 , SSD_PIN5 , SSD_PIN6 };

u8 TDATA = 0;
u8 RDATA = 0;




int main(void)
{
	
	SPI_VoidInit();
	SSD_voidInitialDataPort(SSD);
	SSD_voidEnable(SSD);
	
	
	
	while (1)
	{
		for (TDATA ; TDATA <= 9 ; TDATA++)
		{
			
			SPI_u8Tranceive(TDATA , &RDATA);
			SSD_voidSendNumber(SSD , TDATA);
			_delay_ms(250);
			
		}
		
		if (TDATA == 10)
		{
			TDATA = 0;
		}
		
	}
}

