/*
 * led.c
 *
 *  Created on: Mar 21, 2025
 *      Author: sunbeam
 */

#include"led.h"


void led_init(uint8_t pin)
{
	// clock enable
	RCC->AHB1ENR |= BV(GPIOD_CLK_EN);
	// mode - GPIO output
	BB_ALS(&(LED_GPIO->MODER), pin * 2 + 1) = 0;
	BB_ALS(&(LED_GPIO->MODER), pin * 2) = 1;
	// type - push pull
	BB_ALS(&(LED_GPIO->OTYPER), pin) = 0;
	// speed  - low
	BB_ALS(&(LED_GPIO->OSPEEDR), pin * 2 + 1) = 0;
	BB_ALS(&(LED_GPIO->OSPEEDR), pin * 2) = 0;
	// pull up/down - no
	BB_ALS(&(LED_GPIO->PUPDR), pin * 2 + 1) = 0;
	BB_ALS(&(LED_GPIO->PUPDR), pin * 2) = 0;
}
void led_on(uint8_t pin)
{
	LED_GPIO->ODR |= BV(pin);
	BB_ALS(&(LED_GPIO->ODR), pin) = 1;
}
void led_off(uint8_t pin)
{
	BB_ALS(&(LED_GPIO->ODR), pin) = 0;
}
void led_toggle(uint8_t pin)
{
	LED_GPIO->ODR ^= BV(pin);
}

