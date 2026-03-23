#include "sep_receiver.h"

volatile uint8_t g_sep_confirmed = 0;

void SEP_Receiver_Init(void) {
    g_sep_confirmed = 0;
    // EXTI ve NVIC ayarları CubeMX tarafından yapılmış olmalı.
}

// Sinyal 1'den 0'a düştüğünde (Falling Edge) çalışır
void HAL_GPIO_EXTI_Callback(uint16_t GPIO_Pin) {
    if (GPIO_Pin == GPIO_PIN_0) { // PA0 kullanıldığını varsayıyoruz
        if (HAL_GPIO_ReadPin(GPIOA, GPIO_PIN_0) == GPIO_PIN_RESET) {
            g_sep_confirmed = 1;
        }
    }
}