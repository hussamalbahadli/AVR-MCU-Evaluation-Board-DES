/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : OTP -> LED , BUZZER , RELAY ... ETC 
 *
 */

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"

#include "OTP_INTERFACE.h"


//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function initialize the pin which connected to OTP as output pin
* Parameters :
            => struct has the OTP port , pin , status
* return : void 
*/
void OTP_voidInit( OTP_Type OTP_Configuration )
{
	
	DIO_enumSetPinDirection( OTP_Configuration.Port , OTP_Configuration.Pin , DIO_PIN_OUTPUT );
	
}

//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function set high on OTP pin ( OTP on )
* Parameters :
            => struct has the OTP port , pin , status
* return : void 
*/
void OTP_voidOn  ( OTP_Type OTP_Configuration )
{
	
	if( OTP_Configuration.Active_State == ACTIVE_HIGH ){
		
		DIO_enumSetPinValue( OTP_Configuration.Port , OTP_Configuration.Pin , DIO_PIN_HIGH );
		
	}else if( OTP_Configuration.Active_State == ACTIVE_LOW ){
		
		DIO_enumSetPinValue( OTP_Configuration.Port , OTP_Configuration.Pin , DIO_PIN_LOW  );
		
	}
	
}

//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function set low on OTP pin ( OTP off )
* Parameters :
             => struct has the OTP port , pin , status
* return : void 
*/
void OTP_voidOff ( OTP_Type OTP_Configuration )
{
	
	if( OTP_Configuration.Active_State == ACTIVE_HIGH ){
		
		DIO_enumSetPinValue( OTP_Configuration.Port , OTP_Configuration.Pin , DIO_PIN_LOW  );
		
	}else if( OTP_Configuration.Active_State == ACTIVE_LOW ){
		
		DIO_enumSetPinValue( OTP_Configuration.Port , OTP_Configuration.Pin , DIO_PIN_HIGH  );
		
	}
	
}

//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function toggle OTP pin
* Parameters :
             => struct has the OTP port , pin , status
* return : void 
*/
void OTP_voidToggle      ( OTP_Type OTP_Configuration )
{
	DIO_enumTogglePinValue  ( OTP_Configuration.Port , OTP_Configuration.Pin );
}

//<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    END    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>