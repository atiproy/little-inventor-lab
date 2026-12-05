# 🚀 P15 - Rocket Launch

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Everything together

> **Story to tell:** "Mission control to astronaut: the rocket is ready for you."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 16×2 LCD
- HC-SR04 distance sensor
- 3 LEDs with 220 Ω resistors
- Optional: motor, driver and 4 × AA batteries

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| LEDs | Pins 8, 7, 10 |
| Optional engine | See [motor wiring](../../docs/WIRING.md#motor-and-driver) |

## Play

| | |
|---|---|
| **Child's job** | Hold a hand on the launch pad until the fuel bar fills, then shout the countdown. |
| **How to play** | Ten, nine, eight... lift off! A tiny rocket flies across the screen. |
| **Ask** | "Where is your rocket going?" |
| **Change together** | Start the countdown at 20 for extra counting practice. |

## Run it

In VS Code, open [`P15_RocketLaunch.ino`](P15_RocketLaunch.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P15_RocketLaunch
```

---

[← Treasure Radar](../../uno/P14_TreasureRadar/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Rainbow Hand →](../../uno/P16_RainbowHand/README.md)
