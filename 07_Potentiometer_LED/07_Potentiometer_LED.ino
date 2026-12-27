// Potentiometer controls LED intensity
// Wiring: Pot middle/wiper → GPIO4; outer terminals → 3.3V and GND; LED → GPIO25.
// Expected output: Example: Potentiometer Value: 2048 -> LED Brightness: 127 (Serial 9600).
// Library: No library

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
