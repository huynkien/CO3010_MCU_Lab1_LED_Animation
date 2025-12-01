/*
 * Exercise7.c
 *
 *  Created on: Sep 7, 2025
 *      Author: Dell
 */

#include "Exercise7.h"

uint8_t ex7_counter = 100;
uint8_t clock_status = X7_OFF;

void clearAllClock() {
	HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin,RESET);
	HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin,RESET);
	HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin,RESET);
	HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin,RESET);
	HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin,RESET);
	HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin,RESET);
	HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin,RESET);
	HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin,RESET);
	HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin,RESET);
	HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin,RESET);
	HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin,RESET);
	HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin,RESET);
}

void setLed2TestClear() {
//	HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin,RESET);
	HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin,SET);
	HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin,SET);
//	HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin,RESET);
	HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin,SET);
	HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin,SET);
//	HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin,RESET);
	HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin,SET);
	HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin,SET);
//	HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin,RESET);
	HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin,SET);
	HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin,SET);
}

void Exercise7() {
	switch(clock_status)
	{
		case X7_ON:
			setLed2TestClear();
			if (ex7_counter == 1) {
				clock_status = X7_OFF;
				ex7_counter = 100;
			}
			break;
		case X7_OFF:
			clearAllClock();
			if (ex7_counter == 1) {
				clock_status = X7_ON;
				ex7_counter = 100;
			}
			break;
		default:
			break;
	}
	ex7_counter--;
}
