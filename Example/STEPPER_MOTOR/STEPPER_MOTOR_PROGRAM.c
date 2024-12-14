/*
 *<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<<    main.c    >>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>>
 *
 *  Author : Hussam Ali
 *  Layer  : HAL
 *  SWC    : STEEPER --> STEPPER MOTOR
 *
 */ 

#define __DELAY_BACKWARD_COMPATIBLE__
#include <util/delay.h>

#include "STD_TYPES.h"
#include "BIT_MATH.h"

#include "GPIO_INTERFACE.h"

#include "STEPPER_MOTOR_INTERFACE.h"
#include "STEPPER_MOTOR_CONFIG.h"


//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function initialize the pins which connected to stepper motor as output pins
* Parameters : Nothing
* return : Nothing 
*/
void STEPPER_voidInit( void ){

	DIO_enumSetPinDirection( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_OUTPUT );
	DIO_enumSetPinDirection( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_OUTPUT );
	DIO_enumSetPinDirection( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_OUTPUT );
	DIO_enumSetPinDirection( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_OUTPUT );

	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW );

}

//----------------------------------------------------------------------------------------------------------------------------------------------------
/*
* Breif : This Function used to  stepper motor on 
* Parameters :
            => Type : (STEPPER_FULL_STEP or STEPPER_HALF_STEP)
			=> Direction (STEPPER_CLOCK_WISE or STEPPER_ANTI_CLOCK_WISE)
			=> Speed
			=> Degree
* return : void 
*/
void STEPPER_voidOn  ( u8 Copy_u8StepType , u8 Copy_u8Direction , u8 Copy_u8Speed , u16 Copy_u16Degree ){

	u32 LOC_u16Iterator = 0 ;

	if( Copy_u8StepType == STEPPER_FULL_STEP ){

		if( Copy_u8Direction == STEPPER_CLOCK_WISE ){

			for( LOC_u16Iterator = 0 ; LOC_u16Iterator < ( ( (u32)Copy_u16Degree * 256 ) / 45 ) / 4 ; LOC_u16Iterator++  ){

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );


			}

		}else if( Copy_u8Direction == STEPPER_ANTI_CLOCK_WISE ){

			for( LOC_u16Iterator = 0 ; LOC_u16Iterator < ( ( (u32)Copy_u16Degree * 256 ) / 45 ) / 4 ; LOC_u16Iterator++  ){

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );


			}

		}

	}else if( Copy_u8StepType == STEPPER_HALF_STEP ){

		if( Copy_u8Direction == STEPPER_CLOCK_WISE ){

			for( LOC_u16Iterator = 0 ; LOC_u16Iterator < ( ( (u32)Copy_u16Degree * 512 ) / 45 ) / 8 ; LOC_u16Iterator++  ){

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );



			}

		}else if( Copy_u8Direction == STEPPER_ANTI_CLOCK_WISE ){


			for( LOC_u16Iterator = 0 ; LOC_u16Iterator < ( ( (u32)Copy_u16Degree * 512 ) / 45 ) / 8 ; LOC_u16Iterator++  ){
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_HIGH );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_HIGH );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW  );
				DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW  );
				_delay_ms( Copy_u8Speed );

			}

		}

	}

}

/*
* Breif : This Function This Function used to  stepper motor off
* Parameters : Nothing
* return : Nothing 
*/
void STEPPER_voidOff ( void ){

	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_BLUE_PIN   , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_PINK_PIN   , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_YELLOW_PIN , DIO_PIN_LOW );
	DIO_enumSetPinValue( STEPPER_PORT , STEPPER_ORANGE_PIN , DIO_PIN_LOW );

}


