#include <ESP8266WiFi.h>
#include <ESP8266HTTPClient.h>
#include <WiFiClientSecure.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

char ssid[] = "YOUR_WIFI_NAME";
char pass[] = "YOUR_WIFI_PASSWORD";

String apiKey = "YOUR_THINGSPEAK_WRITE_API_KEY";
const char* server = "api.thingspeak.com";
String scriptURL = "YOUR_GOOGLE_APPS_SCRIPT_WEB_APP_URL";

LiquidCrystal_I2C lcd(0x27, 16, 2);

int gasSensor = A0;
int buzzer = D5;
int redLED = D6;
int greenLED = D7;
int baseline = 0;
int thresholdOffset = 50;

unsigned long lastSend = 0;
bool lastState = 0;

WiFiClient client;

bool sendEmail(int gasValue, String status, int baseline) {
  if (WiFi.status() != WL_CONNECTED) return false;

  WiFiClientSecure secureClient;
  secureClient.setInsecure();

  HTTPClient http;

  String fullUrl = scriptURL +
                   "?value1=" + String(gasValue) +
                   "&value2=" + String(status) +
                   "&value3=" + String(baseline);

  Serial.println("===== EMAIL REQUEST URL =====");
  Serial.println(fullUrl);

  http.setFollowRedirects(HTTPC_STRICT_FOLLOW_REDIRECTS);
  http.begin(secureClient, fullUrl);

  int httpCode = http.GET();

  Serial.print("HTTP Code: ");
  Serial.println(httpCode);

  String response = http.getString();

  Serial.println("Response:");
  Serial.println(response);

  http.end();

  return (response.indexOf("Email Sent") != -1);
}

void setup() {
  Serial.begin(9600);

  pinMode(buzzer, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);

  digitalWrite(buzzer, LOW);
  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, LOW);

  lcd.begin();
  lcd.backlight();
  lcd.print("Gas Detector");

  delay(2000);
  lcd.clear();

  WiFi.begin(ssid, pass);

  lcd.print("Connecting...");
  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(".");
    delay(500);
  }

  lcd.clear();
  lcd.print("WiFi Connected");
  delay(1000);

  lcd.clear();
  lcd.print("Calibrating...");

  int sum = 0;

  for (int i = 0; i < 50; i++) {
    sum += analogRead(gasSensor);
    delay(20);
  }

  baseline = sum / 50;

  lcd.clear();
  lcd.print("Base:");
  lcd.print(baseline);
  delay(2000);
  lcd.clear();
}

void loop() {
  int gasValue = analogRead(gasSensor);

  Serial.print("Gas Value: ");
  Serial.println(gasValue);

  lcd.setCursor(0, 0);
  lcd.print("Gas:");
  lcd.print(gasValue);
  lcd.print("    ");

  int statusValue;

  if (gasValue > (baseline + thresholdOffset)) {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    digitalWrite(buzzer, HIGH);

    lcd.setCursor(0, 1);
    lcd.print("ALERT          ");

    statusValue = 1;
  } else {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    digitalWrite(buzzer, LOW);

    lcd.setCursor(0, 1);
    lcd.print("SAFE           ");

    statusValue = 0;
  }

  if (millis() - lastSend > 15000) {
    lastSend = millis();

    if (client.connect(server, 80)) {
      String url = "/update?api_key=" + apiKey +
                   "&field1=" + String(gasValue) +
                   "&field2=" + String(statusValue);

      client.print(String("GET ") + url + " HTTP/1.1\r\n" +
                   "Host: api.thingspeak.com\r\n" +
                   "Connection: close\r\n\r\n");
    }

    client.stop();
  }

  if (statusValue == 1 && lastState == 0) {
    bool emailStatus = sendEmail(gasValue, "DANGER", baseline);

    if (emailStatus) {
      lcd.setCursor(0, 1);
      lcd.print("ALERT SENT     ");
    } else {
      lcd.setCursor(0, 1);
      lcd.print("MAIL FAILED    ");
    }

    delay(2000);
    lastState = 1;

  } else if (statusValue == 0 && lastState == 1) {
    bool emailStatus = sendEmail(gasValue, "SAFE", baseline);

    if (emailStatus) {
      lcd.setCursor(0, 1);
      lcd.print("SAFE SENT      ");
    } else {
      lcd.setCursor(0, 1);
      lcd.print("MAIL FAILED    ");
    }

    delay(2000);
    lastState = 0;
  }
}

