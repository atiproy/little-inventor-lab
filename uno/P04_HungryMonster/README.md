# 👾 P04 - Hungry Monster

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Servo

> **Story to tell:** "This monster has not had breakfast."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Small servo
- HC-SR04 distance sensor
- A small box and cardboard

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Servo brown wire | GND |
| Servo red wire | 5V |
| Servo orange wire | Pin 9 |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |

## Play

| | |
|---|---|
| **Child's job** | Decorate the box as a monster and help tape a light cardboard jaw to the servo arm. |
| **How to play** | Hold paper food near the sensor. The mouth opens, and chomps when the food is pulled away. |
| **Ask** | "What does your monster like to eat?" |
| **Change together** | Set `MOUTH_OPEN` to 60, then 120. Stop if the servo strains or buzzes. |

## Run it

In VS Code, open [`P04_HungryMonster.ino`](P04_HungryMonster.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P04_HungryMonster
```

---

[← Sleeping Dragon](../../uno/P03_SleepingDragon/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Robot Friend →](../../uno/P05_RobotFriend/README.md)
