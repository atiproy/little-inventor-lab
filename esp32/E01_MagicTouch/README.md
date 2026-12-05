# 🪄 E01 - Magic Touch Lamp

![Board](https://img.shields.io/badge/Board-ESP32-E7352C?style=flat-square&logo=espressif&logoColor=white) ![Level](https://img.shields.io/badge/Level-Easy-2EA44F?style=flat-square)

**Difficulty:** ⭐ &nbsp; **What's new:** Touch sensing

> **Story to tell:** "This lamp has no switch. It only listens to magic fingers."

## You need

- USB cable, breadboard and jumper wires
- ESP32 dev board
- 3 LEDs with 220 Ω resistors
- A jumper wire and a square of kitchen foil

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Touch wire, with foil taped to the end | GPIO 4 |
| Red LED | GPIO 25, through 220 Ω |
| Yellow LED | GPIO 26, through 220 Ω |
| Green LED | GPIO 27, through 220 Ω |
| LED short legs | GND |

> [!NOTE]
> Only touch the foil while the board is powered from USB. Never connect the foil to anything else.

## Play

| | |
|---|---|
| **Child's job** | Wrap the foil into a magic wand or a button shape. |
| **How to play** | Each touch picks the next light show: off, red, yellow, green, all, dancing. |
| **Ask** | "Does it work if you touch it through paper?" |
| **Change together** | If touches are missed, change `6 / 10` to `8 / 10`. |

## Run it

In VS Code, open [`E01_MagicTouch.ino`](E01_MagicTouch.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 esp32/E01_MagicTouch
```

---

[← Rainbow Hand](../../uno/P16_RainbowHand/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Phone Lights →](../../esp32/E02_PhoneLights/README.md)
