# Smart Hazardous Gas Detection Module

## Project Overview

The Smart Hazardous Gas Detection Module is an IoT-based safety system designed to detect hazardous gases such as LPG, smoke, methane and other combustible gases.

The system uses an ESP8266 Wi-Fi microcontroller and an MQ-2 gas sensor to continuously monitor gas concentration levels. When the detected gas level exceeds a predefined threshold, the system activates local warning indicators and sends remote notifications through IoT connectivity.

## Objectives

- Detect hazardous gas leakage in real time.
- Monitor gas concentration using the MQ-2 sensor.
- Generate alerts through a buzzer, LEDs and LCD display.
- Send email notifications during hazardous conditions.
- Upload sensor readings to ThingSpeak for remote monitoring.

## Hardware Components

- ESP8266 Wi-Fi Module
- MQ-2 Gas Sensor
- LCD Display
- Buzzer
- LEDs
- 330Ω Resistors
- Breadboard and Jumper Wires
- Power Supply

## Software and Technologies

- Arduino IDE
- Embedded C/C++
- Internet of Things (IoT)
- ThingSpeak Cloud Platform
- Webhook / Email Notification

## Working Principle

1. The MQ-2 sensor continuously monitors the surrounding environment.
2. The ESP8266 reads and processes the sensor values.
3. If gas concentration exceeds the predefined threshold, the buzzer and red LED are activated.
4. The LCD displays the gas status and warning message.
5. The ESP8266 sends email alerts through a Webhook service.
6. Sensor data is uploaded to ThingSpeak for remote monitoring and analysis.

## Results

The system successfully demonstrates hazardous gas detection, local warning alerts, remote email notifications and cloud-based sensor data monitoring.

## Applications

- Domestic LPG leakage detection.
- Industrial safety monitoring.
- Gas storage facilities.
- Laboratories and research centers.
- Smart building safety systems.

## Future Scope

- Mobile application integration.
- SMS and additional notification services.
- Improved gas concentration calibration.
- Integration with automated ventilation systems.
- Expansion to multiple gas sensors.

## Project Documentation

Refer to the `docs/` folder for the complete project report and the `images/` folder for diagrams and implementation results.

## Author

Siva Sankar Alladi

B.Tech – Electronics and Communication / Instrumentation Engineering

GitHub: https://github.com/sivasankarladi10
