// Project 3: Sleeping Dragon. Sneak up without waking it!
// Wiring: distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         LEDs on pins 8 (red), 7 (yellow), 10 (green).

const int RED = 8, YELLOW = 7, GREEN = 10;
const int TRIG = A1, ECHO = A2;

const int NEAR_CM = 30;   // dragon starts to stir
const int WAKE_CM = 12;   // dragon wakes up

long readOnce() {
  digitalWrite(TRIG, LOW);  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG, LOW);
  unsigned long echo = pulseIn(ECHO, HIGH, 25000UL);
  return echo == 0 ? 999 : echo / 58;
}

// Middle value of three readings, which ignores the odd wild one.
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

void setup() {
  pinMode(RED, OUTPUT); pinMode(YELLOW, OUTPUT); pinMode(GREEN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
}

void loop() {
  long cm = distanceCm();
  Serial.print(cm);

  if (cm < WAKE_CM) {
    Serial.println(" cm  ROAR! The dragon woke up!");
    for (int i = 0; i < 10; i++) {
      showLights(true, true, true); delay(80);
      showLights(true, false, false); delay(80);
    }
    delay(1000);
  } else if (cm < NEAR_CM) {
    Serial.println(" cm  shhh... it is stirring");
    showLights(false, true, false);
  } else {
    Serial.println(" cm  zzz... sleeping");
    showLights(false, false, true);
  }
  delay(100);
}
