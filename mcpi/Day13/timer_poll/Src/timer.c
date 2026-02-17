/*
 * timer.c
 *
 *  Created on: Apr 3, 2025
 *      Author: admin
 */

#include "timer.h"

void TimerInit(void) {
	// enable timer clock
	RCC->APB1ENR |= RCC_APB1ENR_TIM6EN;
	// set timer prescalar
	TIM6->PSC = TIM_PR-1;
}

void TimerDelayMs(uint32_t ms) {
	// calculate num of clocks to count
	uint32_t cnt = (PCLK / 1000) * ms / TIM_PR;
	// set max count in ARR
	TIM6->ARR = cnt-1;
	// start counting from 0
	TIM6->CNT = 0;
	// start timer -- CR1
	TIM6->CR1 |= TIM_CR1_CEN;
	// wait for update event -- SR
	while(!(TIM6->SR & TIM_SR_UIF));
	// clear update event -- SR
	TIM6->SR &= ~TIM_SR_UIF;
	// stop timer -- CR1
	TIM6->CR1 &= ~TIM_CR1_CEN;
}

