#include <stdio.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "st7735.h"

#include <stdint.h>

#define BITMAP_W 128
#define BITMAP_H 160

static const uint16_t bitmap[BITMAP_W * BITMAP_H] = {
    // . . .
};

void app_main(void)
{
    /* Configure the display */
    ST7735_Config config = {
        .host = SPI2_HOST,
        .sclk = GPIO_NUM_18,
        .mosi = GPIO_NUM_23,
        .cs   = GPIO_NUM_5,
        .dc   = GPIO_NUM_2,
        .rst  = GPIO_NUM_4,
    };

    /* Initialize the display */
    ESP_ERROR_CHECK(st7735_init(&config));
    ESP_ERROR_CHECK(st7735_draw_clear(ST7735_WHITE));

    /* Display the bitmap */
    ESP_ERROR_CHECK(st7735_draw_bitmap(
        0, 0, BITMAP_W, BITMAP_H, bitmap
    ));

    /* Keep the app running */
    while (1)
        vTaskDelay(pdMS_TO_TICKS(1000));
}
