#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <DHT.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// Wi-Fi Configuration
const char* ssid = "YOUR_WIFI_NAME";
const char* password = "YOUR_WIFI_PASSWORD";

// KiwisIoT Configuration
KiwisIoT kiwisiot(ssid, password, "YOUR_TOPIC");

// DHT11 Configuration
#define DHTPIN D4
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

// DS18B20 Configuration
#define ONE_WIRE_BUS D5

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature ds18b20(&oneWire);

// Vaccine Storage Temperature Limits
const float minimumTemperature = 2.0;
const float maximumTemperature = 8.0;

// Timing
unsigned long lastSendTime = 0;
const unsigned long sendInterval = 5000;

void setup() {

  Serial.begin(115200);

  // Initialize DHT11
  dht.begin();

  // Initialize DS18B20
  ds18b20.begin();

  Serial.println();
  Serial.println("Smart Cold Chain Vaccine Monitoring");

  // Initialize KiwisIoT
  kiwisiot.begin();
}

void loop() {

  // Maintain KiwisIoT communication
  kiwisiot.run();

  if (millis() - lastSendTime >= sendInterval) {

    lastSendTime = millis();

    // Read DS18B20 Storage Temperature
    ds18b20.requestTemperatures();

    float storageTemperature =
        ds18b20.getTempCByIndex(0);

    // Read DHT11 Environmental Data
    float environmentTemperature =
        dht.readTemperature();

    float humidity =
        dht.readHumidity();

    // Check DS18B20 Reading
    if (storageTemperature == DEVICE_DISCONNECTED_C ||
        storageTemperature < -55.0 ||
        storageTemperature > 125.0) {

      Serial.println("DS18B20 Sensor Error");

    } else {

      // Determine Storage Temperature Status
      String temperatureStatus;

      if (storageTemperature < minimumTemperature) {

        temperatureStatus = "LOW TEMPERATURE";

      } else if (storageTemperature > maximumTemperature) {

        temperatureStatus = "HIGH TEMPERATURE";

      } else {

        temperatureStatus = "NORMAL RANGE";
      }

      // Display Storage Temperature
      Serial.println("----------------------------");

      Serial.print("Vaccine Storage Temperature: ");
      Serial.print(storageTemperature);
      Serial.println(" C");

      Serial.print("Temperature Status: ");
      Serial.println(temperatureStatus);

      // Send Storage Temperature
      kiwisiot.send("0", storageTemperature);

      // Send Temperature Status
      kiwisiot.send("3", temperatureStatus);
    }

    // Check DHT11 Readings
    if (!isnan(environmentTemperature) &&
        !isnan(humidity)) {

      Serial.print("Environment Temperature: ");
      Serial.print(environmentTemperature);
      Serial.println(" C");

      Serial.print("Environment Humidity: ");
      Serial.print(humidity);
      Serial.println(" %");

      // Send Environmental Data
      kiwisiot.send("1", environmentTemperature);
      kiwisiot.send("2", humidity);

    } else {

      Serial.println("DHT11 Sensor Error");
    }
  }
}