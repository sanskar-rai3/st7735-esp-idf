# Displaying Bitmaps

`st7735_draw_bitmap()` draws RGB565 pixel data at a specified position.

## Bitmap data format

The function expects a pointer to pixel data stored as `uint16_t` values in RGB565 format.

A bitmap array can be declared like this:

```c
#define BITMAP_W 128
#define BITMAP_H 160

static const uint16_t bitmap[BITMAP_W * BITMAP_H] = {
    // RGB565 pixel values
};
```

The array must contain enough pixel values for the bitmap dimensions.

## Draw a bitmap

```c
esp_err_t err = st7735_draw_bitmap(0, 0, BITMAP_W, BITMAP_H, bitmap);
```

Arguments:
- `x`, `y`: top-left position
- `w`, `h`: bitmap width and height
- `pixels`: pointer to RGB565 pixel data
