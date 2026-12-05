// Project 6: Weather Buddy. Shows temperature and humidity, and notices when you breathe on it.
// Wiring: sensor + = 5V, - = GND, data = A3. Screen wired as in Project 5.

#include <LiquidCrystal.h>
#include <DHT.h>

#define SENSOR_TYPE DHT11   // blue sensor = DHT11; white sensor = DHT22

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);
DHT sensor(A3, SENSOR_TYPE);

float usualHumidity = -1;   // slowly follows the room, so a sudden jump stands out

void showLine(int row, const String &text) {
  String padded = text;
  while (padded.length() < 16) padded += ' ';
  lcd.setCursor(0, row);
  lcd.print(padded.substring(0, 16));
}

void setup() {
  Serial.begin(115200);
  lcd.begin(16, 2);
  sensor.begin();
  showLine(0, "Weather Buddy");
  showLine(1, "Waking up...");
  delay(2000);
}

void loop() {
  float temperature = sensor.readTemperature();   // Celsius
  float humidity = sensor.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    showLine(0, "Sensor sleeping?");
    showLine(1, "Check wires");
    Serial.println("No reading from the sensor");
    delay(2000);
    return;
  }

  if (usualHumidity < 0) usualHumidity = humidity;
  bool breath = humidity > usualHumidity + 8;

  showLine(0, String(temperature, 0) + " C   " + String(humidity, 0) + "% wet");
  if (breath)                 showLine(1, "You blew on me!");
  else if (temperature >= 32) showLine(1, "Phew, I'm hot!");
  else if (temperature <= 18) showLine(1, "Brrr, I'm cold!");
  else                        showLine(1, "I feel happy :)");

  Serial.print(temperature); Serial.print(" C, "); Serial.print(humidity); Serial.println(" %");

  if (!breath) usualHumidity = usualHumidity * 0.9 + humidity * 0.1;
  delay(2000);   // this sensor is slow; asking faster does not help
}
