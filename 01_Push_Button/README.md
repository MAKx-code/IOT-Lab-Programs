# Program 1: LED with push button

[Open Arduino sketch](01_Push_Button.ino)

## Pin connections

Button OUT → GPIO4; LED → GPIO13.

## Libraries

No library

## Code

```cpp
const int buttonPin = 4;
const int ledPin = 13;

void setup() {
  pinMode(buttonPin, INPUT_PULLDOWN);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  int state = digitalRead(buttonPin);
  digitalWrite(ledPin, state);
  delay(50);
}
```

## Expected output

LED lights while button is pressed, off when released.

## Kit notes

Manual GPIO4/13 retained. Use a 10 kΩ pull-down if using a bare switch; connect switch to 3.3V, not 5V. Kit may already include the pull-down. Check active-low modules.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
