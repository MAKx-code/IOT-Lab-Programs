// Temperature, humidity and heat index
// Wiring: DHT11 DATA → GPIO26; VCC → 3.3V; GND → GND; bare sensor needs data pull-up (4.7–10 kΩ to 3.3V).
// Expected output: Example: Humidity: 60.0 % Temperature: 27.0 C 80.6 F Heat index: 28.1 C 82.6 F (illustrative; actual readings vary). Serial 9600.
// Library: DHT sensor library (Adafruit), Adafruit Unified Sensor

#include <DHT.h>
DHT dht(26, DHT11);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  delay(2000);
  float h = dht.readHumidity();
  float c = dht.readTemperature();
  float f = dht.readTemperature(true);

  if (isnan(h) || isnan(c) || isnan(f)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  float hiC = dht.computeHeatIndex(c, h, false);
  float hiF = dht.computeHeatIndex(f, h);
  Serial.print("Humidity: ");
  Serial.print(h);
  Serial.print(" %  Temperature: ");
  Serial.print(c);
  Serial.print(" C  ");
  Serial.print(f);
  Serial.print(" F  Heat index: ");
  Serial.print(hiC);
  Serial.print(" C  ");
  Serial.print(hiF);
  Serial.println(" F");
}
