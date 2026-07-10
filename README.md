# Medical Device Firmware

Embedded firmware for an STM32-based medical monitoring device integrating a pulse oximeter, timer, display and user controls.

> **Academic context**
>
> This project was developed as part of a university course on Embedded Systems. The objective was to design and implement the firmware for a microcontroller-based medical device capable of acquiring physiological measurements, processing user interactions and displaying real-time information.

---

# Overview

Medical Device Firmware is an embedded software project developed for an STM32 microcontroller.

The firmware coordinates multiple hardware peripherals to acquire physiological data from a pulse oximeter, manage device timing, update a graphical display and handle user interaction through an external button.

The project demonstrates the integration of embedded programming techniques with real-time hardware management in a medical-oriented scenario.

---

# Objectives

The project aims to:

- interface an STM32 microcontroller with multiple hardware peripherals;
- acquire physiological measurements from a pulse oximeter;
- manage timing operations through hardware timers;
- display real-time information on an external display;
- process user input using an external push button;
- coordinate all peripherals through embedded firmware.

---

# Hardware Components

The prototype includes the following hardware:

- STM32 development board
- Pulse oximeter sensor
- Display
- Hardware timer
- External push button
- Resistors and supporting electronic components

The firmware coordinates all these components to provide continuous monitoring and user interaction.

---

# Features

- Initialization of STM32 peripherals
- Pulse oximeter communication
- Real-time acquisition of physiological parameters
- Display management
- Timer-based operations
- External button handling
- Continuous device execution loop

---

# Technologies

- C
- STM32 HAL
- STM32CubeIDE
- Embedded C
- Microcontroller Programming

---

# Repository Structure

```
Core/
Drivers/
Middlewares/
Debug/
```

The project follows the standard STM32CubeIDE project organization.

---

# System Architecture

The firmware executes the following workflow:

1. Initialize the STM32 peripherals.
2. Configure communication with the pulse oximeter.
3. Initialize the display.
4. Configure hardware timers.
5. Wait for user interaction.
6. Read physiological measurements.
7. Update the displayed information.
8. Repeat continuously.

The execution is event-driven and continuously monitors both sensor data and user inputs.

---

# Peripheral Management

The firmware manages several peripherals simultaneously.

### Pulse Oximeter

Responsible for acquiring physiological measurements from the connected sensor.

---

### Display

Shows device status and acquired measurements in real time.

---

### Timer

Generates periodic events used to synchronize firmware activities.

---

### External Button

Allows user interaction with the device by triggering predefined firmware actions.

---

# Building the Project

Open the project using STM32CubeIDE.

Compile the firmware:

```
Project → Build
```

The IDE automatically generates the executable binary for the STM32 board.

---

# Flashing

Connect the STM32 board through ST-Link.

Upload the firmware directly from STM32CubeIDE.

```
Run → Debug
```

or

```
Run → Run
```

depending on the desired execution mode.

---

# Device Operation

Once powered:

1. the microcontroller initializes all peripherals;
2. the pulse oximeter becomes operational;
3. the display is initialized;
4. timer events begin;
5. the device continuously reads sensor values;
6. measurements are displayed;
7. the external button allows user interaction.

---

# Known Limitations

Current limitations include:

- designed for the specific hardware configuration used during development;
- requires the connected pulse oximeter;
- no persistent storage of measurements;
- no wireless communication.

---

# Future Improvements

Possible extensions include:

- Bluetooth connectivity;
- SD card logging;
- battery management;
- configurable acquisition frequency;
- alarm thresholds;
- additional physiological sensors.

---

# Troubleshooting

### No measurements displayed

Verify:

- pulse oximeter wiring;
- power supply;
- communication bus configuration.

---

### Display remains blank

Check:

- display connections;
- initialization sequence;
- power supply.

---

### Button not responding

Verify:

- GPIO configuration;
- pull-up/pull-down resistors;
- interrupt configuration (if enabled).

---

# Contributors

This project was developed by:

- Americo Liguori
- Alessandro Poli
- Luigi Verolla

---

# Academic Context

This project was developed as part of an Embedded Systems course.

The assignment consisted in implementing the firmware of a medical monitoring device using an STM32 microcontroller, integrating multiple hardware peripherals into a single embedded application capable of acquiring, processing and displaying physiological data in real time.
