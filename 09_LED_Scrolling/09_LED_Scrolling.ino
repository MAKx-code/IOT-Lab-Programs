// Scroll five LEDs back and forth
// Wiring: LED1–5 → GPIO13, GPIO14, GPIO25, GPIO26, GPIO27 respectively.
// Expected output: One LED at a time: 1 → 2 → 3 → 4 → 5 → 4 → 3 → 2 → 1; 100 ms per step.
// Library: No library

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
