# Program 10: Calculate ultrasonic distance

[Open Arduino sketch](10_Ultrasonic_Distance.ino)

## Pin connections

TRIG → GPIO27; ECHO → GPIO33 through level shifting if 5V; VCC per sensor rating (HC-SR04 usually 5V); common GND.

## Libraries

No library

## Code

```cpp
const int trigPin = 27, echoPin = 33;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    Serial.println("No echo");
  } else {
    float distance = duration * 0.0343 / 2;
    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.println(" cm");
  }
  delay(1000);
}
```

## Expected output

Example: Distance: 25.4 cm (Serial 9600); No echo if no return.

## Kit notes

Manual D3/D1 conflict with ESP32 serial pins; use GPIO27/33. A 5V HC-SR04 echo requires a divider/level shifter before ESP32 GPIO (e.g. 1 kΩ from ECHO to input, 2 kΩ input to GND). Only bypass divider if confirmed kit output is already 3.3V-safe.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
