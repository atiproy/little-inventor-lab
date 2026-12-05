// Project 7: Magic Fan. The closer your hand, the faster the fan.
// Wiring: motor driver speed (ENA / pin 1) = 6, IN1 = A4, IN2 = A5. Motor power from 4 x AA batteries.
//         distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.

const int SPEED = 6, IN1 = A4, IN2 = A5;
const int TRIG = A1, ECHO = A2;

const int SLOWEST = 150;   // raise this if the motor only hums at the far distance
const int FASTEST = 255;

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

bool spinning = false;

void setup() {
  pinMode(SPEED, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  digitalWrite(IN1, HIGH);   // swap HIGH and LOW to spin the other way
  digitalWrite(IN2, LOW);
  analogWrite(SPEED, 0);
  Serial.begin(115200);
}

void loop() {
  long cm = distanceCm();
  int power = 0;
  if (cm < 30) power = map(constrain(cm, 5, 30), 30, 5, SLOWEST, FASTEST);

  if (power > 0 && !spinning) { analogWrite(SPEED, FASTEST); delay(150); }   // a push to get started
  spinning = power > 0;
  analogWrite(SPEED, power);

  Serial.print(cm); Serial.print(" cm, fan power "); Serial.println(power);
  delay(150);
}
