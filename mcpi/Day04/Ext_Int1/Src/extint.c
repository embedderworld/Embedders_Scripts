/*
 * extint.c
 *
 *  Created on: Mar 24, 2025
 *      Author: sunbeam
 */

#include"led.h"
#include"extint.h"



void extint_init(void)
{
	//1. Enable clock for GPIOA
	RCC->AHB1ENR |= BV(GPIOA_CLK_EN);\

	//2. configure switch pin as input
	SWITCH_GPIO->MODER &= ~(BV(0) | BV(1));
	SWITCH_GPIO->PUPDR &= ~(BV(0) | BV(1));

	//3. configure external interrupt in system(stm32f407g)
	SYSCFG->EXTICR[0] &= ~(BV(0) | BV(1) | BV(2) | BV(3));

	//4. configure external interrupt in external interrupt controller
	EXTI->IMR |= BV(0);
	EXTI->RTSR |= BV(0);

	//5. configure external interrupt in NVIC
	NVIC_EnableIRQ(EXTI0_IRQn);
}


void EXTI0_IRQHandler(void)
{
	// clear the interrupt
	EXTI->PR |= BV(0);
	// take action on interrupt
	led_toggle(LED_RED);
}










