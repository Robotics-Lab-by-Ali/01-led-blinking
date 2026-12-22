# 01 - LED Blinking

<p align="center">
  <strong>Robotics Lab by Ali</strong><br>
  Project 01 — Electronics Basics
</p>

## Overview

LED Blinking is my first electronics and Arduino project. The goal is to control an LED using an Arduino Uno R3 and make it turn ON and OFF at regular intervals.

This project introduces basic electronic circuits, digital outputs, and Arduino programming.

## Project Demonstration

![LED Blinking Circuit](images/circuit.jpg)

## Components Used

- Arduino Uno R3
- 1 Red LED
- 1 × 220Ω resistor
- Breadboard
- Jumper wires
- USB cable

## Circuit Connections

| Component | Connection |
|---|---|
| Arduino D8 | 220Ω resistor |
| Resistor | LED anode (+) |
| LED cathode (-) | Arduino GND |

## How It Works

1. The Arduino configures pin D8 as an OUTPUT.
2. The LED turns ON for one second.
3. The LED turns OFF for one second.
4. The process repeats continuously.

## Source Code

The complete Arduino program is available here:

[`src/led_blinking.ino`](src/led_blinking.ino)

## What I Learned

- Basic electronic circuit assembly.
- LED polarity and current-limiting resistors.
- Arduino digital output.
- `pinMode()` and `digitalWrite()`.
- Using `delay()` to control timing.

## Future Improvements

- Control multiple LEDs.
- Change blinking speed.
- Introduce push-button control.
- Create different LED patterns.

## Author

**Robotics Lab by Ali**

A personal journey into electronics, programming, microcontrollers, and robotics.

