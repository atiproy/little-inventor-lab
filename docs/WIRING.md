# 🔌 Wiring

[← Back to all projects](../README.md#-projects)

Unplug USB and batteries before changing any wire.

## Uno pin map

Most projects share these pins, so you can leave earlier parts connected.

| Part | Uno pins |
|---|---|
| Red, yellow, green LEDs | 8, 7, 10 |
| Servo signal | 9 |
| Distance sensor TRIG, ECHO | A1, A2 |
| Temperature and humidity data | A3 |
| Light sensor | A0 |
| Screen RS, E, D4, D5, D6, D7 | 12, 11, 5, 4, 3, 2 |
| Motor speed, IN1, IN2 | 6, A4, A5 |

The exception is [Rainbow Hand](../uno/P16_RainbowHand/README.md), whose RGB LED uses pins 9, 10 and 6. Unplug the servo, green LED and motor driver for it.

## LEDs

Pin → 220 Ω resistor → long leg of LED. Short leg → GND.

## Distance sensor (HC-SR04)

| Sensor | Uno |
|---|---|
| VCC | 5V |
| TRIG | A1 |
| ECHO | A2 |
| GND | GND |

## Servo

| Wire | Uno |
|---|---|
| Brown or black | GND |
| Red | 5V |
| Orange, yellow or white | Pin 9 |

## Text screen (16 pins)

For a 16×2 LCD with its row of header pins soldered on.

| Screen pin | Name | Connect to |
|---|---|---|
| 1 | VSS | GND |
| 2 | VDD | 5V |
| 3 | V0 | GND, through 1 kΩ (sets contrast) |
| 4 | RS | Pin 12 |
| 5 | RW | GND |
| 6 | E | Pin 11 |
| 7 to 10 | D0 to D3 | Leave empty |
| 11 | D4 | Pin 5 |
| 12 | D5 | Pin 4 |
| 13 | D6 | Pin 3 |
| 14 | D7 | Pin 2 |
| 15 | A | 5V, through 220 Ω (backlight) |
| 16 | K | GND |

## Motor and driver

The motor takes its power from 4 × AA batteries, never from an Arduino pin. Use the column for your driver.

| L298N board | L293D chip pin | Connect to |
|---|---|---|
| ENA (remove its jumper) | 1 | Pin 6 |
| IN1 | 2 | A4 |
| IN2 | 7 | A5 |
| OUT1 and OUT2 | 3 and 6 | The two motor wires |
| 12V terminal | 8 | Battery + |
| GND terminal | 4, 5, 12, 13 | Battery − **and** Arduino GND |
| 5V terminal (remove the 5V-EN jumper) | 16 | Arduino 5V |

## ESP32

| Part | ESP32 |
|---|---|
| Red, yellow, green LEDs (each with 220 Ω) | GPIO 25, 26, 27 |
| Touch wire | GPIO 4 |
| LED short legs | GND |

> [!CAUTION]
> ESP32 pins work at 3.3 V. Do not connect the ECHO pin of a 5 V HC-SR04 straight to an ESP32.

Pin labels differ between ESP32 boards, so follow the numbers printed on yours.
