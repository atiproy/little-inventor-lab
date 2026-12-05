// ESP32 project 2: Phone Lights. The ESP32 makes its own Wi-Fi, and a phone page switches the lights.
// Wiring: LEDs on GPIO 25 (red), 26 (yellow), 27 (green), each with a 220 ohm resistor to GND.
// Play:   join the Wi-Fi network below on a phone, then open http://192.168.4.1
// No internet or home router is involved.

#include <WiFi.h>
#include <WebServer.h>

const char *WIFI_NAME = "LittleInventor";
const char *WIFI_PASSWORD = "changeme123";   // choose your own, at least 8 characters

const int LEDS[] = {25, 26, 27};
const char *const NAMES[] = {"Red", "Yellow", "Green"};
const char *const COLOURS[] = {"#e53935", "#fbc02d", "#43a047"};

WebServer server(80);
bool lit[3] = {false, false, false};
bool party = false;

String button(const String &link, const String &label, const String &colour) {
  return "<a href='" + link + "' style='display:block;margin:16px;padding:28px;border-radius:20px;"
         "font-size:28px;color:#fff;text-decoration:none;background:" + colour + "'>" + label + "</a>";
}

void showPage() {
  String page = "<!DOCTYPE html><html><head><meta charset='utf-8'>"
                "<meta name='viewport' content='width=device-width,initial-scale=1'>"
                "<title>My Lights</title></head>"
                "<body style='font-family:sans-serif;text-align:center;background:#1a1a2e;color:#fff'>"
                "<h1>My Magic Lights</h1>";
  for (int i = 0; i < 3; i++) {
    page += button("/toggle?led=" + String(i), String(NAMES[i]) + (lit[i] ? " is ON" : " is off"), COLOURS[i]);
  }
  page += button("/party", party ? "Stop the party" : "PARTY!", "#8e24aa");
  page += "</body></html>";
  server.send(200, "text/html", page);
}

void goHome() {
  server.sendHeader("Location", "/");
  server.send(303);
}

void applyLights() {
  for (int i = 0; i < 3; i++) digitalWrite(LEDS[i], lit[i]);
}

void toggle() {
  if (server.hasArg("led")) {
    int i = server.arg("led").toInt();
    if (i >= 0 && i < 3) {
      party = false;
      lit[i] = !lit[i];
      applyLights();
      Serial.printf("%s %s\n", NAMES[i], lit[i] ? "on" : "off");
    }
  }
  goHome();
}

void toggleParty() {
  party = !party;
  if (!party) applyLights();
  goHome();
}

void setup() {
  Serial.begin(115200);
  for (int pin : LEDS) pinMode(pin, OUTPUT);
  WiFi.mode(WIFI_AP);
  if (!WiFi.softAP(WIFI_NAME, WIFI_PASSWORD)) Serial.println("Wi-Fi did not start. Check the password length.");
  server.on("/", showPage);
  server.on("/toggle", toggle);
  server.on("/party", toggleParty);
  server.begin();
  Serial.print("Join Wi-Fi \""); Serial.print(WIFI_NAME);
  Serial.print("\" then open http://"); Serial.println(WiFi.softAPIP());
}

void loop() {
  server.handleClient();
  static unsigned long changed = 0;
  if (party && millis() - changed > 150) {
    changed = millis();
    for (int pin : LEDS) digitalWrite(pin, random(2));
  }
  delay(2);
}
