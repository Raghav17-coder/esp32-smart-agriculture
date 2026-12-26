# ESP32-Based Smart Agriculture Monitoring System

## 1. Project Overview

The **ESP32-Based Smart Agriculture Monitoring System** is an IoT-based project designed to monitor soil moisture and environmental conditions in real time.

The system uses an ESP32 microcontroller interfaced with sensors to collect environmental data. The collected information is processed and can be displayed on a remote monitoring dashboard using the Blynk IoT platform.

The project demonstrates the practical application of embedded systems, sensor interfacing, wireless communication and IoT-based monitoring in agriculture.

## 2. Objectives

- Monitor soil moisture levels using a soil moisture sensor.
- Measure temperature and humidity using a DHT11 sensor.
- Interface multiple sensors with an ESP32 microcontroller.
- Transmit sensor data through Wi-Fi.
- Visualize environmental parameters using a Blynk dashboard.
- Explore the use of IoT technology in smart agriculture.

## 3. Components Used

| Component | Purpose |
| ESP32 Development Board | Main microcontroller and Wi-Fi communication |
| Soil Moisture Sensor | Measures soil moisture |
| DHT11 Sensor | Measures temperature and humidity |
| Jumper Wires | Electrical connections |
| USB Power Supply | Powers the ESP32 |
| Breadboard (if used) | Prototyping and circuit connections |

## 4. System Architecture

The system follows this basic architecture:

**Sensors → ESP32 → Wi-Fi → Blynk IoT Dashboard**

1. The soil moisture sensor measures the moisture level in the soil.
2. The DHT11 sensor measures temperature and humidity.
3. The ESP32 collects and processes the sensor readings.
4. The ESP32 uses Wi-Fi to communicate with the Blynk platform.
5. The dashboard is configured to display the collected parameters.

## 5. Circuit Connections

The sensors are interfaced with the ESP32 using their respective analog and digital connections.

- Soil Moisture Sensor: Analog output connected to an ESP32 ADC pin.
- DHT11 Sensor: Data output connected to an ESP32 GPIO pin.
- Power and ground connections are shared according to the sensor specifications.

<img width="1095" height="592" alt="circuit_diagram" src="https://github.com/user-attachments/assets/912c37ab-586a-4e30-8ab5-cbe90f527c45" />


## 6. Software and Technologies

- Arduino IDE
- Embedded C/C++ (Arduino framework)
- ESP32 Wi-Fi
- Blynk IoT Platform
- Sensor interfacing
- Analog data acquisition

## 7. Project Structure

```text
esp32-smart-agriculture/
│
├── Code/
│   └── smart_agriculture.ino
│
├── Circuit_Diagram/
│   └── circuit_diagram.png
│
├── Images/
│   └── dashboard.jpg
|
|
├── Project_Report.pdf
│
└── README.md
```

## 8. Dashboard

The Blynk dashboard is configured with gauge widgets to visualize:

- Temperature (°C)
- Humidity (%)
- Soil Moisture (%)

<img width="1647" height="747" alt="dashboard" src="https://github.com/user-attachments/assets/f1b43a96-c492-4b48-b54f-6c473967718d" />


## 9. Testing and Results

The system is intended to be evaluated under different soil conditions:

- Dry soil
- Moderately moist soil
- Wet soil

The sensor's raw ADC output can be compared across these conditions to evaluate its response.

## 10. Applications

- Smart agriculture
- Soil condition monitoring
- Greenhouse monitoring
- Plant growth research
- IoT-based environmental monitoring

## 11. Limitations

- Sensor readings may vary depending on soil type and sensor placement.
- Soil moisture measurements require calibration.
- Wi-Fi connectivity is required for remote dashboard monitoring.
- The system monitors conditions; it does not automatically control irrigation.

## 12. Future Improvements

- Add automatic irrigation using a relay and water pump.
- Implement data logging for long-term analysis.
- Add alerts when soil moisture falls below a selected threshold.
- Improve sensor calibration and measurement accuracy.
- Develop a more detailed web-based monitoring interface.

## 13. Author

**Raghav Garg**  
B.E. Electronics, Instrumentation and Control Engineering  
Thapar Institute of Engineering and Technology

**Project Domain:** Embedded Systems | IoT | Sensors and Instrumentation


*This project was developed as a practical exploration of sensor interfacing, embedded systems and IoT-based agricultural monitoring.*
