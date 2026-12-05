// Project 16: Rainbow Hand. Move your hand up and down to paint with colour. Needs an RGB LED.
// Wiring: RGB LED red leg = pin 9, green = pin 10, blue = pin 6, each through a 220 ohm resistor.
//         Longest leg = GND (common cathode). If yours goes to 5V instead, set COMMON_ANODE to true.
//         Distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.
//         Unplug the servo, the green LED and the motor driver first, because they share these pins.

const bool COMMON_ANODE = false;

const int RED_PIN = 9, GREEN_PIN = 10, BLUE_PIN = 6;
const int TRIG = A1, ECHO = A2;
const int REACH_CM = 40;

int idleHue = 0;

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

void setColour(int r, int g, int b) {
  if (COMMON_ANODE) { r = 255 - r; g = 255 - g; b = 255 - b; }
  analogWrite(RED_PIN, r);
  analogWrite(GREEN_PIN, g);
  analogWrite(BLUE_PIN, b);
}

// hue 0 to 765 goes round the rainbow: red, green, blue, back to red.
void showHue(int hue, int brightness) {
  hue %= 765;
  int r = 0, g = 0, b = 0;
  if (hue < 255)      { r = 255 - hue;        g = hue; }
  else if (hue < 510) { g = 255 - (hue - 255); b = hue - 255; }
  else                { b = 255 - (hue - 510); r = hue - 510; }
  setColour(long(r) * brightness / 255, long(g) * brightness / 255, long(b) * brightness / 255);
}

void setup() {
  pinMode(RED_PIN, OUTPUT); pinMode(GREEN_PIN, OUTPUT); pinMode(BLUE_PIN, OUTPUT);
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
}

void loop() {
  long cm = distanceCm();
  if (cm < REACH_CM) {
    int hue = map(constrain(cm, 4, REACH_CM), 4, REACH_CM, 0, 680);
    showHue(hue, 255);
    Serial.println("hand at " + String(cm) + " cm, colour number " + String(hue));
  } else {
    idleHue = (idleHue + 6) % 765;   // a slow rainbow while nobody is playing
    showHue(idleHue, 90);
  }
  delay(40);
}
