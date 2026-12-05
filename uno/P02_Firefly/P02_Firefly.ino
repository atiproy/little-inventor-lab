// Project 2: Sleepy Fireflies. They only twinkle when it gets dark.
// Wiring: 5V -> light sensor -> A0, and A0 -> 10k resistor -> GND.
//         LEDs on pins 8, 7 and 10, the same as Project 1.

const int LIGHT_SENSOR = A0;
const int LEDS[] = {8, 7, 10};

int roomLight = 0;   // how bright the room is when the sketch starts

void setup() {
  for (int pin : LEDS) pinMode(pin, OUTPUT);
  Serial.begin(115200);
  delay(500);
  long total = 0;
  for (int i = 0; i < 20; i++) { total += analogRead(LIGHT_SENSOR); delay(50); }
  roomLight = total / 20;
  Serial.print("Room light is ");
  Serial.println(roomLight);
}

void loop() {
  int light = analogRead(LIGHT_SENSOR);
  bool dark = light < roomLight * 0.7;   // change 0.7 to make it more or less sensitive

  Serial.print("light ");
  Serial.print(light);
  Serial.println(dark ? "  night: fireflies wake up" : "  day: fireflies sleep");

  if (dark) {
    int pin = LEDS[random(3)];
    digitalWrite(pin, HIGH);
    delay(random(80, 300));
    digitalWrite(pin, LOW);
    delay(random(50, 200));
  } else {
    for (int pin : LEDS) digitalWrite(pin, LOW);
    delay(200);
  }
}
