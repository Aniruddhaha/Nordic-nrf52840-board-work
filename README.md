# Nordic nRF52840 Baremetal LED Blinking Example

This project demonstrates a basic baremetal program for the Nordic nRF52840 board to blink an LED. It is intended as a simple starting point for embedded development without an operating system or SDK.

---

## Hardware

- Nordic Semiconductor nRF52840 Development Board
- On-board LED (usually connected to a specific GPIO pin)

---

## Description

This example toggles the on-board LED on and off with a fixed delay in a continuous loop.

Key points:
- Direct register manipulation for GPIO configuration and control
- Simple delay implemented with a busy-wait loop
- No use of SDK or RTOS

---

## Building and Flashing

### Prerequisites

- ARM GCC toolchain installed (`arm-none-eabi-gcc`)
- OpenOCD or similar programmer/debugger software
- Nordic nRF Command Line Tools (optional but recommended)

### Build
- make clean
- make

###  **Flash**
- nrfjprog --program main.hex --sectorerase --reset
or via OpenOCD.

```bash
make
