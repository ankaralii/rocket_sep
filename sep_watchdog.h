#ifndef SEP_WATCHDOG_H_
#define SEP_WATCHDOG_H_

#include <avr/io.h>

#define SENSOR_PIN  PB2 // Pin 7
#define MOSFET_PIN  PB1 // Pin 6

void SEP_Init(void);
uint8_t SEP_Is_Separated(void);
void SEP_Send_Trigger(void);

#endif