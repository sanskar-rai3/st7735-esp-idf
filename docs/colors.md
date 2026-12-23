# Colors - RGB565

The driver represents colors as 16-bit unsigned integers in RGB565 format.

RGB565 allocates:
- 5 bits to red
- 6 bits to green
- 5 bits to blue

Green receives the 8 bits because human vision is more sensitive to differences in green.

## Built-in colors

|     Constant     |  Color  |
|------------------|---------|
| `ST7735_WHITE`   | White   |
| `ST7735_BLACK`   | Black   |
| `ST7735_RED`     | Red     |
| `ST7735_GREEN`   | Green   |
| `ST7735_BLUE`    | Blue    |
| `ST7735_YELLOW`  | Yellow  |
| `ST7735_CYAN`    | Cyan    |
| `ST7735_MAGENTA` | Magenta |

## Custom RGB565 colors

Converting 8-bit RGB channel values to RGB565:

```c
uint16_t purple = rgb888_to_rgb565(142, 68, 173);
```

The resulting value can be passed to any drawing function that accepts a color argument.
