#pragma GCC optimize ("O0")

#include <stdio.h>
#include "FreeRTOS.h"
#include "task.h"
#include "pico/stdlib.h"
#include "hardware/gpio.h"


#define IN_PIN 2    
#define OUT_PIN 3     
#define BUSY_LED PICO_DEFAULT_LED_PIN

static volatile uint32_t irq_count = 0;

void irq_callback(uint gpio, uint32_t event_mask)
{
    if (gpio != IN_PIN) 
        return;

    irq_count++;

    if (event_mask & GPIO_IRQ_EDGE_RISE) 
    {
        gpio_put(OUT_PIN, true);
    } 
    else if (event_mask & GPIO_IRQ_EDGE_FALL) 
    {
        gpio_put(OUT_PIN, false);
    }
}


void busy_task(__unused void *params)
{
    while (1) 
    {
        uint32_t k;
        for (int i = 0; i < 30; i++) 
        {
            uint32_t j = 0;
            j = ((~j >> i) + 1) * 27644437;
            k = j;
        }
        (void)k;
    }
}

int main(void)
{
    stdio_init_all();

    gpio_init(IN_PIN);
    gpio_set_dir(IN_PIN, GPIO_IN);
    gpio_disable_pulls(IN_PIN);

    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, false);

    gpio_set_irq_enabled_with_callback(
        IN_PIN,
        GPIO_IRQ_EDGE_RISE | GPIO_IRQ_EDGE_FALL,
        true,
        irq_callback);


    while (true) 
    {
        __wfi();
    }

    return 0;
}