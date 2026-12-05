# 📏 P10 - Ruler Challenge

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Measuring game

> **Story to tell:** "The robot has a puzzle: can your hand find exactly the right spot?"

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 16×2 LCD
- HC-SR04 distance sensor
- 3 LEDs with 220 Ω resistors
- A ruler

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| LEDs | Pins 8, 7, 10 |

## Play

| | |
|---|---|
| **Child's job** | Move a hand or a flat book until the light turns green, and hold still. |
| **How to play** | Red means far from the target, yellow means warm, green means yes. Collect ten stars. |
| **Ask** | "Can you guess where 20 cm is before you look?" |
| **Change together** | Raise `CLOSE_ENOUGH` to 4 to make it easier. |

## Run it

In VS Code, open [`P10_RulerChallenge.ino`](P10_RulerChallenge.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P10_RulerChallenge
```

---

[← Magic Dice](../../uno/P09_MagicDice/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Parking Gate →](../../uno/P11_ParkingGate/README.md)
