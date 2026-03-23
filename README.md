# ESP32 FreeRTOS Dual Task Example

A simple demonstration of multitasking on ESP32 using FreeRTOS. This project creates two concurrent tasks that print messages to the Serial Monitor at different intervals.

## Description

This code shows how FreeRTOS multitasking works on ESP32:
- **Main Task (`loop()`)** : Prints "this is ESP32 Task" every second
- **Custom Task (`anotherTask`)** : Prints "this is another Task" every second

Both tasks run independently and concurrently, demonstrating FreeRTOS task scheduling on the ESP32.

## Prerequisites

- **ESP32** development board
- **Arduino IDE** with ESP32 board support
- USB cable for programming

## Installation

1. Install ESP32 board support in Arduino IDE:
   - Go to `File > Preferences`
   - Add `https://raw.githubusercontent.com/espressif/arduino-esp32/gh-pages/package_esp32_index.json` to Additional Boards Manager URLs
   - Install ESP32 boards via `Tools > Board > Boards Manager`

2. Clone this repository:
```bash
git clone https://github.com/yourusername/esp32-freertos-example.git
Open the .ino file in Arduino IDE

Select your ESP32 board and port

Upload the code

Usage
Open the Serial Monitor (Tools > Serial Monitor)

Set baud rate to 115200

You'll see messages alternating between tasks:

text
this is ESP32 Task
this is another Task
this is ESP32 Task
this is another Task
...
Code Structure
setup(): Initializes serial communication and creates the second FreeRTOS task

loop(): Runs as the default ESP32 task (priority 1)

anotherTask(): Custom task created with 10KB stack and priority 1

Key FreeRTOS Concepts
xTaskCreate(): Creates a new task

vTaskDelay(): Task delay in FreeRTOS (works with scheduler)

delay(): Standard Arduino delay (works in main task)

portTICK_PERIOD_MS: Converts milliseconds to FreeRTOS ticks
