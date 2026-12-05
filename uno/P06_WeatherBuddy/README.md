# 🌦️ P06 - Weather Buddy

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Builder-8E44AD?style=flat-square)

**Difficulty:** ⭐⭐⭐ &nbsp; **What's new:** Temperature and humidity sensor

> **Story to tell:** "Our robot can feel the weather."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- DHT11 or DHT22 sensor
- 16×2 LCD

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Sensor + or VCC | 5V |
| Sensor - or GND | GND |
| Sensor data or OUT | A3 |
| Screen | See [screen wiring](../../docs/WIRING.md#text-screen-16-pins) |

> [!NOTE]
> Pin order differs between sensors, so follow the printed labels. A bare four-pin sensor also needs a 10 kΩ resistor between data and 5V.

## Play

| | |
|---|---|
| **Child's job** | Breathe gently on the sensor. |
| **How to play** | Guess first, then check. Hold a glass of iced water next to the sensor, then try it near a sunny window. |
| **Ask** | "Why did the number go up when you blew on it?" |
| **Change together** | White sensor? Change `DHT11` to `DHT22`. |

## Run it

In VS Code, open [`P06_WeatherBuddy.ino`](P06_WeatherBuddy.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P06_WeatherBuddy
```

---

[← Robot Friend](../../uno/P05_RobotFriend/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Magic Fan →](../../uno/P07_MagicFan/README.md)
