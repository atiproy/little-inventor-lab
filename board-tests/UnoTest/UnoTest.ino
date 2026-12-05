// Arduino Uno test: blinks the on-board LED, prints a heartbeat, answers "ping" with "pong".

unsigned long lastBeat = 0;
unsigned long beats = 0;
bool ledOn = false;

void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(115200);
  Serial.println(F("READY Arduino Uno test"));
}

void loop() {
  if (millis() - lastBeat >= 1000) {
    lastBeat = millis();
    ledOn = !ledOn;
    digitalWrite(LED_BUILTIN, ledOn ? HIGH : LOW);
    Serial.print(F("beat "));
    Serial.print(++beats);
    Serial.println(ledOn ? F(" LED on") : F(" LED off"));
  }

  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();
    if (command == "ping") Serial.println(F("pong"));
  }
}
