<p align="center">
  <img src="docs/images/banner.svg" alt="Little Inventor Lab: electronics adventures for kids and grown-ups" width="100%">
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Arduino-Uno-00979D?style=for-the-badge&logo=arduino&logoColor=white" alt="Arduino Uno">
  <img src="https://img.shields.io/badge/ESP32-Dev_Board-E7352C?style=for-the-badge&logo=espressif&logoColor=white" alt="ESP32">
  <img src="https://img.shields.io/badge/Projects-18-FF9F1C?style=for-the-badge" alt="18 projects">
  <br>
  <img src="https://img.shields.io/badge/Ages-6%2B_with_a_grown--up-8E44AD?style=for-the-badge" alt="Ages 6+ with a grown-up">
  <img src="https://img.shields.io/badge/Editor-VS_Code-007ACC?style=for-the-badge" alt="VS Code">
  <a href="LICENSE"><img src="https://img.shields.io/badge/License-MIT-2EA44F?style=for-the-badge" alt="MIT license"></a>
  <img src="https://img.shields.io/badge/PRs-welcome-ff69b4?style=for-the-badge" alt="Pull requests welcome">
</p>

<p align="center">
  <b>Dragons that wake up. Monsters that chomp. Rockets that count down.</b><br>
  Small electronics projects a parent can build with a young child, with ready-to-upload code.
</p>

<p align="center">
  <a href="#-quick-start">Quick start</a> •
  <a href="#-projects">Projects</a> •
  <a href="docs/PARENT_GUIDE.md">Parent guide</a> •
  <a href="docs/WIRING.md">Wiring</a> •
  <a href="docs/SETUP.md">Setup</a>
</p>

---

## 💡 Why this exists

A six-year-old does not need to understand volts to enjoy electronics. They need a story, something that moves or glows, and a job of their own. Every project here comes with all three:

- 📖 **A story** to start with
- 🔌 **A wiring table** for the grown-up
- 🙋 **A job** the child can really do
- ❓ **A question** that gets them thinking

