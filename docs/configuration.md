# Configuration and Initialization

The driver is configured through `ST7735_Config`.

## Configuration structure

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

|  Field  |              Purpose                 |
|---------|--------------------------------------|
| `host`  | ESP-IDF SPI host used by the display |
| `sclk`  | SPI clock pin                        |
| `mosi`  | SPI MOSI pin                         |
| `cs`    | Display chip-select pin              |
| `dc`    | Data/command control pin             |
| `rst`   | Display reset pin                    |

## Example

```c
ST7735_Config config = {
    .host = SPI2_HOST,
    .sclk = GPIO_NUM_18,
    .mosi = GPIO_NUM_23,
    .cs   = GPIO_NUM_5,
    .dc   = GPIO_NUM_2,
    .rst  = GPIO_NUM_4,
};

esp_err_t err = st7735_init(&config);
if (err != ESP_OK) {
    // Handle initialization failure.
}
```
`st7735_init()` takes a pointer to the configuration and returns an ESP_IDF error code.

## Initialization order

Driver must be initialized successfully before calling any drawing function. The API is designed around the initialized display.
