# Program 2: Pedestrian traffic lights

[Open Arduino sketch](02_Traffic_Lights.ino)

## Pin connections

Red → GPIO25; yellow → GPIO26; green → GPIO27.

## Libraries

No library

## Code

```cpp
const int red = 25, yellow = 26, green = 27;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
}

void flashYellow() {
  for (int i = 0; i < 5; i++) {
    digitalWrite(yellow, HIGH);
    delay(1000);
    digitalWrite(yellow, LOW);
    delay(500);
  }
}

void loop() {
  digitalWrite(red, HIGH);
  delay(15000);
  digitalWrite(red, LOW);
  flashYellow();
  digitalWrite(green, HIGH);
  delay(20000);
  digitalWrite(green, LOW);
  flashYellow();
}
```

## Expected output

Red 15 s; yellow flashes 5 times (1 s on, 0.5 s off); green 20 s; yellow flashes 5 times; repeat.

## Kit notes

Manual uses Uno D9/D8/D7 (ESP32 flash pins); replaced by GPIO25/26/27. An RGB LED can use red/green channels; use a separate yellow LED, or red + green together for yellow if your kit only exposes one RGB LED. Sketch assumes three independent active-high lamps.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.

### If the kit has only RGB channels

Use red GPIO25 and green GPIO27; replace every `digitalWrite(yellow, HIGH)` with turning both red and green HIGH, and every `digitalWrite(yellow, LOW)` with turning both LOW. Remove the unused yellow setup. This assumes independently accessible, active-high RGB channels. Verify the kit's labels; common-anode channels require inverted logic.
