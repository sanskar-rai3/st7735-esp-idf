# ST7735 Driver for ESP-IDF

![Language](https://img.shields.io/badge/Language-C-blue)
![License](https://img.shields.io/badge/License-MIT-green)
![ESP-IDF](https://img.shields.io/badge/ESP--IDF-Compatible-E7352C)
![Platform](https://img.shields.io/badge/Platform-ESP32-E7352C)
![Latest Version](https://components.espressif.com/components/sanskar-rai3/st7735/badge.svg)

<p align="center">
  <img src="examples/demo.png" width="550" alt="ST7735 Driver Demo">
</p>

A lightweight ST7735 TFT display driver written in C for **ESP-IDF**.

This project aims to make working with ST7735 displays simple and approachable, especially for beginners learning embedded C and display programming.

It provides a straightforward API for initializing the display, drawing shapes, rendering text, and displaying images without introducing unnecessary abstractions.

## Design Goals

- **Simplicity:** Keep the API small, readable, and easy to understand.
- **Beginner-friendly:** Make it easy to get started with an ST7735 display using ESP-IDF.
- **Minimal abstraction:** Expose straightforward drawing functions without building an entire graphics framework.
- **Single-display design:** Intended to control one ST7735 display per driver instance. Multi-display management is intentionally outside the project's scope.

## Features

- RGB565 color format
- Configurable SPI and GPIO pins
- Display orientation control
- Pixel drawing
- Lines
- Rectangles
- Circles
- Text rendering
- Bitmap rendering
- Drawing windows
- Raw pixel data

## Getting Started

Add the component to your ESP-IDF project using the Component Manager:

```bash
idf.py add-dependency "sanskar-rai3/st7735"
```

The component will be downloaded and managed automatically by ESP-IDF.

See the [`examples/`](examples/) directory for working examples.

## Project Scope

This project is intentionally kept small.

It is not intended to be a full graphics library, support multiple display controllers, or provide an extensive widget system.

The goal is to provide a simple foundation for anyone who wants to control an ST7735 display directly from C using ESP-IDF.

## License

This project is licensed under the [MIT License](LICENSE).