
# Circuit Diagram and Pin Connections

## Components
- NodeMCU ESP8266
- MQ-2 Gas Sensor
- 16x2 I2C LCD
- Buzzer
- Red LED
- Green LED

## Pin Connections

| Component | NodeMCU Pin |
|---|---|
| MQ-2 Analog Output | A0 |
| Buzzer | D5 |
| Red LED | D6 |
| Green LED | D7 |
| LCD SDA | D2 (GPIO4) |
| LCD SCL | D1 (GPIO5) |
| LCD I2C Address | 0x27 |

## Working Principle
The MQ-2 sensor monitors gas concentration.
The ESP8266 processes the sensor readings and
activates the buzzer and red LED when the
measured value exceeds the calibrated threshold.

Under safe conditions, the green LED remains ON.
