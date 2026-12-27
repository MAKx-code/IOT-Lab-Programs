// Servo clockwise and anticlockwise
// Wiring: Servo signal → GPIO18; servo VCC → suitable regulated 5V supply; servo GND → common GND.
// Expected output: Servo sweeps 0° to 180°, waits 1 s, sweeps back to 0°, waits 1 s.
// Library: ESP32Servo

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
