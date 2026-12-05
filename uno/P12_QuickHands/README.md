# ⚡ P12 - Quick Hands

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Reaction timer

> **Story to tell:** "Who has the fastest hands in the house?"

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Red and green LEDs with 220 Ω resistors
- HC-SR04 distance sensor
- Optional: 16×2 LCD

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Red LED | Pin 8 |
| Green LED | Pin 10 |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| Optional screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |

## Play

| | |
|---|---|
| **Child's job** | Wait on red, then cover the sensor as soon as green appears. |
| **How to play** | Take turns with a grown-up. Moving early gets "Too soon!". |
| **Ask** | "Are you faster with your left hand or your right?" |
| **Change together** | The best score resets when the board is unplugged. |

## Run it

In VS Code, open [`P12_QuickHands.ino`](P12_QuickHands.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P12_QuickHands
```

---

[← Parking Gate](../../uno/P11_ParkingGate/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Copycat Lights →](../../uno/P13_CopycatLights/README.md)
