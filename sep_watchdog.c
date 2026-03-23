#include "sep_watchdog.h"
#include <avr/wdt.h>

void SEP_Init(void) {
    DDRB |= (1 << MOSFET_PIN);   // Çıkış
    DDRB &= ~(1 << SENSOR_PIN);  // Giriş
    PORTB &= ~(1 << MOSFET_PIN); // MOSFET Kapalı (UKB 1 okur)
    wdt_enable(WDTO_8S);         // 8sn Watchdog aktif
}

uint8_t SEP_Is_Separated(void) {
    return (PINB & (1 << SENSOR_PIN)); // 1 ise ayrıldı
}

void SEP_Send_Trigger(void) {
    wdt_reset();
    PORTB |= (1 << MOSFET_PIN); // MOSFET AÇ (UKB 0 okur)
    wdt_disable();              // Görev bitti
}