# Drawing Primitives

The driver includes functions for drawing pixels, lines, rectangles, and circles.

Coordinates use `(x, y)` positions on the display. The origin and clipping behavior should be considered when drawing near display edges.

## Clear the display

```c
esp_err_t err = st7735_draw_clear(ST7735_BLACK);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Fills the entire display with the supplied RGB565 color.

## Draw a pixel

```c
esp_err_t err = st7735_draw_pixel(20, 30, ST7735_RED);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Draws one pixel at `(x, y)`.

## Draw a line

```c
esp_err_t err =st7735_draw_line(0, 0, st7735_get_width() - 1, st7735_get_height() - 1, ST7735_GREEN);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

The function takes the start point, end point, and color.

## Draw a rectangle

```c
esp_err_t err = st7735_draw_rect(10, 10, 80, 50, ST7735_RED);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Draws a hollow rectangle. The arguments are its top-left position, width, height, and color.

## Draw a filled rectangle

```c
esp_err_t err = st7735_draw_rect_fill(30, 70, 50, 40, ST7735_BLUE);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Draws a filled rectangle using the same argument layout.

## Draw a circle

```c
esp_err_t err = st7735_draw_circle(64, 80, 30, ST7735_RED);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Draws a hollow circle. The first two arguments are the center coordinates, followed by radius and color.

## Draw a filled circle

```c
esp_err_t err = st7735_draw_circle_fill(64, 80, 15, ST7735_YELLOW);
if (err != ESP_OK) {
    // Handle draw failure.
}
```

Draws a filled circle.

## Function summary

|                  Function                   |       Description       |
|---------------------------------------------|-------------------------|
| `st7735_draw_clear(color)`                  | Fill the display        |
| `st7735_draw_pixel(x, y, color)`            | Draw one pixel          |
| `st7735_draw_line(x1, y1, x2, y2, color)`   | Draw a line             |
| `st7735_draw_rect(x, y, w, h, color)`       | Draw a hollow rectangle |
| `st7735_draw_rect_fill(x, y, w, h, color)`  | Draw a filled rectangle |
| `st7735_draw_circle(cx, cy, r, color)`      | Draw a hollow circle    |
| `st7735_draw_circle_fill(cx, cy, r, color)` | Draw a filled circle    |
