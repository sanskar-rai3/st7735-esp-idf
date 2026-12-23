# API Reference

This page summarizes the public functions and types declared in `st7735.h`.

## Types

### `ST7735_Orientation`

```c
typedef enum {
    ST7735_ORIENTATION_0,
    ST7735_ORIENTATION_90,
    ST7735_ORIENTATION_180,
    ST7735_ORIENTATION_270
} ST7735_Orientation;
```

Selects the display orientation in degrees.

### `ST7735_Config`

```c
typedef struct {
    spi_host_device_t host;
    gpio_num_t sclk;
    gpio_num_t mosi;
    gpio_num_t cs;
    gpio_num_t dc;
    gpio_num_t rst;
} ST7735_Config;
```

Contains the SPI host and GPIO assignments used to configure the display.

## Initialization and display information

|                              Function                              |          Purpose           |
|--------------------------------------------------------------------|----------------------------|
| `esp_err_t st7735_init(const ST7735_Config *config)`               | Initialize the driver      |
| `esp_err_t st7735_set_orientation(ST7735_Orientation orientation)` | Set display orientation    |
| `int16_t st7735_get_width(void)`                                   | Get current logical width  |
| `int16_t st7735_get_height(void)`                                  | Get current logical height |

## Drawing functions

|                                                       Function                                                       |         Purpose         |
|----------------------------------------------------------------------------------------------------------------------|-------------------------|
| `esp_err_t st7735_draw_clear(uint16_t color)`                                                                        | Fill the display        |
| `esp_err_t st7735_draw_pixel(int16_t x, int16_t y, uint16_t color)`                                                  | Draw one pixel          |
| `esp_err_t st7735_draw_line(int16_t x1, int16_t y1, int16_t x2, int16_t y2, uint16_t color)`                         | Draw a line             |
| `esp_err_t st7735_draw_rect(int16_t x, int16_t y, int16_t w, int16_t h, uint16_t color)`                             | Draw a hollow rectangle |
| `esp_err_t st7735_draw_rect_fill(int16_t x, int16_t y, int16_t w, int16_t h, uint16_t color)`                        | Draw a filled rectangle |
| `esp_err_t st7735_draw_circle(int16_t cx, int16_t cy, int16_t r, uint16_t color)`                                    | Draw a hollow circle    |
| `esp_err_t st7735_draw_circle_fill(int16_t cx, int16_t cy, int16_t r, uint16_t color)`                               | Draw a filled circle    |
| `esp_err_t st7735_draw_char(int16_t x, int16_t y, char c, uint16_t fg_color, uint16_t bg_color, int scale)`          | Draw one character      |
| `esp_err_t st7735_draw_text(int16_t x, int16_t y, const char *txt, uint16_t fg_color, uint16_t bg_color, int scale)` | Draw a string           |
| `esp_err_t st7735_draw_bitmap(int16_t x, int16_t y, int16_t w, int16_t h, const uint16_t *pixels)`                   | Draw an RGB565 bitmap   |

## Window and raw pixel functions

|                                  Function                                     |                     Purpose                   |
|-------------------------------------------------------------------------------|-----------------------------------------------|
| `esp_err_t st7735_set_window(int16_t x0, int16_t y0, int16_t x1, int16_t y1)` | Set the rectangular drawing window            |
| `esp_err_t st7735_write_pixels(const uint16_t *pixels, size_t count)`         | Write RGB565 pixel data to the current window |

## Return values

Functions returning `esp_err_t` use ESP-IDF error codes. `ESP_OK` indicates success; other values indicate an error. Check return values during initialization and when diagnosing display operations.

## Color constants

The header defines `ST7735_WHITE`, `ST7735_BLACK`, `ST7735_RED`, `ST7735_GREEN`, `ST7735_BLUE`, `ST7735_YELLOW`, `ST7735_CYAN`, and `ST7735_MAGENTA`. All are RGB565 values.
