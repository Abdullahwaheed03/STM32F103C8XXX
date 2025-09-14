/*
 ******************************************************************************
 * @file           : main.c
 * @author         : Abdullah waheed
 * @brief          : Main program body
 ******************************************************************************
 */

#include <stdint.h>
#include "MCAL/RCC/RCC_INTERFACE.h"
#include "MCAL/GPIO/GPIO_INTERFACE.h"
void Delay(volatile uint32_t count);
int main(void)
{
    RCC_Init() ;
    RCC_EnableClock(RCC_APB2, 2) ;


     GPIO_SetPortDir(PORTA, GPIO_MODE_OUTPUT_OD_2MHZ) ;
	for(;;)
	{
	     GPIO_PinSetVal(PORTA , PIN0 , HIGH);
	     Delay(100);
	     GPIO_PinSetVal(PORTA , PIN0 , LOW);
	     GPIO_PinSetVal(PORTA , PIN1 , HIGH);
	     Delay(100);
	     GPIO_PinSetVal(PORTA , PIN1 , LOW);
	     GPIO_PinSetVal(PORTA , PIN2 , HIGH);
	     Delay(100);
	     GPIO_PinSetVal(PORTA , PIN2 , LOW);
	     GPIO_PinSetVal(PORTA , PIN3 , HIGH);
	     Delay(100);
	     GPIO_PinSetVal(PORTA , PIN3 , LOW);
	     GPIO_PinSetVal(PORTA , PIN4 , HIGH);
	     Delay(100);
	     GPIO_PinSetVal(PORTA , PIN4 , LOW);


	}
}

void Delay(volatile uint32_t count)
{
	count*=75 ;
    while(count--)
    {
        __asm("NOP");   // no operation (just waste 1 cycle)
    }
}

