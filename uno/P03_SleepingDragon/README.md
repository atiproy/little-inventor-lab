# 🐉 P03 - Sleeping Dragon

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Distance sensor

> **Story to tell:** "A dragon is asleep. Can you creep close without waking it?"

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- HC-SR04 distance sensor
- 3 LEDs with 220 Ω resistors

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Sensor VCC | 5V |
| Sensor TRIG | A1 |
| Sensor ECHO | A2 |
| Sensor GND | GND |
| LEDs | Pins 8, 7, 10 |

## Play

| | |
|---|---|
| **Child's job** | Stick a paper dragon next to the sensor, then sneak up with a toy or a hand. |
| **How to play** | Green means sleeping, yellow (under 30 cm) means stirring, flashing (under 12 cm) means ROAR. The grown-up does the roar. |
| **Ask** | "How close can you get? Let's measure with a ruler." |
| **Change together** | Raise `WAKE_CM` to make the dragon a lighter sleeper. |

## Run it

In VS Code, open [`P03_SleepingDragon.ino`](P03_SleepingDragon.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P03_SleepingDragon
```

---

[← Sleepy Fireflies](../../uno/P02_Firefly/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Hungry Monster →](../../uno/P04_HungryMonster/README.md)
