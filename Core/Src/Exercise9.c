/*
 * Exercise9.c
 *
 *  Created on: Sep 7, 2025
 *      Author: Dell
 */

#include "Exercise9.h"

uint8_t ex9_counter = 100;

void clearNumberOnclock(uint8_t num)
{
	switch(num)
	{
		case 0:
			HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin,RESET);
			break;
		case 1:
			HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin,RESET);
			break;
		case 2:
			HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin,RESET);
			break;
		case 3:
			HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin,RESET);
			break;
		case 4:
			HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin,RESET);
			break;
		case 5:
			HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin,RESET);
			break;
		case 6:
			HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin,RESET);
			break;
		case 7:
			HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin,RESET);
			break;
		case 8:
			HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin,RESET);
			break;
		case 9:
			HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin,RESET);
			break;
		case 10:
			HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin,RESET);
			break;
		case 11:
			HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin,RESET);
			break;
		default:
			break;
	}
}
void setAllClock2Test(){
	HAL_GPIO_WritePin(CLK0_GPIO_Port, CLK0_Pin,SET);
	HAL_GPIO_WritePin(CLK1_GPIO_Port, CLK1_Pin,SET);
	HAL_GPIO_WritePin(CLK2_GPIO_Port, CLK2_Pin,SET);
	HAL_GPIO_WritePin(CLK3_GPIO_Port, CLK3_Pin,SET);
	HAL_GPIO_WritePin(CLK4_GPIO_Port, CLK4_Pin,SET);
	HAL_GPIO_WritePin(CLK5_GPIO_Port, CLK5_Pin,SET);
	HAL_GPIO_WritePin(CLK6_GPIO_Port, CLK6_Pin,SET);
	HAL_GPIO_WritePin(CLK7_GPIO_Port, CLK7_Pin,SET);
	HAL_GPIO_WritePin(CLK8_GPIO_Port, CLK8_Pin,SET);
	HAL_GPIO_WritePin(CLK9_GPIO_Port, CLK9_Pin,SET);
	HAL_GPIO_WritePin(CLK10_GPIO_Port, CLK10_Pin,SET);
	HAL_GPIO_WritePin(CLK11_GPIO_Port, CLK11_Pin,SET);
}
void Exercise9() {
	static uint8_t ledn = 0;

	if (ex9_counter > 0) {
		ex9_counter--;
		return;
	}

	ex9_counter = 100;
	setAllClock2Test();
	clearNumberOnclock(ledn);
	ledn = (ledn + 1) % 12;
}
