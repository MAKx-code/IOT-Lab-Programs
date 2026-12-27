// LED with push button
// Wiring: Button OUT → GPIO4; LED → GPIO13.
// Expected output: LED lights while button is pressed, off when released.
// Library: No library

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
