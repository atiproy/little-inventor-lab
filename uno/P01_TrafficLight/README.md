# 🚦 P01 - Traffic Light

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Easy-2EA44F?style=flat-square)

**Difficulty:** ⭐ &nbsp; **What's new:** 3 LEDs

> **Story to tell:** "The toy cars keep crashing. They need us to build a traffic light."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Red, yellow and green LEDs
- 3 × 220 Ω resistors

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Red LED, long leg | Pin 8, through 220 Ω |
| Yellow LED, long leg | Pin 7, through 220 Ω |
| Green LED, long leg | Pin 10, through 220 Ω |
| All three short legs | GND |

## Play

| | |
|---|---|
| **Child's job** | Push the LEDs into the holes you point to, and draw a road on paper. |
| **How to play** | Drive toy cars, then play "Red light, green light" for real. Green lasts a surprise length of time. |
| **Ask** | "Which colour comes next?" |
| **Change together** | `delay(1500)` is how long yellow stays on. 1000 means one second. |

## Run it

In VS Code, open [`P01_TrafficLight.ino`](P01_TrafficLight.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P01_TrafficLight
```

---

[All projects](../../README.md#-projects) &nbsp;|&nbsp; [Sleepy Fireflies →](../../uno/P02_Firefly/README.md)
