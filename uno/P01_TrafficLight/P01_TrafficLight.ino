// Project 1: Traffic Light. Play "Red light, green light" with toy cars.
// Wiring: red LED = pin 8, yellow LED = pin 7, green LED = pin 10 (each with a 220 ohm resistor to GND).

const int RED = 8;
const int YELLOW = 7;
const int GREEN = 10;

void showLights(bool red, bool yellow, bool green) {
  digitalWrite(RED, red);
  digitalWrite(YELLOW, yellow);
  digitalWrite(GREEN, green);
}

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
  Serial.begin(115200);
  randomSeed(analogRead(A0));
}

void loop() {
  Serial.println("GO!");
  showLights(false, false, true);
  delay(random(2000, 6000));   // a surprise length, so players have to watch carefully

  Serial.println("Slow down...");
  showLights(false, true, false);
  delay(1500);

  Serial.println("STOP!");
  showLights(true, false, false);
  delay(random(3000, 6000));
}
