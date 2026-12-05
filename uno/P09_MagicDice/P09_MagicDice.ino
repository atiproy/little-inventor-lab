// Project 9: Magic Dice. Wave your hand and the screen rolls a number from 1 to 6.
// Wiring: screen as in docs/WIRING.md. Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         Optional: green LED on pin 10 flashes when you roll a 6.

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int TRIG = A1, ECHO = A2;
const int GREEN = 10;
const int WAVE_CM = 15;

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

void showLine(int row, const String &text) {
  String padded = text;
  while (padded.length() < 16) padded += ' ';
  lcd.setCursor(0, row);
  lcd.print(padded.substring(0, 16));
}

void setup() {
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  pinMode(GREEN, OUTPUT);
  Serial.begin(115200);
  lcd.begin(16, 2);
  showLine(0, "Magic Dice");
  showLine(1, "Wave to roll!");
}

void loop() {
  if (distanceCm() >= WAVE_CM) { delay(50); return; }

  randomSeed(micros());   // the moment of your wave makes every game different
  showLine(0, "Rolling...");
  int number = 1;
  for (int i = 0; i < 16; i++) {
    number = random(1, 7);
    showLine(1, "       " + String(number));
    delay(60 + i * 15);   // slows down like a real dice
  }

  String stars;
  for (int i = 0; i < number; i++) stars += "* ";
  showLine(0, "You rolled " + String(number) + "!");
  showLine(1, stars);
  Serial.println("Rolled " + String(number));

  if (number == 6) {
    for (int i = 0; i < 8; i++) { digitalWrite(GREEN, i % 2 == 0); delay(120); }
    digitalWrite(GREEN, LOW);
  }

  while (distanceCm() < WAVE_CM + 5) delay(100);   // wait until the hand is gone
  delay(1500);
}
