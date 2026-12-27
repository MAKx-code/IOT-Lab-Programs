# Program 5: Servo clockwise and anticlockwise

[Open Arduino sketch](05_Servo_Motor.ino)

## Pin connections

Servo signal → GPIO18; servo VCC → suitable regulated 5V supply; servo GND → common GND.

## Libraries

ESP32Servo

## Code

```cpp
#include <ESP32Servo.h>
Servo myServo;

void setup() {
  myServo.setPeriodHertz(50);
  myServo.attach(18);
}

void loop() {
  for (int angle = 0; angle <= 180; angle++) {
    myServo.write(angle);
    delay(15);
  }
  delay(1000);
  for (int angle = 180; angle >= 0; angle--) {
    myServo.write(angle);
    delay(15);
  }
  delay(1000);
}
```

## Expected output

Servo sweeps 0° to 180°, waits 1 s, sweeps back to 0°, waits 1 s.

## Kit notes

Manual uses Servo.h and Uno D9; use ESP32Servo and GPIO18 instead. Do not power the servo from ESP32's 3.3V output; use a supply rated for the motor and share ground. A positional servo sweeps limited angles, not continuous rotation.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
