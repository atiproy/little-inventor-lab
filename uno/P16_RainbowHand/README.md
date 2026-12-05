# 🌈 P16 - Rainbow Hand

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** RGB LED

> **Story to tell:** "Your hand is a magic paintbrush."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- RGB LED
- 3 × 220 Ω resistors
- HC-SR04 distance sensor
- A ping-pong ball or paper cup as a lamp shade

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Red leg | Pin 9, through 220 Ω |
| Green leg | Pin 10, through 220 Ω |
| Blue leg | Pin 6, through 220 Ω |
| Longest leg | GND |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |

> [!NOTE]
> Unplug the servo, green LED and motor driver first. They share these pins.

## Play

| | |
|---|---|
| **Child's job** | Move a hand up and down and name each colour. |
| **How to play** | Call out a colour and race to find the height that makes it. |
| **Ask** | "What happens when red and green light mix?" |
| **Change together** | If the longest leg of your LED needs 5V, set `COMMON_ANODE` to `true`. |

## Run it

In VS Code, open [`P16_RainbowHand.ino`](P16_RainbowHand.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P16_RainbowHand
```

---

[← Rocket Launch](../../uno/P15_RocketLaunch/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Magic Touch Lamp →](../../esp32/E01_MagicTouch/README.md)
