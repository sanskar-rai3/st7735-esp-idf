# Coordinates

The display uses a 2D coordinate system.

- `(0, 0)` is the top-left corner.
- X increases from left to right.
- Y increases from top to bottom.

```
(0,0) ─────────► X
  |
  |
  |
  ▼
  Y
```

Examples:

```c
// Pixel at (10, 20)
st7735_draw_pixel(10, 20, ST7735_RED);

// Rectangle at (10, 20), 40 pixels wide and 30 high
st7735_draw_rect(10, 20, 40, 30, ST7735_GREEN);

// Circle centered at (64, 80), radius 20
st7735_draw_circle(64, 80, 20, ST7735_BLUE);

```
## Note

- Rectangle and bitmap coordinates specify the top-left position, while circle coordinates specify the center.
