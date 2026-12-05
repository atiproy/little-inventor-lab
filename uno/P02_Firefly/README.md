# ✨ P02 - Sleepy Fireflies

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Easy-2EA44F?style=flat-square)

**Difficulty:** ⭐ &nbsp; **What's new:** Light sensor

> **Story to tell:** "These fireflies are shy. They only come out at night."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 3 LEDs with 220 Ω resistors
- Light sensor (photoresistor)
- 10 kΩ resistor

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Light sensor, one leg | 5V |
| Light sensor, other leg | A0 |
| 10 kΩ resistor | Between A0 and GND |
| LEDs | As in Traffic Light: pins 8, 7, 10 |

> [!NOTE]
> The sketch measures the room when it starts, so start it with the lights on.

## Play

| | |
|---|---|
| **Child's job** | Make "night" by cupping both hands over the sensor. |
| **How to play** | Build a paper jar around the LEDs, then switch the room light off and on. |
| **Ask** | "How does it know it is dark?" |
| **Change together** | Raise `0.7` to `0.8` to make the fireflies wake more easily. |

## Run it

In VS Code, open [`P02_Firefly.ino`](P02_Firefly.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P02_Firefly
```

---

[← Traffic Light](../../uno/P01_TrafficLight/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Sleeping Dragon →](../../uno/P03_SleepingDragon/README.md)
