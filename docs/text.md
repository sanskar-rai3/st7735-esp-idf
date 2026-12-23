# Drawing Text

The driver provides functions for drawing induvidual characters and null-terminated strings.

## Draw a character

```c
esp_err_t err = st7735_draw_char(
    10, 20,
    'A',
    ST7735_WHITE,
    ST7735_BLACK,
    2
);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Arguments:
- `x`, `y`: top-left position of the character
- `c`: character to draw
- `fg_color`: foreground/text color
- `bg_color`: background color
- `scale`: text scale factor (1 - 3)

## Draw a string

```c
esp_err_t err = st7735_draw_text(
    10, 20,
    "Hello, ST7735!",
    ST7735_WHITE,
    ST7735_BLACK,
    2
);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

The string must be null-terminated, like a normal C string.
