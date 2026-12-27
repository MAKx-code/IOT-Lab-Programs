// LDR controls LED intensity
// Wiring: LDR analog OUT → GPIO34; LED → GPIO25; sensor GND common; analog output must be 0–3.3V.
// Expected output: Example: LDR Value: 1000; low reading = brighter LED, high reading = dimmer LED. Serial 115200 baud.
// Library: No library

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
