
# Cloud Integration

The project uses cloud services for remote monitoring
and automated email notifications.

## 1. ThingSpeak
- Receives gas sensor readings from ESP8266.
- Displays sensor data through graphical visualizations.
- Supports remote monitoring.

## 2. Google Apps Script
- Receives gas sensor values through HTTP GET requests.
- Processes gas level, status and baseline values.
- Sends automated email notifications using GmailApp.

## 3. Email Notification
The system sends notifications when the gas status
changes between SAFE and DANGER.

## 4. Data Parameters

| Parameter | Description |
|---|---|
| value1 | Gas sensor reading |
| value2 | Gas status |
| value3 | Baseline value |

## 5. Output
The system generates email alerts containing:
- Gas level
- Detection status
- Baseline value
- Timestamp
