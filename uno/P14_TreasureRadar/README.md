# 📡 P14 - Treasure Radar

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Moving sensor

> **Story to tell:** "Treasure is hidden somewhere around us. The radar will find it."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Small servo
- HC-SR04 distance sensor
- Red and green LEDs with 220 Ω resistors
- Tape

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Servo | Brown GND, red 5V, orange pin 9 |
| Distance sensor, taped on the servo | VCC 5V, TRIG A1, ECHO A2, GND |
| Red LED | Pin 8 |
| Green LED | Pin 10 |

> [!NOTE]
> Play on a clear table. Walls closer than 25 cm count as treasure.

## Play

| | |
|---|---|
| **Child's job** | Hide a toy within reach of the radar and watch it search. |
| **How to play** | The head sweeps from side to side. It stops and flashes red when it finds something closer than 25 cm. |
| **Ask** | "Can the radar see a soft toy as well as a hard box?" |
| **Change together** | Change `TREASURE_CM` to search a bigger or smaller area. |

## Run it

In VS Code, open [`P14_TreasureRadar.ino`](P14_TreasureRadar.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P14_TreasureRadar
```

---

[← Copycat Lights](../../uno/P13_CopycatLights/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Rocket Launch →](../../uno/P15_RocketLaunch/README.md)
