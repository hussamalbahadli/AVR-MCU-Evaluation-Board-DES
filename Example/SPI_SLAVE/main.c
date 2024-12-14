/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : APP
 *  SWC    : SPI --> SPI , SSD 
 *
 */


//#include <avr/io.h>
//
//#include "STD_TYPES.h"
//#include "BIT_MATH.h"
//#include "SPI_INTERFACE.h"
//
//#include <util/delay.h>

//#define SS 4
//#define MOSI 5
//#define MISO 6
//#define SCK 7
//
//void SPI_SlaveInit(void)
//{
	///* Set MISO output */
	//SET_BIT(DDRB,MISO);
//
	///* Set MOSI, SCK and SS input */
	//CLR_BIT(DDRB,MOSI);
	//CLR_BIT(DDRB,SCK);
	//CLR_BIT(DDRB,SS);
//
//
	///* Enable SPI */
	//SET_BIT(SPCR,SPE);
//}
//
//u8 SPI_SlaveRecieve(void)
//{
	///* Wait for reception complete */
	//while(!(SPSR & (1<<SPIF)));
//
	///* Return Data Register */
	//return SPDR;
//}
//
//u8 rc = 0;
//u8 ch = 0;
//int main(void)
//{
	//DDRC = 0xFF;
	////SPI_SlaveInit();
	//SPI_VoidInit();
	//
	//while(1)
	//{
		//for (ch = 0; ch <=255; ch++)
		//{
			//_delay_ms(1000);
			//SPI_u8Tranceive(ch , &rc);
			//PORTC = rc;
		//}
	//}
	//return 0;
//}



#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"
#include "SPI_INTERFACE.h"
#include "SSD_INTERFACE.h"

#include <util/delay.h>

SSD_Type SSD = {SSD_COMMON_CATHODE , SSD_PORTC , SSD_PORTC , SSD_PIN0 , SSD_PIN1 ,SSD_PIN2 , SSD_PIN3 , SSD_PIN4 , SSD_PIN5 , SSD_PIN6 };

u8 TDATA = 0;
u8 RDATA = 0;




int main(void)
{
		   
	  SPI_VoidInit();
      SSD_voidInitialDataPort(SSD);
      SSD_voidEnable(SSD);
      

	  
      while (1)
      {
		 
			  
			  SPI_u8Tranceive(TDATA , &RDATA);
			  SSD_voidSendNumber(SSD , RDATA);
			   _delay_ms(250);
		
		  
		  
      }
}

