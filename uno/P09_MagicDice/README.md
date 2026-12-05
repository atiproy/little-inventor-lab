# 🎲 P09 - Magic Dice

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Wave control

> **Story to tell:** "We lost the dice for our board game. Let's make a magic one."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 16×2 LCD
- HC-SR04 distance sensor
- Optional: green LED

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| Optional green LED | Pin 10, through 220 Ω |

## Play

| | |
|---|---|
| **Child's job** | Wave to roll, read the number and count the stars. |
| **How to play** | Use it for a real board game, or each guess a number before waving. |
| **Ask** | "Which number came up the most in ten rolls? Let's tally." |
| **Change together** | Change `random(1, 7)` to `random(1, 11)` for a ten-sided dice. |

## Run it

In VS Code, open [`P09_MagicDice.ino`](P09_MagicDice.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P09_MagicDice
```

---

[← Secret Code](../../uno/P08_SecretCode/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Ruler Challenge →](../../uno/P10_RulerChallenge/README.md)
