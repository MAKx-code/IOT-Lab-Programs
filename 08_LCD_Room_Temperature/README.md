# Program 8: Display room temperature on TFT LCD

[Open Arduino sketch](08_LCD_Room_Temperature.ino)

## Pin connections

DHT11 DATA → GPIO26, VCC → 3.3V, GND → GND. TFT SCK → GPIO18; SDA/MOSI → GPIO23; A0/DC → GPIO16; RES → GPIO17; CS → GPIO5; VCC/GND/backlight per kit rating (3.3V logic).

## Libraries

DHT sensor library (Adafruit), Adafruit Unified Sensor, Adafruit GFX Library, Adafruit ST7735 and ST7789 Library (include dependencies)

## Code

```cpp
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
```

## Expected output

Screen: Room Temp: 27.0 C (example); serial at 115200; Sensor Error if DHT fails.

## Kit notes

Manual pin table and kit photo show SPI TFT, while its code uses I2C 16x2 LCD. This primary sketch targets the ST7735-type TFT described in the senior's kit notes. Confirm controller and tab variant. If actual module is I2C 16x2, use separate variant. SDA on SPI TFT is MOSI, not I2C.

Use GPIO labels, common ground, and the built-in kit resistors where provided. For external LEDs use a 220–330 Ω series resistor. These are expected outputs, not hardware-verified measurements.

### Alternative only for an actual I2C 16x2 LCD

Wire SDA→GPIO21 and SCL→GPIO22, and DHT11 DATA→GPIO26. Ensure I2C pull-ups are 3.3V-safe (use a level shifter if backpack uses 5V). Install LiquidCrystal_I2C (compatible with lcd.init()). Use 0x27 or scan for actual address.

```cpp
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <DHT.h>
DHT dht(26, DHT11);
LiquidCrystal_I2C lcd(0x27, 16, 2);
void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  dht.begin();
  lcd.init();
  lcd.backlight();
}
void loop() {
  delay(2000);
  float temp = dht.readTemperature();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Room Temp:");
  lcd.setCursor(0, 1);
  if (isnan(temp)) {
    lcd.print("Sensor Error");
    return;
  }
  lcd.print(temp, 1);
  lcd.print((char)223);
  lcd.print("C");
  Serial.println(temp);
}
```
