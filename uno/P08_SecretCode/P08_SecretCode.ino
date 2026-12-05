// Project 8: Secret Code. A light blinks a hidden word in Morse code.
// Wiring: red LED = pin 8 with a 220 ohm resistor to GND. The little light on the board blinks too.
// Type a new word in the serial monitor and press Enter to change the secret.

const int LAMP = 8;
const int DOT_MS = 250;   // make this smaller to send faster

char message[17] = "HELLO";   // the secret word (letters, numbers and spaces)

const char *const LETTERS[] = {
  ".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---",
  "-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",
  "..-", "...-", ".--", "-..-", "-.--", "--.."};
const char *const DIGITS[] = {
  "-----", ".----", "..---", "...--", "....-", ".....", "-....", "--...", "---..", "----."};

void lamp(bool on) {
  digitalWrite(LAMP, on);
  digitalWrite(LED_BUILTIN, on);
}

void sendCharacter(char c) {
  c = toupper(c);
  const char *code;
  if (c >= 'A' && c <= 'Z')      code = LETTERS[c - 'A'];
  else if (c >= '0' && c <= '9') code = DIGITS[c - '0'];
  else { delay(DOT_MS * 4); return; }   // anything else is a gap between words

  Serial.println(code);   // shows the dots and dashes, but not the answer
  for (const char *s = code; *s; s++) {
    lamp(true);
    delay(*s == '.' ? DOT_MS : DOT_MS * 3);
    lamp(false);
    delay(DOT_MS);
  }
  delay(DOT_MS * 2);   // pause between letters
}

void readNewMessage() {
  if (!Serial.available()) return;
  char typed[17];
  int n = Serial.readBytesUntil('\n', typed, 16);
  while (n > 0 && (typed[n - 1] == '\r' || typed[n - 1] == ' ')) n--;
  typed[n] = '\0';
  while (Serial.available()) Serial.read();   // drop anything too long
  if (n > 0) {
    strcpy(message, typed);
    Serial.println("New secret saved!");
  }
}

void setup() {
  pinMode(LAMP, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  readNewMessage();
  Serial.println("--- sending the secret ---");
  for (int i = 0; message[i]; i++) sendCharacter(message[i]);
  delay(DOT_MS * 12);
}
