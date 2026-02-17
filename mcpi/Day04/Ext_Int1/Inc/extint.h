/*
 * extint.h
 *
 *  Created on: Mar 24, 2025
 *      Author: sunbeam
 */

#ifndef EXTINT_H_
#define EXTINT_H_

#include<stm32f407xx.h>

#ifndef BV
#define BV(n)	(1<<(n))
#endif

#define GPIOA_CLK_EN	0

#define SWITCH_GPIO		GPIOA
#define SWITCH_PIN		0

void extint_init(void);

#endif /* EXTINT_H_ */