> [!IMPORTANT]
> A grown-up does the wiring and stays close whenever the board is powered. Read the [safety rules](docs/PARENT_GUIDE.md#-safety-rules) together first.

## 🚀 Quick start

1. **Install the tools** by following [docs/SETUP.md](docs/SETUP.md).
2. **Open this folder** in VS Code.
3. **Wire the [Traffic Light](uno/P01_TrafficLight/README.md)**, open its `.ino` file and run **Terminal > Run Task > Arduino: Upload and Monitor**.

## 🧩 Projects

⭐ Easy &nbsp;&nbsp; ⭐⭐ Medium &nbsp;&nbsp; ⭐⭐⭐ Builder (more wiring)

### 🌱 First sparks: lights

| Project | What the child sees | Level |
|---|---|---|
| 🚦 [Traffic Light](uno/P01_TrafficLight/README.md) | Stop and go lights for toy cars | ⭐ |
| 🕵️ [Secret Code](uno/P08_SecretCode/README.md) | A light blinks a hidden word in Morse code | ⭐ |
| ✨ [Sleepy Fireflies](uno/P02_Firefly/README.md) | Lights twinkle when it gets dark | ⭐ |
| 🌈 [Rainbow Hand](uno/P16_RainbowHand/README.md) | A hand paints with colour | ⭐⭐ |

### 🦇 Bat ears: the distance sensor

| Project | What the child sees | Level |
|---|---|---|
| 🐉 [Sleeping Dragon](uno/P03_SleepingDragon/README.md) | Sneak up without waking it | ⭐⭐ |
| ⚡ [Quick Hands](uno/P12_QuickHands/README.md) | A reaction race | ⭐⭐ |
| 🧠 [Copycat Lights](uno/P13_CopycatLights/README.md) | A memory game with no buttons | ⭐⭐ |

### ⚙️ Things that move

| Project | What the child sees | Level |
|---|---|---|
| 👾 [Hungry Monster](uno/P04_HungryMonster/README.md) | A mouth opens for food | ⭐⭐ |
| 🅿️ [Parking Gate](uno/P11_ParkingGate/README.md) | A barrier lifts for toy cars | ⭐⭐ |
| 📡 [Treasure Radar](uno/P14_TreasureRadar/README.md) | A turning head hunts for toys | ⭐⭐⭐ |
| 🌀 [Magic Fan](uno/P07_MagicFan/README.md) | Hand closer, fan faster | ⭐⭐⭐ |

### 📺 Robots that talk: the screen

| Project | What the child sees | Level |
|---|---|---|
| 🤖 [Robot Friend](uno/P05_RobotFriend/README.md) | A face that says hello | ⭐⭐⭐ |
| 🌦️ [Weather Buddy](uno/P06_WeatherBuddy/README.md) | It notices when you breathe on it | ⭐⭐⭐ |
| 🎲 [Magic Dice](uno/P09_MagicDice/README.md) | Wave to roll a number | ⭐⭐⭐ |
| 📏 [Ruler Challenge](uno/P10_RulerChallenge/README.md) | Find the right distance, win stars | ⭐⭐⭐ |
| 🚀 [Rocket Launch](uno/P15_RocketLaunch/README.md) | Countdown and lift off | ⭐⭐⭐ |

### 📶 ESP32 bonus

| Project | What the child sees | Level |
|---|---|---|
| 🪄 [Magic Touch Lamp](esp32/E01_MagicTouch/README.md) | Touch foil to change the lights | ⭐ |
| 📱 [Phone Lights](esp32/E02_PhoneLights/README.md) | Control lights from a phone | ⭐⭐ |

## 🗺️ Suggested adventure path

```mermaid
flowchart LR
    A[🚦 Traffic Light] --> B[🕵️ Secret Code] --> C[🐉 Sleeping Dragon]
    C --> D[👾 Hungry Monster] --> E[🧠 Copycat Lights]
    E --> F[🤖 Robot Friend] --> G[🎲 Magic Dice] --> H[🚀 Rocket Launch]
    C -.side quest.-> I[🪄 Magic Touch Lamp]
```

## 🧰 Parts box

| Part | Used for |
|---|---|
| Arduino Uno and USB cable | Every `uno/` project |
| ESP32 dev board (optional) | The `esp32/` projects |
| Breadboard and jumper wires | Everything |
| Red, yellow and green LEDs | Lights |
| Resistors: 220 Ω, 1 kΩ, 10 kΩ | Protecting LEDs, screen contrast, light sensor |
| HC-SR04 distance sensor | Most games |
| Small servo | Moving mouths, gates and radar |
| 16×2 text screen with soldered header pins | Robot and screen games |
| DHT11 or DHT22 sensor | Weather Buddy |
| Small DC motor, L298N or L293D, 4 × AA holder | Fan and rocket engine |
| Light sensor (optional) | Sleepy Fireflies |
| RGB LED (optional) | Rainbow Hand |

## 📁 What's inside

```text
little-inventor-lab/
├── uno/            16 Arduino Uno projects, each with code and instructions
├── esp32/          2 ESP32 projects
├── board-tests/    Quick "is my board alive?" sketches
├── docs/           Parent guide, wiring and setup
├── tools/          Build and upload script used by VS Code
└── .vscode/        Ready-made tasks and code completion settings
```

## ✅ Project status

All sketches compile for their boards with Arduino CLI 1.6.0 (AVR core 1.8.8, ESP32 core 4.0.0).

> [!WARNING]
> Most projects have **not yet been tried on real wired-up parts**. Build each one yourself before showing it to a child, and please [open an issue](../../issues) if something misbehaves.

## 🤝 Contributing

New adventures, fixes and photos of your builds are welcome. See [CONTRIBUTING.md](CONTRIBUTING.md).

## 📜 License

Released under the [MIT License](LICENSE). Use it, remix it, share it.

<p align="center">Made for curious little inventors 🧒🔧✨</p>
