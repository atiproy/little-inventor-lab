// Project 10: Ruler Challenge. "Find 25 cm!" Hold your hand at the right distance to win a star.
// Wiring: screen as in docs/WIRING.md. Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         LEDs on pins 8 (red), 7 (yellow), 10 (green).

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int RED = 8, YELLOW = 7, GREEN = 10;
const int TRIG = A1, ECHO = A2;

const int CLOSE_ENOUGH = 2;      // cm either side counts as correct
const int HOLD_MS = 1500;        // how long to hold still

int target = 20;
int stars = 0;
unsigned long onTargetSince = 0;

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

void showLights(bool red, bool yellow, bool green) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
}

void newTarget() {
  int next;
  do { next = random(8, 31); } while (abs(next - target) < 5);
  target = next;
  onTargetSince = 0;
  showLine(0, "Find " + String(target) + " cm!");
  Serial.println("Find " + String(target) + " cm");
}

void setup() {
  pinMode(RED, OUTPUT); pinMode(YELLOW, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  lcd.begin(16, 2);
  randomSeed(analogRead(A0) + micros());
  newTarget();
}

void loop() {
  long cm = distanceCm();
  long miss = abs(cm - target);
  bool onTarget = miss <= CLOSE_ENOUGH;

  showLine(1, cm > 99 ? String("Now: --") : "Now: " + String(cm) + " cm");
  showLights(miss > 6, !onTarget && miss <= 6, onTarget);   // red = far, yellow = warm, green = yes

  if (!onTarget) {
    onTargetSince = 0;
  } else if (onTargetSince == 0) {
    onTargetSince = millis();
  } else if (millis() - onTargetSince >= HOLD_MS) {
    stars++;
    showLine(0, "You did it!");
    showLine(1, "Stars: " + String(stars));
    Serial.println("Star number " + String(stars));
    for (int i = 0; i < 6; i++) { showLights(false, false, i % 2 == 0); delay(250); }
    delay(800);
    newTarget();
  }
  delay(100);
}
