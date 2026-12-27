// Detect collision with IR sensor
// Wiring: IR digital OUT → GPIO27; LED → GPIO13; sensor supply per module rating; common GND; OUT must be 3.3V-safe.
// Expected output: Obstacle: Collision Detected! and LED ON. Clear: No Collision and LED OFF. Serial 9600.
// Library: No library

const int irPin = 27, ledPin = 13;

void setup() {
  Serial.begin(9600);
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  if (digitalRead(irPin) == LOW) {
    Serial.println("Collision Detected!");
    digitalWrite(ledPin, HIGH);
  } else {
    Serial.println("No Collision");
    digitalWrite(ledPin, LOW);
  }
  delay(100);
}
