# Program 9: Scroll five LEDs back and forth

[Open Arduino sketch](09_LED_Scrolling.ino)

## Pin connections

LED1–5 → GPIO13, GPIO14, GPIO25, GPIO26, GPIO27 respectively.

## Libraries

No library

## Code

```cpp
const int ledPins[] = {13, 14, 25, 26, 27};
const int numLEDs = 5;

void setup() {
  for (int i = 0; i < numLEDs; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < numLEDs; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(100);
    digitalWrite(ledPins[i], LOW);
  }
  for (int i = numLEDs - 2; i > 0; i--) {
    digitalWrite(ledPins[i], HIGH);
    delay(100);
    digitalWrite(ledPins[i], LOW);
  }
}
```

## Expected output

One LED at a time: 1 → 2 → 3 → 4 → 5 → 4 → 3 → 2 → 1; 100 ms per step.

## Kit notes

Manual uses Uno GPIO2–6 and has a missing/misplaced brace. Safe ESP32 GPIO mapping and separate loops repair it. If fewer LED channels are accessible, request external LEDs or instructor approval for a reduced demonstration.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
