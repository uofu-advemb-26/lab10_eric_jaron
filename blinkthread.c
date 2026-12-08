#include "FreeRTOS.h"
#include "task.h"
#include "pico/stdlib.h"

#define LED_PIN       15
#define LED_DELAY_MS  250

#define BLINK_TASK_PRIORITY    ( tskIDLE_PRIORITY + 1UL )
#define BLINK_TASK_STACK_SIZE  configMINIMAL_STACK_SIZE

void blink_task(__unused void *params) {
    gpio_init(LED_PIN);
    gpio_set_dir(LED_PIN, GPIO_OUT);

    bool on = false;
    while (true) {
        gpio_put(LED_PIN, on);
        on = !on;
        vTaskDelay(pdMS_TO_TICKS(LED_DELAY_MS));
    }
}

int main(void) {
    xTaskCreate(blink_task, "BlinkThread",
                BLINK_TASK_STACK_SIZE, NULL, BLINK_TASK_PRIORITY, NULL);
    vTaskStartScheduler();
    while (true) { }
}