# 🤖 P05 - Robot Friend

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Text screen

> **Story to tell:** "The robot is asleep. It wakes up when it sees you."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- 16×2 LCD with header pins soldered on
- 1 kΩ and 220 Ω resistors
- HC-SR04 distance sensor

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |

## Play

| | |
|---|---|
| **Child's job** | Build a cardboard robot head around the screen and give the robot a name. |
| **How to play** | It snores when nobody is near, says hello under 50 cm and asks for a hug under 10 cm. |
| **Ask** | "How did the robot know you were there?" |
| **Change together** | Put your child's name in `CHILD_NAME` (up to 9 letters). |

## Run it

In VS Code, open [`P05_RobotFriend.ino`](P05_RobotFriend.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P05_RobotFriend
```

---

[← Hungry Monster](../../uno/P04_HungryMonster/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Weather Buddy →](../../uno/P06_WeatherBuddy/README.md)
