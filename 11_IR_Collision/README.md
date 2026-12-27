# Program 11: Detect collision with IR sensor

[Open Arduino sketch](11_IR_Collision.ino)

## Pin connections

IR digital OUT → GPIO27; LED → GPIO13; sensor supply per module rating; common GND; OUT must be 3.3V-safe.

## Libraries

No library

## Code

```cpp
const int irPin = 27, ledPin = 13;

void setup() {
  Serial.begin(9600);
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  if (digitalRead(irPin) == LOW) {
    Serial.println("Collision Detected!");
    digitalWrite(ledPin, HIGH);
  } else {
    Serial.println("No Collision");
    digitalWrite(ledPin, LOW);
  }
  delay(100);
}
```

## Expected output

Obstacle: Collision Detected! and LED ON. Clear: No Collision and LED OFF. Serial 9600.

## Kit notes

Manual D7 replaced by GPIO27 (D7 reserved on typical ESP32); GPIO13 kept. Assumes active-low obstacle output; change LOW to HIGH if module is active-high. Adjust sensitivity if required.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
