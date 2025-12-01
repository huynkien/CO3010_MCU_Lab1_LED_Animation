/*
 * Exercise6.c
 *
 *  Created on: Aug 30, 2025
 *      Author: Dell
 */

#include "Exercise6.h"

uint16_t ex6_counter = 100;
uint8_t ledn_on = 0;

void Exercise6() {

	switch (ledn_on)
	{
		case 0:
			HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin, EX6_LED_OFF);
				ledn_on = 1;
				ex6_counter = 100;
			}
			break;
		case 1:
			HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin, EX6_LED_OFF);
				ledn_on = 2;
				ex6_counter = 100;
			}
			break;
		case 2:
			HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin, EX6_LED_OFF);
				ledn_on = 3;
				ex6_counter = 100;
			}
			break;
		case 3:
			HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin, EX6_LED_OFF);
				ledn_on = 4;
				ex6_counter = 100;
			}
			break;
		case 4:
			HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin, EX6_LED_OFF);
				ledn_on = 5;
				ex6_counter = 100;
			}
			break;
		case 5:
			HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin, EX6_LED_OFF);
				ledn_on = 6;
				ex6_counter = 100;
			}
			break;
		case 6:
			HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin, EX6_LED_OFF);
				ledn_on = 7;
				ex6_counter = 100;
			}
			break;
		case 7:
			HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin, EX6_LED_OFF);
				ledn_on = 8;
				ex6_counter = 100;
			}
			break;
		case 8:
			HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin, EX6_LED_OFF);
				ledn_on = 9;
				ex6_counter = 100;
			}
			break;
		case 9:
			HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin, EX6_LED_OFF);
				ledn_on = 10;
				ex6_counter = 100;
			}
			break;
		case 10:
			HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin, EX6_LED_OFF);
				ledn_on = 11;
				ex6_counter = 100;
			}
			break;
		case 11:
			HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin, EX6_LED_ON);
			if (ex6_counter == 1) {
				HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin, EX6_LED_OFF);
				ledn_on = 0;
				ex6_counter = 100;
			}
			break;
		default:
			break;
	}
	ex6_counter--;
}



