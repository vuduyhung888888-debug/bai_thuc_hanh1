#include <Arduino.h>
#include "DHT.h"
#include <Adafruit_Sensor.h>

#define DHTPIN 4
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
}

void loop() {
  delay(2000);

  float h = dht.readHumidity();
  float t = dht.readTemperature();

  if (isnan(h) || isnan(t)) {
    Serial.println("Loi doc cam bien hung!");
    return;
  }

  Serial.print("Do am: ");
  Serial.print(h);
  Serial.print(" % | Nhiet do: ");
  Serial.print(t);
  Serial.println(" C");
}
