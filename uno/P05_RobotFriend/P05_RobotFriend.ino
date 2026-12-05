// Project 5: Robot Friend. A face on the screen that says hello when someone comes close.
// Wiring (16-pin screen): RS=12, E=11, D4=5, D5=4, D6=3, D7=2. Full table in the parent guide.
//         distance sensor VCC = 5V, TRIG = A1, ECHO = A2, GND = GND.

#include <LiquidCrystal.h>

const char CHILD_NAME[] = "Buddy";   // put your child's name here (up to 9 letters)

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
const int TRIG = A1, ECHO = A2;

byte eyeOpen[8]   = {0b00000, 0b01110, 0b11111, 0b11011, 0b11111, 0b01110, 0b00000, 0b00000};
byte eyeClosed[8] = {0b00000, 0b00000, 0b00000, 0b11111, 0b00000, 0b00000, 0b00000, 0b00000};
byte heart[8]     = {0b00000, 0b01010, 0b11111, 0b11111, 0b01110, 0b00100, 0b00000, 0b00000};

int mood = -1;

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

void drawFace(byte eye) {
  lcd.setCursor(5, 0); lcd.write(eye);
  lcd.setCursor(10, 0); lcd.write(eye);
}

void setup() {
  pinMode(TRIG, OUTPUT); pinMode(ECHO, INPUT);
  Serial.begin(115200);
  lcd.begin(16, 2);
  lcd.createChar(1, eyeOpen);
  lcd.createChar(2, eyeClosed);
  lcd.createChar(3, heart);
}

void loop() {
  long cm = distanceCm();
  int newMood = cm < 10 ? 2 : (cm < 50 ? 1 : 0);

  if (newMood != mood) {   // redraw only on a change, so the screen does not flicker
    mood = newMood;
    lcd.clear();
    if (mood == 0) {
      drawFace(2);
      lcd.setCursor(4, 1); lcd.print("Zzz...");
    } else if (mood == 1) {
      drawFace(1);
      lcd.setCursor(0, 1); lcd.print("Hello "); lcd.print(CHILD_NAME); lcd.print("!");
    } else {
      drawFace(3);
      lcd.setCursor(2, 1); lcd.print("Big hug! :)");
    }
    Serial.print("distance "); Serial.print(cm); Serial.print(" cm, mood "); Serial.println(mood);
  }

  if (mood == 1 && random(20) == 0) {   // blink now and then
    drawFace(2); delay(150); drawFace(1);
  }
  delay(150);
}
