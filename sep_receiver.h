#ifndef SEP_RECEIVER_H_
#define SEP_RECEIVER_H_

#include "stm32f4xx_hal.h"

// Ayrılma durumu global bayrağı
extern volatile uint8_t g_sep_confirmed;

void SEP_Receiver_Init(void);
uint8_t SEP_Get_Status(void);

#endif