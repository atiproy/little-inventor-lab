# 📱 E02 - Phone Lights

![Board](https://img.shields.io/badge/Board-ESP32-E7352C?style=flat-square&logo=espressif&logoColor=white) ![Level](https://img.shields.io/badge/Level-Medium-F59E0B?style=flat-square)

**Difficulty:** ⭐⭐ &nbsp; **What's new:** Wi-Fi

> **Story to tell:** "Let's control the lights from across the room."

## You need

- USB cable, breadboard and jumper wires
- ESP32 dev board
- 3 LEDs with 220 Ω resistors
- A phone or tablet

## Wiring

Unplug the board before changing any wire.

| Part | Connect to |
|---|---|
| Red LED | GPIO 25, through 220 Ω |
| Yellow LED | GPIO 26, through 220 Ω |
| Green LED | GPIO 27, through 220 Ω |
| LED short legs | GND |

> [!NOTE]
> Join the board's Wi-Fi on the phone, then open `http://192.168.4.1`. The phone may warn that this network has no internet, which is expected. The password in this repository is public, so change it.

## Play

| | |
|---|---|
| **Child's job** | Press the big coloured buttons on the phone and try the PARTY button. |
| **How to play** | Hide the board in another corner of the room and send light signals. |
| **Ask** | "How do you think the message travels without a wire?" |
| **Change together** | Set your own `WIFI_NAME` and `WIFI_PASSWORD` before uploading. |

## Run it

In VS Code, open [`E02_PhoneLights.ino`](E02_PhoneLights.ino), then choose **Terminal > Run Task > Arduino: Upload and Monitor**.

Or from the repository folder (replace `COM7` with your port):

```powershell
arduino-cli compile --upload -p COM7 esp32/E02_PhoneLights
```

---

[← Magic Touch Lamp](../../esp32/E01_MagicTouch/README.md) &nbsp;|&nbsp; [All projects](../../README.md#-projects)
