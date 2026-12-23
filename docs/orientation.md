# Display Orientation

Use `st7735_set_orientation()` to select the display orientation.

## Available orientations

```c
ST7735_ORIENTATION_0
ST7735_ORIENTATION_90
ST7735_ORIENTATION_180
ST7735_ORIENTATION_270
```

Example:

```c
esp_err_t err = st7735_set_orientation(ST7735_ORIENTATION_90));
if (err != ESP_OK) {
    // Handle orientation failure.
}

int16_t width = st7735_get_width();
int16_t height = st7735_get_height();
```

## Related functions

```c
int16_t st7735_get_width(void);
int16_t st7735_get_height(void);
```

These functions return the current display width and height according to the current orientation.
