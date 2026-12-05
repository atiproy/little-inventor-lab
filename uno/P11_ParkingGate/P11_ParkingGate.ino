// Project 11: Parking Gate. A toy car drives up, the gate lifts, the car passes, the gate closes.
// Wiring: servo brown = GND, red = 5V, orange = pin 9.
//         Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         LEDs on pins 8 (red), 7 (yellow), 10 (green).

#include <Servo.h>

const int RED = 8, YELLOW = 7, GREEN = 10;
const int SERVO_PIN = 9;
const int TRIG = A1, ECHO = A2;

const int GATE_CLOSED = 10;   // change these two angles to fit your gate arm
const int GATE_OPEN = 100;
const int CAR_CM = 10;

Servo gate;
int angle = GATE_CLOSED;
int cars = 0;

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

void showLights(bool red, bool yellow, bool green) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
}

void moveGate(int to) {   // moves slowly, like a real barrier
  int step = to > angle ? 1 : -1;
  while (angle != to) {
    angle += step;
    gate.write(angle);
    delay(10);
  }
}

void setup() {
  pinMode(RED, OUTPUT); pinMode(YELLOW, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  gate.attach(SERVO_PIN);
  gate.write(GATE_CLOSED);
  showLights(true, false, false);
}

void loop() {
  if (distanceCm() >= CAR_CM) { delay(100); return; }

  Serial.println("A car! Opening the gate");
  moveGate(GATE_OPEN);
  showLights(false, false, true);

  unsigned long clearSince = millis();
  while (millis() - clearSince < 2000) {   // close only after 2 clear seconds
    if (distanceCm() < CAR_CM + 3) clearSince = millis();
    delay(100);
  }

  for (int i = 0; i < 3; i++) {
    showLights(false, true, false); delay(250);
    showLights(false, false, false); delay(250);
  }
  moveGate(GATE_CLOSED);
  showLights(true, false, false);
  Serial.println("Gate closed. Cars so far: " + String(++cars));
}
