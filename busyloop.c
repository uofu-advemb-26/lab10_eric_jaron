/**
 * Copyright (c) 2020 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#pragma GCC optimize ("O0")

#include "pico/stdlib.h"

#define LED_PIN 15

#ifndef LED_DELAY_MS
#define LED_DELAY_MS 250
#endif

// Perform initialisation
int pico_led_init(void) {
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);
    return PICO_OK;
}

// Turn the led on or off
void pico_set_led(bool led_on) {
    gpio_put(LED_PIN, led_on);
}

int main() {
    while(1) {
    uint32_t k;
    for (int i = 0; i < 30; i++) {
        uint32_t j = 0;
        j = ((~j >> i) + 1) * 27644437;
        k = j;
    }
    }
}
