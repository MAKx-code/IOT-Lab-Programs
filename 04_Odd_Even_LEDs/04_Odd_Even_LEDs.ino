// Blink six LEDs odd/even
// Wiring: LED1 → GPIO4; LED2 → GPIO13; LED3 → GPIO25; LED4 → GPIO14; LED5 → GPIO26; LED6 → GPIO27.
// Expected output: LEDs 1/3/5 light, then 2/4/6 light, then all off; repeats.
// Library: No library

int oddLEDs[] = {4, 25, 26};
int evenLEDs[] = {13, 14, 27};

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(oddLEDs[i], OUTPUT);
    pinMode(evenLEDs[i], OUTPUT);
  }
}

void loop() {
  for (int i = 0; i < 3; i++) digitalWrite(oddLEDs[i], HIGH);
  delay(500);
  for (int i = 0; i < 3; i++) digitalWrite(oddLEDs[i], LOW);

  for (int i = 0; i < 3; i++) digitalWrite(evenLEDs[i], HIGH);
  delay(500);
  for (int i = 0; i < 3; i++) digitalWrite(evenLEDs[i], LOW);
  delay(500);
}
