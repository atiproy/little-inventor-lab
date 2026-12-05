// Project 14: Treasure Radar. The sensor turns its head and stops when it spots treasure.
// Wiring: servo brown = GND, red = 5V, orange = pin 9. Tape the distance sensor on top of the servo.
//         Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND (use long, loose wires).
//         LEDs on pins 8 (red) and 10 (green).

#include <Servo.h>

const int RED = 8, GREEN = 10;
const int SERVO_PIN = 9;
const int TRIG = A1, ECHO = A2;

const int TREASURE_CM = 25;   // clear walls and furniture to at least this far

Servo neck;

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

void look(int angle) {
  neck.write(angle);
  delay(40);
  long cm = distanceCm();
  Serial.print("angle "); Serial.print(angle);
  Serial.print("  distance "); Serial.println(cm);

  if (cm >= TREASURE_CM) {
    digitalWrite(GREEN, HIGH);
    digitalWrite(RED, LOW);
    return;
  }

  digitalWrite(GREEN, LOW);
  Serial.println("*** TREASURE! ***");
  while (distanceCm() < TREASURE_CM + 5) {   // keeps pointing until the treasure is taken away
    digitalWrite(RED, HIGH); delay(120);
    digitalWrite(RED, LOW);  delay(120);
  }
}

void setup() {
  pinMode(RED, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  neck.attach(SERVO_PIN);
  neck.write(90);
  delay(800);
}

void loop() {
  for (int angle = 20; angle <= 160; angle += 4) look(angle);
  for (int angle = 160; angle >= 20; angle -= 4) look(angle);
}
