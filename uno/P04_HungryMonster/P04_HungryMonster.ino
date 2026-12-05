// Project 4: Hungry Monster. Bring food near and it opens its mouth, then chomps.
// Wiring: servo brown = GND, red = 5V, orange = pin 9.
//         distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.

#include <Servo.h>

const int SERVO_PIN = 9;
const int TRIG = A1, ECHO = A2;

const int MOUTH_CLOSED = 10;   // change these two angles to fit your cardboard mouth
const int MOUTH_OPEN = 90;
const int FOOD_CM = 15;

Servo mouth;
int mealsEaten = 0;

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

void setup() {
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  mouth.attach(SERVO_PIN);
  mouth.write(MOUTH_CLOSED);
}

void loop() {
  if (distanceCm() < FOOD_CM) {
    Serial.println("Food! Opening mouth");
    mouth.write(MOUTH_OPEN);
    // Wait with the mouth open until the hand moves away.
    while (distanceCm() < FOOD_CM + 5) delay(100);
    delay(500);
    for (int i = 0; i < 3; i++) {
      mouth.write(MOUTH_CLOSED); delay(250);
      mouth.write(MOUTH_CLOSED + 30); delay(250);
    }
    mouth.write(MOUTH_CLOSED);
    Serial.print("Yum! Meals eaten: ");
    Serial.println(++mealsEaten);
    delay(500);
  }
  delay(100);
}
