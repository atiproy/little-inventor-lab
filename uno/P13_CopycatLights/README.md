# 🧠 P13 - Copycat Lights

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Memory game

> **Story to tell:** "The lights are playing copycat. Can you repeat what they do?"

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 3 LEDs with 220 Ω resistors
- HC-SR04 distance sensor
- Optional: 16×2 LCD, paper markers

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| LEDs | Pins 8, 7, 10 |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| Optional screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |

## Play

| | |
|---|---|
| **Child's job** | Draw three coloured stripes on paper in front of the sensor: red up to 10 cm, yellow 11 to 20 cm, green 21 to 32 cm. |
| **How to play** | Watch the pattern, then hold a hand over each colour in turn. Take the hand away between choices. The pattern grows by one each level. |
| **Ask** | "What helps you remember the order? Saying it out loud?" |
| **Change together** | Raise `HOLD_MS` if choices are picked too quickly. |

## Run it

In VS Code, open [`P13_CopycatLights.ino`](P13_CopycatLights.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P13_CopycatLights
```

---

[← Quick Hands](../../uno/P12_QuickHands/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Treasure Radar →](../../uno/P14_TreasureRadar/README.md)
