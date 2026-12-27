// Pedestrian traffic lights
// Wiring: Red → GPIO25; yellow → GPIO26; green → GPIO27.
// Expected output: Red 15 s; yellow flashes 5 times (1 s on, 0.5 s off); green 20 s; yellow flashes 5 times; repeat.
// Library: No library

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
