// Project 12: Quick Hands. Wait for green, then slap your hand over the sensor as fast as you can.
// Wiring: LEDs on pins 8 (red) and 10 (green). Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         The screen (docs/WIRING.md) is optional; times also appear in the serial monitor.

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int RED = 8, GREEN = 10;
const int TRIG = A1, ECHO = A2;
const int HAND_CM = 15;

unsigned long best = 99999;

long readOnce() {
  digitalWrite(TRIG, LOW);  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long echo = pulseIn(ECHO, HIGH, 25000UL);
  return echo == 0 ? 999 : echo / 58;
}

// Two close readings in a row, so one wild echo does not count.
bool handHere() {
  delay(20);
  if (readOnce() >= HAND_CM) return false;
  delay(20);
  return readOnce() < HAND_CM;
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

void lights(bool red, bool green) {
  digitalWrite(RED, red);
  digitalWrite(GREEN, green);
}

void waitForEmptySpace() {
  unsigned long clearSince = millis();
  while (millis() - clearSince < 800) {
    if (handHere()) clearSince = millis();
  }
}

void playRound() {
  lights(false, false);
  say("Hands away...", "");
  waitForEmptySpace();

  lights(true, false);
  say("Wait for green", "");
  randomSeed(micros());
  unsigned long waitMs = random(2000, 6000);
  unsigned long start = millis();
  while (millis() - start < waitMs) {
    if (handHere()) { say("Too soon!", "Try again"); return; }
  }

  lights(false, true);
  say("GO!", "");
  start = millis();
  while (millis() - start < 3000) {
    if (handHere()) {
      unsigned long took = millis() - start;
      if (took < best) { best = took; say(String(took) + " ms", "New record!"); }
      else             { say(String(took) + " ms", "Best " + String(best) + " ms"); }
      return;
    }
  }
  say("Too slow!", "Try again");
}

void setup() {
  pinMode(RED, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  lcd.begin(16, 2);
}

void loop() {
  playRound();
  delay(3000);
}
