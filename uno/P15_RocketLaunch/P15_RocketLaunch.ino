// Project 15: Rocket Launch. Hold your hand on the "launch pad", count down, and blast off!
// Wiring: screen as in docs/WIRING.md. Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         LEDs on pins 8 (red), 7 (yellow), 10 (green).
//         Optional engine: motor driver speed = pin 6, IN1 = A4, IN2 = A5, motor power from 4 x AA.

#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int RED = 8, YELLOW = 7, GREEN = 10;
const int TRIG = A1, ECHO = A2;
const int SPEED = 6, IN1 = A4, IN2 = A5;

const int HAND_CM = 15;

byte rocket[8] = {0b00100, 0b01110, 0b01110, 0b01110, 0b01110, 0b11111, 0b10101, 0b00000};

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

// Returns true once the hand has stayed on the pad for 2 seconds.
bool fuelUp() {
  unsigned long start = millis();
  while (millis() - start < 2000) {
    if (distanceCm() >= HAND_CM) return false;
    String bar = "Fuel ";
    for (unsigned long i = 0; i < (millis() - start) / 200; i++) bar += '#';
    showLine(1, bar);
  }
  return true;
}

void countDown() {
  for (int n = 10; n >= 0; n--) {
    showLine(0, "Countdown");
    showLine(1, "       " + String(n));
    Serial.println(n);
    showLights(n <= 3, n > 3, false);
    delay(500);
    showLights(false, false, false);
    delay(500);
  }
}

void liftOff() {
  showLine(0, "LIFT OFF!");
  showLine(1, "");
  Serial.println("LIFT OFF!");
  showLights(true, true, true);

  analogWrite(SPEED, 255); delay(150);   // a push to get started
  for (int power = 150; power <= 255; power += 5) { analogWrite(SPEED, power); delay(60); }

  for (int x = 0; x < 16; x++) {
    lcd.setCursor(x, 1); lcd.write(byte(1));
    if (x > 0) { lcd.setCursor(x - 1, 1); lcd.print('-'); }
    showLights(x % 3 == 0, x % 3 == 1, x % 3 == 2);
    delay(220);
  }

  analogWrite(SPEED, 0);
  showLights(false, false, true);
  showLine(0, "We are in space!");
  showLine(1, "  .   *   .  *");
  delay(5000);
}

void setup() {
  pinMode(RED, OUTPUT); pinMode(YELLOW, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  pinMode(SPEED, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  analogWrite(SPEED, 0);
  Serial.begin(115200);
  lcd.begin(16, 2);
  lcd.createChar(1, rocket);
}

void loop() {
  showLine(0, "Rocket ready!");
  showLine(1, "Hold the pad");
  showLights(false, false, true);
  while (distanceCm() >= HAND_CM) delay(100);

  showLine(0, "Keep holding...");
  if (!fuelUp()) return;

  countDown();
  liftOff();
  while (distanceCm() < HAND_CM + 5) delay(100);   // hand away before the next launch
}
