/*
 * Exercis10.c
 *
 *  Created on: Sep 7, 2025
 *      Author: Dell
 */

#include "Exercise10.h"

uint8_t ex10_counter = TICK;

uint8_t hour = 0;
uint8_t minute = 0;
uint8_t second = 0;

void Exercise10()
{

	if (ex10_counter > 0) {
		ex10_counter--;
		return;
	}

	ex10_counter = TICK;
	clearAllClock();
	setNumberOnclock(hour);
	setNumberOnclock(minute/5);
	setNumberOnclock(second/5);

	++second;
	if (second >= 60)
	{
		++minute;
		second = 0;
	}
	if (minute >= 60)
	{
		++hour;
		minute = 0;
	}
	if (hour >= 12)
	{
		hour = 0;
	}
}


