# Drawing Windows and Writing Raw Pixels

The driver exposes two functions for writing pixel data directly:

```c
esp_err_t st7735_set_window(int16_t x0, int16_t y0, int16_t x1, int16_t y1);
esp_err_t st7735_write_pixels(const uint16_t *pixels, size_t count);
```

## Set a drawing window

```c
esp_err_t err = st7735_set_window(20, 20, 59, 49);
if (err != ESP_OK) {
    // Handle set window failure.
}
```

The coordinates identify the window's top-left and bottom-right positions. The API's parameter names are `x0`, `y0`, `x1`, and `y1`.

For a window intended to be 40 pixels wide and 30 pixels high, the example above uses the coordinate range 20–59 horizontally and 20–49 vertically.

## Write pixel data

```c
#define WINDOW_W 40
#define WINDOW_H 30

static const uint16_t pixels[WINDOW_W * WINDOW_H] = {
    // RGB565 pixel values
};

esp_err_t err = st7735_set_window(20, 20, 20 + WINDOW_W - 1, 20 + WINDOW_H - 1);
if (err != ESP_OK) {
    // Handle set window failure.
}

err = st7735_write_pixels(pixels, WINDOW_W * WINDOW_H);
if (err != ESP_OK) {
    // Handle pixel write failure.
}
```

`pixels` points to RGB565 data, and `count` is the number of pixels to write.

Ensure that the array contains at least `count` elements and that the selected window is valid for the display. The pixel ordering expected by the driver should match the order used when filling the array.
