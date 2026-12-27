# Program 7: Potentiometer controls LED intensity

[Open Arduino sketch](07_Potentiometer_LED.ino)

## Pin connections

Pot middle/wiper → GPIO4; outer terminals → 3.3V and GND; LED → GPIO25.

## Libraries

No library

## Code

```cpp
const int potPin = 4, ledPin = 25;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
  analogReadResolution(12);
}

void loop() {
  int potValue = analogRead(potPin);
  int brightness = map(potValue, 0, 4095, 0, 255);
  analogWrite(ledPin, brightness);
  Serial.print("Potentiometer Value: ");
  Serial.print(potValue);
  Serial.print(" -> LED Brightness: ");
  Serial.println(brightness);
  delay(100);
}
```

## Expected output

Example: Potentiometer Value: 2048 -> LED Brightness: 127 (Serial 9600).

## Kit notes

Manual ESP32 GPIO4 retained; replace Uno D9 LED with GPIO25. Use 3.3V, never 5V on the pot input. GPIO4 is ADC2 on classic ESP32; keep Wi-Fi off. GPIO34 is an alternative ADC1 input if necessary.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
