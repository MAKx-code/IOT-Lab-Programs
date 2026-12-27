// Fade LED using PWM
// Wiring: LED → GPIO4.
// Expected output: LED gradually brightens then dims, repeatedly.
// Library: No library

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
