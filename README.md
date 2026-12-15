
# Smart Hazardous Gas Detection System

An IoT-based hazardous gas detection and monitoring system using ESP8266, cloud visualization, and automated email alerts.

## Project Overview

The Smart Hazardous Gas Detection System is designed to monitor gas levels and identify potentially hazardous conditions.

The ESP8266 collects gas sensor readings and evaluates them against a predefined baseline and threshold. Sensor information is sent to ThingSpeak for cloud-based visualization, while Google Apps Script enables automated email notifications.

## Features

- Gas level monitoring using a gas sensor.
- ESP8266-based data processing.
- Baseline and threshold-based gas detection.
- SAFE and DANGER status identification.
- Cloud data visualization using ThingSpeak.
- Automated email alerts using Google Apps Script.
- Remote monitoring of sensor readings.

## System Architecture

1. Gas sensor detects the surrounding gas level.
2. ESP8266 reads and processes sensor data.
3. The measured value is compared with the configured threshold.
4. The system identifies the gas condition.
5. Sensor readings are uploaded to ThingSpeak.
6. Google Apps Script sends email notifications.

## Hardware and Software

### Hardware
- ESP8266 NodeMCU
- Gas sensor
- Connecting wires
- USB power supply

### Software and Platforms
- Arduino IDE
- Embedded C/C++
- ThingSpeak
- Google Apps Script
- Gmail

## Detection Parameters

| Parameter | Value |
|---|---:|
| Baseline | 300 |
| Threshold | 350 |
| Example danger reading | 614 |
| Example safe reading | 250 |

*These are example values from the demonstrated email outputs.*

## Email Alert Demonstration

The system generates email notifications containing the gas level, detection status, baseline, and timestamp.

![Email Alert Outputs](images/email_alert_outputs.png)

## Cloud Integration

### ThingSpeak
Used for cloud-based visualization of gas sensor readings.

See [ThingSpeak Documentation](cloud/thingspeak.md).

### Google Apps Script
Used to process incoming sensor parameters and send automated email notifications.

See [Email Alert Script](cloud/email_alert_script.gs).

## Project Structure

    smart-hazardous-gas-detection/
    ├── circuit/
    ├── cloud/
    │   ├── README.md
    │   ├── email_alert_script.gs
    │   └── thingspeak.md
    ├── docs/
    │   ├── README.md
    │   └── project_report.pdf
    ├── images/
    ├── src/
    └── README.md

## Documentation

- [Circuit Documentation](circuit/)
- [Cloud Integration](cloud/)
- [Project Report](docs/project_report.pdf)
- [Output Images](images/)
- [Source Code](src/)

## Future Enhancements

- Mobile application integration.
- SMS and push notifications.
- Multiple gas sensor support.
- Improved calibration and detection accuracy.
- Real-time dashboard enhancements.

## Conclusion

This project demonstrates an IoT-based approach to hazardous gas monitoring by combining sensor-based detection, ESP8266 processing, cloud visualization, and automated email notifications.

It provides a foundation for developing smart gas monitoring and alert systems.
