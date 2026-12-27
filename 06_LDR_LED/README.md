# Program 6: LDR controls LED intensity

[Open Arduino sketch](06_LDR_LED.ino)

## Pin connections

LDR analog OUT → GPIO34; LED → GPIO25; sensor GND common; analog output must be 0–3.3V.

## Libraries

No library

## Code

```cpp
const int ldrPin = 34, ledPin = 25;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  analogReadResolution(12);
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  int brightness = map(ldrValue, 0, 4095, 255, 0);
  analogWrite(ledPin, brightness);
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);
  delay(100);
}
```

## Expected output

Example: LDR Value: 1000; low reading = brighter LED, high reading = dimmer LED. Serial 115200 baud.

## Kit notes

Manual ESP32 GPIO34/25 retained. Corrected ADC mapping from 1023 to 4095. For a bare LDR use a 3.3V voltage divider (LDR to 3.3V, 10 kΩ to GND, junction to GPIO34). Reverse map if the kit's divider produces opposite readings.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.
