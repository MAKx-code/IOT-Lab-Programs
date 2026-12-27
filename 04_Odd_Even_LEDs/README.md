# Program 4: Blink six LEDs odd/even

[Open Arduino sketch](04_Odd_Even_LEDs.ino)

## Pin connections

LED1 → GPIO4; LED2 → GPIO13; LED3 → GPIO25; LED4 → GPIO14; LED5 → GPIO26; LED6 → GPIO27.

## Libraries

No library

## Code

```cpp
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
```

## Expected output

LEDs 1/3/5 light, then 2/4/6 light, then all off; repeats.

## Kit notes

Manual code lists Uno 2–7, but its table only lists red GPIO4 and blue GPIO13. Use six independently accessible LED channels for this exact question; if only two LEDs are available, use the two-LED variant in the README with instructor approval.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.

### Two-LED kit fallback (not the full six-LED task)

Manual connection table: red GPIO4; blue GPIO13. Only use if the instructor allows it.

```cpp
void setup() {
  pinMode(4, OUTPUT);
  pinMode(13, OUTPUT);
}
void loop() {
  digitalWrite(4, HIGH);
  digitalWrite(13, LOW);
  delay(500);
  digitalWrite(4, LOW);
  digitalWrite(13, HIGH);
  delay(500);
}
```
