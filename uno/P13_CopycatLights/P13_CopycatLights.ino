// Project 13: Copycat Lights. A memory game with no buttons: your hand distance picks the colour.
//   near (up to 10 cm) = red,  middle (11 to 20 cm) = yellow,  far (21 to 32 cm) = green
// Wiring: LEDs on pins 8 (red), 7 (yellow), 10 (green). Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         The screen (docs/WIRING.md) is optional but helpful.

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int LEDS[] = {8, 7, 10};
const char *const NAMES[] = {"red", "yellow", "green"};
const int TRIG = A1, ECHO = A2;

const int HOLD_MS = 800;      // hold your hand still this long to choose
const int MAX_STEPS = 30;

byte sequence[MAX_STEPS];
int steps = 0;

long readOnce() {
  digitalWrite(TRIG, LOW);  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long echo = pulseIn(ECHO, HIGH, 25000UL);
  return echo == 0 ? 999 : echo / 58;
}

long distanceCm() {
  long a = readOnce(); delay(15);
  long b = readOnce(); delay(15);
  long c = readOnce();
  return max(min(a, b), min(max(a, b), c));
}

// Which colour is the hand pointing at? -1 means no hand.
int zone() {
  long cm = distanceCm();
  if (cm <= 10) return 0;
  if (cm <= 20) return 1;
  if (cm <= 32) return 2;
  return -1;
}

void say(const String &top, const String &bottom) {
  String lines[] = {top, bottom};
  for (int row = 0; row < 2; row++) {
    while (lines[row].length() < 16) lines[row] += ' ';
    lcd.setCursor(0, row);
    lcd.print(lines[row].substring(0, 16));
  }
  Serial.println(top + "  " + bottom);
}

void allLights(bool on) {
  for (int pin : LEDS) digitalWrite(pin, on);
}

void flash(int colour, int ms) {
  digitalWrite(LEDS[colour], HIGH); delay(ms);
  digitalWrite(LEDS[colour], LOW);  delay(250);
}

// Waits for the hand to leave, then for it to stay in one zone. Returns -1 if nobody answers.
int readChoice() {
  while (zone() != -1) delay(50);
  int current = -1;
  unsigned long since = millis();
  unsigned long started = millis();
  while (millis() - started < 12000) {
    int z = zone();
    if (z != current) {
      current = z;
      since = millis();
      allLights(false);
      if (z >= 0) digitalWrite(LEDS[z], HIGH);   // shows what you are about to pick
    } else if (z >= 0 && millis() - since >= HOLD_MS) {
      allLights(false); delay(120);
      flash(z, 200);
      return z;
    }
  }
  allLights(false);
  return -1;
}

void gameOver() {
  for (int i = 0; i < 3; i++) { allLights(true); delay(200); allLights(false); delay(200); }
  say("Game over!", "You got " + String(steps - 1));
  delay(3000);
  steps = 0;
}

void setup() {
  for (int pin : LEDS) pinMode(pin, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  lcd.begin(16, 2);
}

void loop() {
  if (steps == 0) {
    say("Copycat Lights", "Wave to start");
    while (zone() == -1) delay(50);
    randomSeed(micros());
    while (zone() != -1) delay(50);
    delay(800);
  }

  sequence[steps++] = random(3);
  say("Watch me...", "Level " + String(steps));
  delay(600);
  for (int i = 0; i < steps; i++) flash(sequence[i], 600);

  say("Your turn!", "Level " + String(steps));
  for (int i = 0; i < steps; i++) {
    int choice = readChoice();
    if (choice != sequence[i]) {
      Serial.println(String("It was ") + NAMES[sequence[i]]);
      gameOver();
      return;
    }
  }

  say("Great copying!", "");
  delay(1200);
  if (steps == MAX_STEPS) {
    say("CHAMPION!", "You beat me");
    delay(5000);
    steps = 0;
  }
}
