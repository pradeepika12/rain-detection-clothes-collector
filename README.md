# Automatic Rain Detection and Clothes Collection System

An Arduino-based system that detects rain using a rain sensor and automatically retracts clothes using a servo motor.

## Problem
Clothes left outside get wet during sudden rain. This project detects rain and moves a servo to retract the clothes automatically.

## Components Used
- Arduino UNO (ATmega328P)
- Rain sensor module (sensing pad + comparator module)
- Servo motor (SG90 type)
- Jumper wires and USB power

## Circuit Connections
| Component | Arduino Pin |
|---|---|
| Rain sensor VCC | 5V |
| Rain sensor GND | GND |
| Rain sensor AO | A0 |
| Servo signal (orange) | D9 |
| Servo VCC (red) | 5V |
| Servo GND (brown) | GND |

## Circuit Diagram
![Circuit Diagram](circuit.jpg)

*Reference circuit diagram (source: ArduinoGetStarted.com).*

## How It Works
1. The rain sensing pad has parallel conductive tracks. When water drops fall on it, resistance decreases.
2. The sensor module converts this change into a voltage on its analog output (AO).
3. Arduino reads the value on A0 using analogRead() (range 0 to 1023).
4. If the value is below the threshold (500), rain is detected.
5. Arduino rotates the servo from 0 to 90 degrees to retract the clothes.
6. When the sensor is dry again, the servo returns to 0 degrees.
7. The servo moves only when the rain state changes, so it does not keep re-triggering.

## Serial Monitor Output
Sensor values and status messages are printed at 9600 baud.

## Code
See [rain_detection.ino](rain_detection.ino)

## Installation and Placement
- Place the sensing pad in an open area where it can detect rainfall.
- Tilt the pad at about 20 degrees so water drains off.
- The sensor module is not waterproof. Keep only the sensing pad exposed to water.

## What I Learned
- Reading analog sensors with analogRead()
- Threshold-based control logic
- Servo control using the Servo library
- State tracking to avoid repeated triggering
- Debugging wiring and sensor calibration

## Future Improvements
- Add hysteresis (two thresholds) to avoid noise-based toggling
- Add buzzer or app alert for rain
- Use ESP32 for remote monitoring
