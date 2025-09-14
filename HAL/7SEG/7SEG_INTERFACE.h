/*******************************************************
 * Author  : Abdullah Waheed
 * File    : 7SEG_INTERFACE.h
 *******************************************************/

#ifndef 7SEG_INTERFACE_H
#define 7SEG_INTERFACE_H

// Add your code here
void HAL_7SEG_INIT(PORTS PORT, PINS START)
{	for(u8 counter = 0;counter <= ;counter++)
{
	GPIO_PinSetDir(PORT,START,GPIO_MODE_OUTPUT_PP_50MHZ)
}
}
#endif /* 7SEG_INTERFACE_H */
