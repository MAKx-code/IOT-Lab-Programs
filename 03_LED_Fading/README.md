# Program 3: Fade LED using PWM

[Open Arduino sketch](03_LED_Fading.ino)

## Pin connections

LED → GPIO4.

## Libraries

No library

## Code

```cpp
const int ledPin = 4;

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  for (int b = 0; b <= 255; b += 5) {
    analogWrite(ledPin, b);
    delay(30);
  }
  for (int b = 255; b >= 0; b -= 5) {
    analogWrite(ledPin, b);
    delay(30);
  }
}
```

## Expected output

LED gradually brightens then dims, repeatedly.

## Kit notes

Manual GPIO4 retained. analogWrite uses PWM duty 0–255 with modern ESP32 Arduino core.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
