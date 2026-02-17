/*
 * timer.c
 *
 *  Created on: Apr 3, 2025
 *      Author: admin
 */

#include "timer.h"
#include "led.h"

void TimerInit(uint32_t ms) {
	//  - Enable Timer APB clock
	RCC->APB1ENR |= RCC_APB1ENR_TIM6EN;
	//  - Set Timer clock Prescalar
	TIM6->PSC = TIM_PR - 1;
	//  - Calculate number of clocks to count (CNT).
	uint32_t cnt = (PCLK/1000) * ms / TIM_PR;
	//  - Set CNT in ARR.
	TIM6->ARR = cnt - 1;
	//  - Reset Timer Counter to 0.
	TIM6->CNT = 0;
	//  - Enable Timer Interrupt in DIER.
	TIM6->DIER |= TIM_DIER_UIE;
	//  - Enable Timer Interrupt in NVIC.
	NVIC_EnableIRQ(TIM6_DAC_IRQn);
	//  - Start Timer in CR1.
	TIM6->CR1 |= TIM_CR1_CEN;
}

void TIM6_DAC_IRQHandler(void) {
	// Top Half
	//  - Check if UIF flag is set (in SR).
	if(TIM6->SR & TIM_SR_UIF) {
		//  - Clear UIF in SR
		TIM6->SR &= ~TIM_SR_UIF;
		// Schedule Bottom Half i.e. Raise PendSV
		SCB->ICSR |= SCB_ICSR_PENDSVSET_Msk;
	}
}

void PendSV_Handler() {
	// Clear PendSV
	SCB->ICSR |= SCB_ICSR_PENDSVCLR_Msk;
	// Bottom Half
	led_toggle(LED_BLUE);
}

