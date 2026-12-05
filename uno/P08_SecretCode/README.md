# 🕵️ P08 - Secret Code

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Easy-2EA44F?style=flat-square)

**Difficulty:** ⭐ &nbsp; **What's new:** Morse code

> **Story to tell:** "A spy is sending us a message with a blinking light. Can we crack it?"

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 1 red LED and a 220 Ω resistor (or just the light on the board)

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| LED long leg | Pin 8, through 220 Ω |
| LED short leg | GND |

## Play

| | |
|---|---|
| **Child's job** | Call out "short!" or "long!" for each blink while you write down dots and dashes. |
| **How to play** | Decode the word together with the chart below. Then type a new secret in the serial monitor and press Enter. |
| **Ask** | "What secret word should we send to someone else in the family?" |
| **Change together** | Make `DOT_MS` bigger for slower, easier blinking. |

## Code chart

| | | | | | |
|---|---|---|---|---|---|
| **A** `.-` | **B** `-...` | **C** `-.-.` | **D** `-..` | **E** `.` | **F** `..-.` |
| **G** `--.` | **H** `....` | **I** `..` | **J** `.---` | **K** `-.-` | **L** `.-..` |
| **M** `--` | **N** `-.` | **O** `---` | **P** `.--.` | **Q** `--.-` | **R** `.-.` |
| **S** `...` | **T** `-` | **U** `..-` | **V** `...-` | **W** `.--` | **X** `-..-` |
| **Y** `-.--` | **Z** `--..` | | | | |

## Run it

In VS Code, open [`P08_SecretCode.ino`](P08_SecretCode.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P08_SecretCode
```

---

[← Magic Fan](../../uno/P07_MagicFan/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Magic Dice →](../../uno/P09_MagicDice/README.md)
