#pragma GCC optimize ("O0")

#include "FreeRTOS.h"
#include "task.h"
#include "pico/stdlib.h"

void busy_task(__unused void *params) {
    while (1) {
        uint32_t k;
        for (int i = 0; i < 30; i++) {
            uint32_t j = 0;
            j = ((~j >> i) + 1) * 27644437;
            k = j;
        }
    }
}