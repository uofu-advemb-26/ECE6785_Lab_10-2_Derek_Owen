/**
 * Copyright (c) 2022 Raspberry Pi (Trading) Ltd.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include <stdio.h>

#include "FreeRTOS.h"
#include "task.h"

#include "pico/stdlib.h"
#include "pico/multicore.h"

#define MAIN_TASK_PRIORITY      ( tskIDLE_PRIORITY + 1UL )
#define MAIN_TASK_STACK_SIZE configMINIMAL_STACK_SIZE

#define LED_PIN_15 15
#define BLINK_DELAY_MS 1000

void main_task(__unused void *params) {
    while (true) {
        gpio_put(LED_PIN_15, 1);
        vTaskDelay(BLINK_DELAY_MS);
        gpio_put(LED_PIN_15, 0);
        vTaskDelay(BLINK_DELAY_MS); // vTaskDelay(pdMS_TO_TICKS(BLINK_DELAY_MS));?
    }
}

int main( void )
{
    stdio_init_all();
    gpio_init(LED_PIN_15);
    gpio_set_dir(LED_PIN_15, GPIO_OUT);

    const char *rtos_name;
    rtos_name = "FreeRTOS";
    TaskHandle_t task;
    xTaskCreate(main_task, "MainThread",
                MAIN_TASK_STACK_SIZE, NULL, MAIN_TASK_PRIORITY, &task);
    vTaskStartScheduler();
    return 0;
}
