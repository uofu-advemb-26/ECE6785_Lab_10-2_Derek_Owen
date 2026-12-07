#include <stdio.h>

#include "pico/stdlib.h"

#define LED_PIN_15 15

#define BLINK_DELAY_MS 1000

int main( void )
{
    gpio_init(LED_PIN_15);
    gpio_set_dir(LED_PIN_15, GPIO_OUT);

    while(true)
    {
        gpio_put(LED_PIN_15, 1);
        sleep_ms(BLINK_DELAY_MS);

        gpio_put(LED_PIN_15, 0);
        sleep_ms(BLINK_DELAY_MS);
    }
}