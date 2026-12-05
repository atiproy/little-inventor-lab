// ESP32 project 1: Magic Touch Lamp. Touch a wire (or a piece of foil) to change the lights.
// Wiring: touch wire = GPIO 4. LEDs on GPIO 25 (red), 26 (yellow), 27 (green),
//         each with a 220 ohm resistor to GND. No button needed.
// Keep your hand off the wire for the first second after plugging in.

#ifndef LED_BUILTIN
#define LED_BUILTIN 2
#endif

const int TOUCH_PIN = 4;
const int LEDS[] = {25, 26, 27};

long untouched = 0;   // the reading when nobody is touching
bool wasTouched = false;
int mode = 0;         // 0 off, 1 red, 2 yellow, 3 green, 4 all, 5 dancing

bool touching() {
  long value = touchRead(TOUCH_PIN);
#if CONFIG_IDF_TARGET_ESP32
  return value < untouched * 6 / 10;   // the classic ESP32 reading drops when touched
#else
  return value > untouched * 15 / 10;  // newer chips such as the S3 go up instead
#endif
}

void showMode() {
  static int step = 0;
  static unsigned long changed = 0;
  if (mode == 5 && millis() - changed > 150) { changed = millis(); step = (step + 1) % 3; }
  for (int i = 0; i < 3; i++) {
    bool on = mode == i + 1 || mode == 4 || (mode == 5 && step == i);
    digitalWrite(LEDS[i], on);
  }
}

void setup() {
  Serial.begin(115200);
  for (int pin : LEDS) pinMode(pin, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  delay(500);
  long total = 0;
  for (int i = 0; i < 30; i++) { total += touchRead(TOUCH_PIN); delay(20); }
  untouched = total / 30;
  Serial.printf("Untouched reading: %ld. Touch the wire!\n", untouched);
}

void loop() {
  bool now = touching();
  delay(30);
  now = now && touching();   // must be true twice in a row
  digitalWrite(LED_BUILTIN, now);

  if (now && !wasTouched) {
    mode = (mode + 1) % 6;
    Serial.printf("Touch! Lamp mode %d (reading %ld)\n", mode, (long)touchRead(TOUCH_PIN));
  }
  wasTouched = now;
  showMode();
}
