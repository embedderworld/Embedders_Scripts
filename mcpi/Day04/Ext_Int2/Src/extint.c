/*
 * extint.c
 *
 *  Created on: Mar 24, 2025
 *      Author: sunbeam
 */

#include "led.h"
#include "extint.h"

volatile int flag = 0;

void extint_init(void)
{
	// 1. Enable clock for GPIOA
	RCC->AHB1ENR |= BV(GPIOA_CLK_EN);

	// 2. configure switch pin as input
	SWITCH_GPIO->MODER &= ~(BV(0) | BV(1)); // input mode
	SWITCH_GPIO->PUPDR &= ~(BV(0) | BV(1)); // no pull-up and no pull-down resistor

	// 3. configure external interrupt in system(stm32f407g)
	SYSCFG->EXTICR[0] &= ~(BV(0) | BV(1) | BV(2) | BV(3));

	// 4. configure external interrupt in external interrupt controller
	EXTI->IMR |= BV(0);
	EXTI->RTSR |= BV(0); // rising edge intr
	EXTI->FTSR |= BV(0); // falling edge intr (switch release intr is more reliable for push button switches)

	// 5. configure external interrupt in NVIC
	NVIC_EnableIRQ(EXTI0_IRQn);
}

void EXTI0_IRQHandler(void)
{
	// clear the interrupt
	EXTI->PR |= BV(0);
	// take action on interrupt
	flag = 1; // update the flag in RAM
						// led_on(LED_RED);
						// DelayMs(1000);
						// led_off(LED_RED);
}
