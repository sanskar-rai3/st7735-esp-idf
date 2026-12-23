#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#include "st7735.h"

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

    /* Set display orientation to 90 degrees */
    ESP_ERROR_CHECK(st7735_set_orientation(
        ST7735_ORIENTATION_90
    ));

    /* Clear the screen */
    ESP_ERROR_CHECK(st7735_draw_clear(ST7735_WHITE));

    /* Get updated display dimensions */
    int w = st7735_get_width();
    int h = st7735_get_height();

    /* Draw a border */
    ESP_ERROR_CHECK(st7735_draw_rect(0, 0, w, h, ST7735_RED));

    /* Draw a diagonal line */
    ESP_ERROR_CHECK(st7735_draw_line(0, 0, w - 1, h - 1, ST7735_BLUE));

    /* Display orientation text */
    ESP_ERROR_CHECK(st7735_draw_text(
        10, 10, "90 DEG", ST7735_BLACK, ST7735_WHITE, 2
    ));

    /* Keep the app running */
    while (1)
        vTaskDelay(pdMS_TO_TICKS(1000));
}
