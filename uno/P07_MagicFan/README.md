# 🌀 P07 - Magic Fan

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** DC motor and driver

> **Story to tell:** "You have fan powers. Move your hand closer to make more wind."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Small DC motor
- L298N board or L293D chip
- 4 × AA battery holder
- HC-SR04 distance sensor

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Motor driver | See [motor wiring](../../docs/WIRING.md#motor-and-driver) |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |

## Play

| | |
|---|---|
| **Child's job** | Cut a soft paper or foam blade and decorate it. |
| **How to play** | The fan starts under 30 cm. Can you make it go fast, slow, then stop? |
| **Ask** | "What else at home spins?" |
| **Change together** | Raise `SLOWEST` if the motor only hums. |

## Run it

In VS Code, open [`P07_MagicFan.ino`](P07_MagicFan.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P07_MagicFan
```

---

[← Weather Buddy](../../uno/P06_WeatherBuddy/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Secret Code →](../../uno/P08_SecretCode/README.md)
