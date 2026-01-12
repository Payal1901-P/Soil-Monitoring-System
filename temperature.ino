#define BLYNK_TEMPLATE_ID "TMPL3pjyxm9Yw"
#define BLYNK_TEMPLATE_NAME "soil moisture"
#define BLYNK_AUTH_TOKEN "0IyhR7zhCxQb90VvjyOBEgjqH_q2m62T"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>
#include "DHT.h"

// WiFi credentials
char ssid[] = "P";
char pass[] = "12345678";

// DHT Sensor
#define DHTPIN 15
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

// Soil Moisture
#define SOIL_PIN 34

// Buzzer
#define BUZZER_PIN 26

BlynkTimer timer;

void sendSensorData() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  int soilValue = analogRead(SOIL_PIN);
  int moisturePercent = map(soilValue, 4095, 0, 0, 100); // Adjust if needed

  if (isnan(h) || isnan(t)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  Serial.print("Temp: "); Serial.print(t);
  Serial.print(" °C, Humidity: "); Serial.print(h);
  Serial.print(" %, Soil Moisture: "); Serial.println(moisturePercent);

  // Send to Blynk
  Blynk.virtualWrite(V0, t);
  Blynk.virtualWrite(V1, h);
  Blynk.virtualWrite(V2, moisturePercent);

  // Buzzer condition
  if (moisturePercent < 30 || h < 40) {
    digitalWrite(BUZZER_PIN, HIGH); // Turn on buzzer
  } else {
    digitalWrite(BUZZER_PIN, LOW);  // Turn off buzzer
  }
}

void setup() {
  Serial.begin(115200);
  dht.begin();

  pinMode(SOIL_PIN, INPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  timer.setInterval(2000L, sendSensorData);  // Every 2 seconds
}

void loop() {
  Blynk.run();
  timer.run();  // Make sure this is retyped, not copy-pasted
}
