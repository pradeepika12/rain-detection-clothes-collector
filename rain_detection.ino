#include <Servo.h>   // Include the Servo library

Servo servoMotor;    // Create a servo object

// Pin definitions
const int rainSensorPin = A0;   // Analog pin connected to rain sensor AO
const int servoPin = 9;         // Digital pin connected to servo signal

int sensorValue = 0;            // Variable to store sensor reading
int threshold = 500;            // Rain detection threshold (adjust if needed)

bool isRaining = false;         // Track previous rain status

void setup() {
  Serial.begin(9600);                  // Start serial communication
  servoMotor.attach(servoPin);        // Attach the servo to pin 9
  servoMotor.write(0);                // Set initial position to 0°
  Serial.println("System Ready");
}

void loop() {
  sensorValue = analogRead(rainSensorPin);  // Read rain sensor value

  Serial.print("Rain Sensor Value: ");
  Serial.println(sensorValue);

  // Determine current rain state
  bool currentRainState = (sensorValue < threshold);

  // Check if rain state changed (from dry ↔ raining)
  if (currentRainState != isRaining) {
    isRaining = currentRainState;  // Update stored rain state

    if (isRaining) {
      Serial.println("Rain Detected! Moving servo to 90°");
      servoMotor.write(90);   // Move servo to 90°
    } else {
      Serial.println("No Rain. Moving servo back to 0°");
      servoMotor.write(0);    // Move servo back to 0°
    }

    delay(1000);  // Allow time for servo to rotate
  }

  delay(500);  // Check again after delay
}
