/*
 * timer.c
 *
 *  Created on: Apr 4, 2025
 *      Author: admin
 */

#include "timer.h"

void TimerInit(void) {
	// Port D Led Pins as Timer Output Channel config
	// enable gpio clock
	RCC->AHB1ENR |= RCC_AHB1ENR_GPIODEN;
	// set the mode as alt fn mode = 10
	GPIOD->MODER |= BV(12*2+1) | BV(13*2+1) | BV(14*2+1) | BV(15*2+1);
	GPIOD->MODER &= ~(BV(12*2) | BV(13*2) | BV(14*2) | BV(15*2));
	// disable pullup and pulldown regrs
	GPIOD->PUPDR &= ~(BV(12*2) | BV(13*2) | BV(14*2) | BV(15*2) | BV(12*2+1) | BV(13*2+1) | BV(14*2+1) | BV(15*2+1));
	//Set PD12, PD13, PD14, PD15 as Alt Fn 2 = TIM4 -- AFRH
	//GPIOD->AFR[1] = (2 << (4*(12-8))) | (2 << (4*(13-8))) | (2 << (4*(14-8))) | (2 << (4*(15-8)));
	GPIOD->AFR[1] = (2 << 16) | (2 << 20) | (2 << 24) | (2 << 28);

	//1. Select the counter clock (internal, external, prescaler).
	RCC->APB1ENR |= RCC_APB1ENR_TIM4EN;
	TIM4->PSC = TIM_PR-1;
	//2. Write the desired data in the TIMx_ARR and TIMx_CCRx registers.
	//   - ARR is max.
	TIM4->ARR = 500;
	//   - CCR is value to match. Must be less than ARR.
	TIM4->CCR1 = 100;
	TIM4->CCR2 = 200;
	TIM4->CCR3 = 300;
	TIM4->CCR4 = 400;
	//3. Set the CCxIE and/or CCxDE bits if an interrupt and/or a DMA request is to be generated. -- keep disabled
	//4. Select the output mode. For example, the user must write OCxM=011, OCxPE=0, CCxP=0 and CCxE=1 to toggle OCx output pin when CNT matches CCRx, CCRx preload is not used, OCx is enabled and active high.
	//   - OCxM, OCxPE, CCxS in registers CCMR1, CCMR2
	TIM4->CCMR1 |= TIM_CCMR1_OC1M_0 | TIM_CCMR1_OC1M_1 | TIM_CCMR1_OC2M_0 | TIM_CCMR1_OC2M_1;
	TIM4->CCMR2 |= TIM_CCMR2_OC3M_0 | TIM_CCMR2_OC3M_1 | TIM_CCMR2_OC4M_0 | TIM_CCMR2_OC4M_1;
	//   - CCxE, CCxP in register CCER
	TIM4->CCER |= TIM_CCER_CC1E | TIM_CCER_CC2E | TIM_CCER_CC3E | TIM_CCER_CC4E;
	//5. Enable the counter by setting the CEN bit in the TIMx_CR1 register.
	TIM4->CR1 |= TIM_CR1_CEN;
}
