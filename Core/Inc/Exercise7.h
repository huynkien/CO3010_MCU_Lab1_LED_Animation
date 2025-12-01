/*
 * Exercise7.h
 *
 *  Created on: Sep 7, 2025
 *      Author: Dell
 */

#ifndef INC_EXERCISE7_H_
#define INC_EXERCISE7_H_

#include "main.h"

enum ClockStatus {
	X7_ON,
	X7_OFF
};

extern uint8_t ex7_counter;
extern uint8_t clock_status;

void clearAllClock();
void setLed2TestClear();
void Exercise7();

#endif /* INC_EXERCISE7_H_ */
