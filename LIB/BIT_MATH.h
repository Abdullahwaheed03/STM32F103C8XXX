/*****************************************************
 * File: bit_math.h
 * Description: Common bit manipulation macros
 * Author : Abdullah waheed
 *****************************************************/

#ifndef BIT_MATH_H
#define BIT_MATH_H

/* Set a specific bit */
#define SET_BIT(REG, BIT)     ((REG) |= (1U << (BIT)))

/* Clear a specific bit */
#define CLR_BIT(REG, BIT)     ((REG) &= ~(1U << (BIT)))

/* Toggle a specific bit */
#define TOG_BIT(REG, BIT)     ((REG) ^= (1U << (BIT)))

/* Get the value of a specific bit (0 or 1) */
#define GET_BIT(REG, BIT)     (((REG) >> (BIT)) & 0x01U)

#endif /* BIT_MATH_H */
