# 🛠️ Setup

[← Back to all projects](../README.md#-projects)

These steps are for Windows with VS Code. On macOS or Linux, use `arduino-cli` or the Arduino IDE; the VS Code tasks here are Windows only.

## 1. Install the tools

```powershell
winget install Microsoft.VisualStudioCode
```

```powershell
winget install ArduinoSA.CLI
```

Close and reopen your terminal so `arduino-cli` is found.

## 2. Add board support and libraries

```powershell
arduino-cli core update-index
```

```powershell
arduino-cli core install arduino:avr
```

```powershell
arduino-cli lib install "Servo" "LiquidCrystal" "DHT sensor library" "Adafruit Unified Sensor"
```

Only if you have an ESP32:

```powershell
arduino-cli config init
```

```powershell
arduino-cli config add board_manager.additional_urls https://espressif.github.io/arduino-esp32/package_esp32_index.json
```

```powershell
arduino-cli core update-index
```

```powershell
arduino-cli core install esp32:esp32
```

(If `config init` says the file already exists, carry on with the next command.)

## 3. Open the folder in VS Code

Accept the recommended **C/C++** extension. Open a `.ino` file, then:

| Action | How |
|---|---|
| Build | `Ctrl+Shift+B` |
| Upload | **Terminal > Run Task > Arduino: Upload** |
| Upload and watch messages | **Terminal > Run Task > Arduino: Upload and Monitor** (`Ctrl+C` stops) |
| Messages only | **Terminal > Run Task > Arduino: Serial Monitor** |

Only one program can use the port, so stop the monitor before uploading again. Messages use 115200 baud.

If more than one board is plugged in, add a line to that project's `sketch.yaml`:

```yaml
default_port: COM7
```

Code completion is set up for the Uno with AVR core 1.8.8. If you install a different version, update the paths in `.vscode/c_cpp_properties.json`.

## 4. Check your board

Upload [`board-tests/UnoTest`](../board-tests/UnoTest/UnoTest.ino) (or [`Esp32Test`](../board-tests/Esp32Test/Esp32Test.ino)). The on-board light should blink and messages should appear in the monitor.

## CH340 USB driver (clone boards on Windows)

Many low-cost boards use a CH340 USB chip. On one test machine, driver 3.9.2024.9 made uploads fail with "A device attached to the system is not functioning", and going back to driver 3.5.2019.1 fixed it. If you see that message, check the driver version in Device Manager.
