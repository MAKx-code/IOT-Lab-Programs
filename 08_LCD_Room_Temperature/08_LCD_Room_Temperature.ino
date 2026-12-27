// Display room temperature on TFT LCD
// Wiring: DHT11 DATA → GPIO26, VCC → 3.3V, GND → GND. TFT SCK → GPIO18; SDA/MOSI → GPIO23; A0/DC → GPIO16; RES → GPIO17; CS → GPIO5; VCC/GND/backlight per kit rating (3.3V logic).
// Expected output: Screen: Room Temp: 27.0 C (example); serial at 115200; Sensor Error if DHT fails.
// Library: DHT sensor library (Adafruit), Adafruit Unified Sensor, Adafruit GFX Library, Adafruit ST7735 and ST7789 Library (include dependencies)

#include <SPI.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <DHT.h>

DHT dht(26, DHT11);
Adafruit_ST7735 tft(5, 16, 17); // CS, DC, RESET

void setup() {
  Serial.begin(115200);
  dht.begin();
  SPI.begin(18, -1, 23, 5); // SCK, MISO (unused), MOSI, CS
  tft.initR(INITR_BLACKTAB);
  tft.setRotation(1);
  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(2);
}

void loop() {
  delay(2000);
  float temp = dht.readTemperature();
  tft.fillScreen(ST77XX_BLACK);
  tft.setCursor(5, 10);
  tft.println("Room Temp:");
  if (isnan(temp)) {
    tft.println("Sensor Error");
    Serial.println("Failed to read from DHT sensor!");
    return;
  }
  tft.print(temp, 1);
  tft.println(" C");
  Serial.print("Temperature: ");
  Serial.print(temp);
  Serial.println(" C");
}
