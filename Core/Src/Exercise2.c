/*
 * Exercise2.c
 *
 *  Created on: Aug 29, 2025
 *      Author: Dell
 */

#include "Exercise2.h"

uint8_t traffic_light_status = IDLE_EX2;
uint16_t ex2_counter = 100;

void Exercise2() {
	switch(traffic_light_status)
	{
		case IDLE_EX2: //init state
			Idle();
			if (!ex2_counter) {
				traffic_light_status = RED;
				ex2_counter = 500;
			}
			break;
		case RED: //only Red LED on
			Red_on();
			if (!ex2_counter) {
				traffic_light_status = YELLOW;
				ex2_counter = 200;
			}
			break;
		case YELLOW: //only Yellow LED on
			Yellow_on();
			if (!ex2_counter) {
				traffic_light_status = GREEN;
				ex2_counter = 300;
			}
			break;
		case GREEN: //only Green LED on
			Green_on();
			if (!ex2_counter) {
				traffic_light_status = RED;
				ex2_counter = 500;
			}
			break;
		default:
			break;

	}
	ex2_counter--;
}

void Idle() {
	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin, X2_LED_OFF);
	HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin, X2_LED_OFF);
	HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin, X2_LED_OFF);
}

void Red_on() {
	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin, X2_LED_ON);
	HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin, X2_LED_OFF);
	HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin, X2_LED_OFF);
}

void Yellow_on() {
	HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin, X2_LED_ON);
	HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin, X2_LED_OFF);
	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin, X2_LED_OFF);
}

void Green_on() {
	HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin, X2_LED_ON);
	HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin, X2_LED_OFF);
	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin, X2_LED_OFF);
}
