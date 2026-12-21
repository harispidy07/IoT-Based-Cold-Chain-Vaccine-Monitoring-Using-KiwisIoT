# Smart Cold Chain Vaccine Monitoring System Using KiwisIoT 💉

## 🚀 About the Project

The **Smart Cold Chain Vaccine Monitoring System** is an IoT-based project designed to monitor vaccine storage temperature and surrounding environmental conditions using an ESP8266 NodeMCU, DS18B20 digital temperature sensor, and DHT11 temperature and humidity sensor.

The DS18B20 sensor monitors the temperature inside the vaccine storage environment, while the DHT11 sensor measures the surrounding environmental temperature and humidity.

The ESP8266 collects the sensor readings, processes the information, and sends the data to the KiwisIoT cloud platform through Wi-Fi.

Users can remotely monitor vaccine storage temperature and environmental conditions through the KiwisIoT dashboard.

## ✨ Features

- Vaccine storage temperature monitoring.
- Environmental temperature monitoring.
- Environmental humidity monitoring.
- Basic temperature status classification.
- High and low temperature condition detection.
- Remote monitoring through KiwisIoT.
- Wireless cloud data transmission through Wi-Fi.

## 🛠️ Hardware Components

- ESP8266 NodeMCU
- DS18B20 Digital Temperature Sensor
- DHT11 Temperature and Humidity Sensor
- 4.7kΩ Pull-up Resistor
- Connecting Wires
- USB Cable
- Wi-Fi Router or Mobile Hotspot

## 🔌 Circuit Connections

| Component    | ESP8266 NodeMCU |
| ------------ | --------------- |
| DS18B20 DATA | D5 (GPIO14)     |
| DS18B20 VCC  | 3.3V            |
| DS18B20 GND  | GND             |
| DHT11 DATA   | D4 (GPIO2)      |
| DHT11 VCC    | 3.3V            |
| DHT11 GND    | GND             |

**Important:** Connect a 4.7kΩ pull-up resistor between the DS18B20 DATA line and 3.3V. If using a bare DHT11 sensor, provide the appropriate DATA pull-up resistor according to its specifications.

## ☁️ KiwisIoT Dashboard

The KiwisIoT platform is used to receive and monitor vaccine storage and environmental information remotely.

The project uses the following dashboard channels:

| Channel | Data                             | Type   |
| ------- | -------------------------------- | ------ |
| 0       | Vaccine Storage Temperature (°C) | Float  |
| 1       | Environmental Temperature (°C)   | Float  |
| 2       | Environmental Humidity (%)       | Float  |
| 3       | Temperature Status               | String |

The dashboard displays vaccine storage temperature, environmental temperature, humidity, and storage temperature status.

The demonstration program uses a configurable temperature range of 2°C to 8°C. Actual vaccine storage requirements depend on the specific vaccine and its manufacturer's instructions.

## ⚙️ How It Works

1. The ESP8266 NodeMCU initializes the DS18B20 and DHT11 sensors.
2. The DS18B20 measures temperature at the selected vaccine storage monitoring point.
3. The DHT11 measures surrounding environmental temperature and humidity.
4. The ESP8266 collects and processes the sensor readings.
5. The program compares the storage temperature with the configured lower and upper limits.
6. If the temperature falls below 2°C, the system reports LOW TEMPERATURE.
7. If the temperature exceeds 8°C, the system reports HIGH TEMPERATURE.
8. If the temperature remains within the configured range, the system reports NORMAL RANGE.
9. The ESP8266 sends the collected information to the KiwisIoT cloud platform through Wi-Fi.
10. Users can remotely monitor the vaccine storage conditions through the KiwisIoT dashboard.

## 💻 Software Requirements

- Arduino IDE
- ESP8266 Board Package
- DHT Sensor Library
- OneWire Library
- DallasTemperature Library
- KiwisIoT Library

The KiwisIoT library is included in the GitHub repository.

## 🚀 Applications

- Vaccine storage temperature monitoring.
- Medical cold chain monitoring prototypes.
- Pharmaceutical storage monitoring.
- Healthcare facility environmental monitoring.
- Temperature-controlled storage research.
- IoT-based healthcare monitoring applications.

## 🔮 Future Improvements

- Mobile application notifications.
- Audible temperature alerts.
- Offline temperature data logging.
- Battery backup monitoring.
- Refrigerator door monitoring.
- Multiple vaccine storage unit monitoring.
- Automatic temperature control using suitable hardware.
- Historical temperature analysis.

## ⚠️ Disclaimer

This project is an educational IoT monitoring prototype and is not a validated or certified vaccine cold chain monitoring system.

The DS18B20 and DHT11 readings must not be treated as proof that vaccines are safe or suitable for use. Sensor calibration, probe placement, monitoring continuity, and independent verification are important for actual cold chain applications.

The example temperature range of 2°C to 8°C is not universal for all vaccines. Always follow the specific vaccine manufacturer's storage instructions and applicable healthcare guidelines.

Use calibrated monitoring equipment and approved procedures for actual vaccine storage and transportation.

## 📖 Project Tutorial

For the complete project explanation, hardware connections, Arduino code, and implementation procedure, visit the Hackster tutorial:

[**Smart Cold Chain Vaccine Monitoring Using KiwisIoT**](https://www.hackster.io/harispidy07/iot-based-cold-chain-vaccine-monitoring-using-kiwisiot-6496d2)

## 🔗 Useful KiwisIoT Links

- **KiwisIoT Website:** [https://kiwisiot.in](https://kiwisiot.in)
- **KiwisIoT Projects:** [https://github.com/Kiwistron/KiwisIoT-Projects](https://github.com/Kiwistron/KiwisIoT-Projects)

---

⭐ If you find this project useful, feel free to explore, learn, and build your own IoT-based cold chain monitoring applications!

**Developed using ESP8266, DS18B20, DHT11, and KiwisIoT.**
