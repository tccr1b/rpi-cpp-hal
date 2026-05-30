#include <stdio.h>
#include "pico/stdlib.h"

#include "HAL/gpio.hpp"


int main()
{
    stdio_init_all();

    while (true) {
        printf("Hello, world!\n");
        sleep_ms(1000);
        sleep_us(10);
        uint8_t a = 0;
    }
}
