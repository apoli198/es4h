# Final Project: Smart medical measurement device

Project for the "Embedded Systems for e-Health" course. STM32F401RETx
firmware (STM32CubeIDE / HAL) using ADC, I2C, TIM, and USART peripherals.

## Authors

- Alessandro Poli
- Americo Liguori
- Luigi Verolla

## Contents

- `Core/` — application source (`main.c`, peripheral init: `adc`, `dma`, `gpio`, `i2c`, `tim`, `usart`)
- `Drivers/` — CMSIS and STM32F4xx HAL drivers
- `Resources/` — hardware photos and Fritzing schematic (`schema.fz`)
- `Deliverables/` — project documentation
- `project_work.ioc` — STM32CubeMX configuration

## Build

Open as an existing project in STM32CubeIDE (target: STM32F401RETx).

