# 🅿️ P11 - Parking Gate

![Board](https://img.shields.io/badge/Board-Arduino_Uno-00979D?style=flat-square&logo=arduino&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Automatic barrier

> **Story to tell:** "The toy car park needs a gate that opens by itself."

## You need

- Arduino Uno, USB cable, breadboard and jumper wires
- Small servo
- HC-SR04 distance sensor
- 3 LEDs with 220 Ω resistors
- A straw or lolly stick for the barrier

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Servo | Brown GND, red 5V, orange pin 9 |
| Distance sensor | VCC 5V, TRIG A1, ECHO A2, GND |
| LEDs | Pins 8, 7, 10 |

> [!NOTE]
> Mount the sensor so the moving barrier never passes in front of it.

## Play

| | |
|---|---|
| **Child's job** | Build a car park from a cereal box and drive up to the gate. |
| **How to play** | The gate lifts, the light turns green, and it closes two seconds after the car has gone. |
| **Ask** | "Why should the gate wait before it closes?" |
| **Change together** | Adjust `GATE_OPEN` and `GATE_CLOSED` to suit your barrier. |

## Run it

In VS Code, open [`P11_ParkingGate.ino`](P11_ParkingGate.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 uno/P11_ParkingGate
```

---

[← Ruler Challenge](../../uno/P10_RulerChallenge/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects) &nbsp;|&nbsp; [Quick Hands →](../../uno/P12_QuickHands/README.md)
