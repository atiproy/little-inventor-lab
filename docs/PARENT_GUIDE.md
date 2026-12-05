# 👨‍👩‍👧 Parent Guide

[← Back to all projects](../README.md#-projects)

## How to use these projects

- One project per sitting. Aim for 20 to 30 minutes and stop while your child still wants more.
- You wire and upload. Your child plugs in the easy parts, presses keys, guesses what will happen and plays.
- Wire each project yourself once beforehand, so the first time your child sees it, it works.

## 🦺 Safety rules

Read these aloud together:

1. **A grown-up plugs in the cable.** Unplug USB and batteries before changing any wire.
2. **Never use wall electricity.** Only the USB cable and AA batteries.
3. **Small parts stay out of mouths.** Keep them in a lidded box.
4. **If something smells or feels hot, unplug it** and tell a grown-up.
5. **Keep fingers and hair away from spinning things.** Use a soft paper or foam blade.

For the grown-up: every LED needs its own resistor, never connect 5V straight to GND, never power a motor from an Arduino pin, stay close whenever the board is powered, and have everyone wash their hands after handling parts.

## ⚡ Explaining electricity to a six-year-old

> "Electricity is like water in a pipe. It starts at the battery, travels along the wire, does a job, and goes home again. If the circle is broken, nothing happens."

Let your child prove it: with the power off, pull one wire out, plug in, and see that the light stays dark.

| Part | What to say | Quick game |
|---|---|---|
| Arduino | The brain. It follows instructions very fast. | Be a robot and follow step-by-step commands. |
| Wire | A road for electricity. | Trace the road from the brain and back with a finger. |
| Breadboard | A building mat with hidden roads inside. | Find two holes that are connected. |
| LED | A tiny light that only works one way round. | Find the longer leg. |
| Resistor | A narrow part of the road that stops the LED getting too much. | Name the colour stripes. |
| Distance sensor | Bat ears. It shouts a sound too high for us and listens for the echo. | Close your eyes and clap near a wall. |
| Servo | A muscle that turns to exactly where it is told. | Move your arm to "half way". |
| Motor | A part that spins round and round. | Spin like a fan, slow then fast. |
| Screen | The robot's face. | Draw the face you want it to show. |
| Temperature sensor | The robot's skin. It feels hot, cold and wet. | Breathe on your hand and feel it. |
| Light sensor | A simple eye that only knows bright or dark. | Cover and uncover your eyes. |
| Code | The list of instructions we give the brain. | Write a three-step dance and follow it. |

## 🎨 Resistor colours (4-band)

| Value | Stripes |
|---|---|
| 220 Ω | red, red, brown |
| 1 kΩ | brown, black, red |
| 10 kΩ | brown, black, orange |

## 🔍 When something doesn't work

Say: "Scientists find bugs. Let's be detectives." Unplug before touching wires.

| What you see | Check this |
|---|---|
| Upload fails, port busy or access denied | Stop the serial monitor with `Ctrl+C`. |
| Upload fails, "device attached to the system is not functioning" | See the [USB driver note](SETUP.md#ch340-usb-driver-clone-boards-on-windows). |
| An LED stays dark | Turn the LED around. Check it shares a breadboard row with its resistor. |
| Distance always 999 | Check VCC and GND, and that TRIG and ECHO are not swapped. |
| Screen lit but blank, or solid blocks | Check the V0 resistor (try 220 Ω to 2.2 kΩ), then D4 to D7. |
| Servo jitters or the board restarts | Check the servo wires, and that whatever it moves is light and free. |
| "Sensor sleeping?" on screen | Check the data wire is on A3 and the sensor type in the code. |
| Motor hums but does not turn | Use fresh batteries, check the shared GND, or raise `SLOWEST`. |
| Fireflies never wake | Restart in a bright room, then cover the sensor fully. |
| Touch lamp changes by itself | Unplug, plug in again and keep hands off the foil for a second. |
