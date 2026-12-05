// ESP32 test: blinks the on-board LED, prints a heartbeat, answers "ping" with "pong".

#ifndef LED_BUILTIN
#define LED_BUILTIN 2  // Most ESP32 dev boards wire their LED to GPIO 2.
#endif

unsigned long lastBeat = 0;
unsigned long beats = 0;
bool ledOn = false;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(115200);
  delay(500);
  Serial.printf("READY ESP32 test: %s, %u MB flash\n",
                ESP.getChipModel(), (unsigned)(ESP.getFlashChipSize() / (1024 * 1024)));
}

void loop() {
  if (millis() - lastBeat >= 1000) {
    lastBeat = millis();
    ledOn = !ledOn;
    digitalWrite(LED_BUILTIN, ledOn ? HIGH : LOW);
    Serial.printf("beat %lu LED %s\n", ++beats, ledOn ? "on" : "off");
  }

  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();
    if (command == "ping") Serial.println("pong");
  }
}
