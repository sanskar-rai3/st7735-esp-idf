# Getting Started

This guide shows the basic steps for adding the ST7735 driver to an ESP-IDF application.

## 1. Install the component

From your ESP-IDF project directory, run:

```bash idf.py add-dependency "sanskar-rai3/st7735"
```

## 2. Include the header

```c
#include "st7735.h"
```

## 3. Configure the display

Create an `ST7735_Config` structure and provide the SPI host and GPIO pins connected to the display.

```c
ST7735_Config config = {
    .host = SPI2_HOST,
    .sclk = GPIO_NUM_18,
    .mosi = GPIO_NUM_23,
    .cs   = GPIO_NUM_5,
    .dc   = GPIO_NUM_2,
    .rst  = GPIO_NUM_4,
};
```

You could change these pin numbers to match your wiring.

## 4. Initialize

```c
esp_err_t err = st7735_init(&config);
if (err != ESP_OK) {
    // Handle initialization failure.
}
```

`st7735_init()` initializes the driver. Check its return value: it returns `ESP_OK` on success or an ESP-IDF error code on failure.

Or simply,

```c
ESP_ERROR_CHECK(st7735_init(&config));
```
## 5. Draw

```c
esp_err_t err = st7735_draw_clear(ST7735_BLACK);
if (err != ESP_OK) {
    // Handle draw failure.
}

err =  st7735_draw_line(0, 0, 10, 50, ST7735_WHITE);
if (err != ESP_OK) {
    // Handle draw failure.
}
```
## Notes

- The `host` field selects the ESP-IDF SPI peripheral, such as `SPI2_HOST` or `SPI3_HOST`. It is not a GPIO pin.
- `sclk`, `mosi`, and `cs` identify the SPI clock, MOSI, and chip-select pins.
- `dc` selects data/command mode, and `rst` connects to the display reset pin.
