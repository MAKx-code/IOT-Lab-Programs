// Calculate ultrasonic distance
// Wiring: TRIG → GPIO27; ECHO → GPIO33 through level shifting if 5V; VCC per sensor rating (HC-SR04 usually 5V); common GND.
// Expected output: Example: Distance: 25.4 cm (Serial 9600); No echo if no return.
// Library: No library

const int trigPin = 27, echoPin = 33;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);
  if (duration == 0) {
    Serial.println("No echo");
  } else {
    float distance = duration * 0.0343 / 2;
    Serial.print("Distance: ");
    Serial.print(distance, 1);
    Serial.println(" cm");
  }
  delay(1000);
}
