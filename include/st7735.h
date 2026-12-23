#ifndef ST7735_H
#define ST7735_H

#include <stdint.h>
#include <stddef.h>

#include "driver/gpio.h"
#include "driver/spi_master.h"
#include "esp_err.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Colors are stored as 16 bit unsigned integers with RGB565 format
 * 
 * Red   - 5 bits
 * Green - 6 bits
 * Blue  - 5 bits
 *
 * Green gets the extra bit since human eyes are more sensitive to green
 */

/* Colors */
#define ST7735_WHITE    0xFFFFu
#define ST7735_BLACK    0x0000u
#define ST7735_RED      0xF800u
#define ST7735_GREEN    0x07E0u
#define ST7735_BLUE     0x001Fu
#define ST7735_YELLOW   0xFFE0u
#define ST7735_CYAN     0x07FFu
#define ST7735_MAGENTA  0xF81Fu

/**
 * @brief Converts RGB888 to RGB565.
 *
 * @param r Value of red channel   (0 - 256).
 * @param g Value of blue channel  (0 - 256).
 * @param b Value of green channel (0 - 256).
 *
 * @return The packed 16-bit RGB565 color value.
 */
uint16_t rgb888_to_rgb565(uint8_t r, uint8_t g, uint8_t b);

/**
 * @brief Display orientation in degree.
 */
typedef enum {
    ST7735_ORIENTATION_0,
    ST7735_ORIENTATION_90,
    ST7735_ORIENTATION_180,
    ST7735_ORIENTATION_270
} ST7735_Orientation;

/**
 * @brief The hardware configuration of the display.
 */
typedef struct {
    spi_host_device_t host;

    gpio_num_t sclk;
    gpio_num_t mosi;
    gpio_num_t cs;

    gpio_num_t dc;
    gpio_num_t rst;
} ST7735_Config;

/**
 * @brief Initializes st7735 library.
 *
 * @param config Hardware configuration for the display.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_init(const ST7735_Config *config);

/**
 * @brief Sets the display orientation.
 *
 * @param orientation Display orientation to set.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_set_orientation(ST7735_Orientation orientation);

/**
 * @brief Returns the display width.
 *
 * @return Display width.
 */
int16_t st7735_get_width(void);

/**
 * @brief Returns the display height.
 *
 * @return Display height.
 */
int16_t st7735_get_height(void);

/**
 * @brief Fills the entire display with the specified color.
 *
 * @param color Color used to fill the display.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_clear(uint16_t color);

/**
 * @brief Draws a single pixel at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param color Color of the pixel.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_pixel(int16_t x, int16_t y, uint16_t color);

/**
 * @brief Draws a line from (x1, y1) to (x2, y2).
 *
 * @param x1 The x-coordinate of the first position.
 * @param y1 The y-coordinate of the first position.
 *
 * @param x2 The x-coordinate of the second position.
 * @param y2 The y-coordinate of the second position.
 *
 * @param color Color of the line.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_line(int16_t x1, int16_t y1, int16_t x2, int16_t y2, uint16_t color);

/**
 * @brief Draws a hollow rectangle of size w * h with its top-left vertex at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param w Width of the rectangle.
 * @param h Height of the rectangle.
 *
 * @param color The color of the rectangle.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_rect(int16_t x, int16_t y, int16_t w, int16_t h, uint16_t color);

/**
 * @brief Draws a filled rectangle of size w * h with its top-left vertex at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param w Width of the rectangle.
 * @param h Height of the rectangle.
 *
 * @param color Color of the rectangle.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_rect_fill(int16_t x, int16_t y, int16_t w, int16_t h, uint16_t color);

/**
 * @brief Draws a hollow circle of radius r with its center at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param r Radius of the circle.
 *
 * @param color Color of the circle.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_circle(int16_t cx, int16_t cy, int16_t r, uint16_t color);

/**
 * @brief Draws a filled circle of radius r with its center at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param r Radius of the circle.
 *
 * @param color Color of the circle.
 *
 * @return ESP_OK on sucess, corresponding error code on failure.
 */
esp_err_t st7735_draw_circle_fill(int16_t cx, int16_t cy, int16_t r, uint16_t color);

/**
 * @brief Draws a character with its top-left corner at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param c Character to draw.
 *
 * @param fg_color Color of the char.
 * @param bg_color Background color of the char.
 *
 * @param scale Scale factor of the text.
 *
 * @return ESP_OK on success, corresponding error code on failure.
 */
esp_err_t st7735_draw_char(int16_t x, int16_t y, char c, uint16_t fg_color, uint16_t bg_color, int scale);

/**
 * @brief Draws text with its top-left corner at (x, y).
 *
 * @param x The x-coordinate of the screen.
 * @param y The y-coordinate of the screen.
 *
 * @param txt Null-terminated string to draw.
 *
 * @param fg_color Color of the text.
 * @param bg_color Background color of the text.
 *
 * @param scale Scale factor of the text.
 *
 * @return ESP_OK on success, corresponding error code on failure.
 */
esp_err_t st7735_draw_text(int16_t x, int16_t y, const char *txt, uint16_t fg_color, uint16_t bg_color, int scale);

/**
 * @brief Sets the rectangular drawing window on the display.
 *
 * @param x0 The x-coordinate of the top-left corner of the window.
 * @param y0 The y-coordinate of the top-left corner of the window.
 *
 * @param x1 The x-coordinate of the bottom-right corner of the window.
 * @param y1 The y-coordinate of the top-right corner of the window.
 *
 * @return ESP_OK on success, corresponding error code on failure.
 */
esp_err_t st7735_set_window(int16_t x0, int16_t y0, int16_t x1, int16_t y1);


/**
 * @brief Writes pixel data to the current drawing window.
 *
 * @param pixels Pointer to RGB565 pixel data.
 * @param count Number of pixels to write.
 *
 * @return ESP_OK on success, corresponding error code on failure.
 */
esp_err_t st7735_write_pixels(const uint16_t *pixels, size_t count);


/**
 * @brief Draws an RGB565 bitmap at the specified position.
 *
 * @param x The x-coordinate of the top-left corner.
 * @param y The y-coordinate of the top-left corner.
 *
 * @param w Width of the bitmap.
 * @param h Height of the bitmap.
 *
 * @param pixels Pointer to RGB565 pixel data.
 *
 * @return ESP_OK on success, corresponding error code on failure.
 */
esp_err_t st7735_draw_bitmap(int16_t x, int16_t y, int16_t w, int16_t h, const uint16_t *pixels);

#ifdef __cplusplus
}
#endif

#endif /* ST7735_H */
