#include <stdio.h>
#include "pico/stdlib.h"
#include "pico/sync.h"

#define IN_PIN  2
#define OUT_PIN 3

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

int main(void)
{
    stdio_init_all();

    gpio_init(IN_PIN);
    gpio_set_dir(IN_PIN, GPIO_IN);

    gpio_init(OUT_PIN);
    gpio_set_dir(OUT_PIN, GPIO_OUT);
    gpio_put(OUT_PIN, gpio_get(IN_PIN));

    gpio_set_irq_enabled_with_callback(IN_PIN,
        GPIO_IRQ_EDGE_RISE | GPIO_IRQ_EDGE_FALL, true, irq_callback);

    while (true)
    {
        __wfi();
    }
}