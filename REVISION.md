# Last-minute revision

Every sketch: **Declare pins → setup once → loop forever**. Learn the action pattern, not every print statement.

| Program | Memorize |
| --- | --- |
| 1: Button | digitalRead → digitalWrite; 4 in, 13 out |
| 2: Traffic | red 15s → yellow 5 flashes → green 20s → yellow; 25/26/27 |
| 3: Fade | for 0→255,+5 then 255→0,-5; analogWrite; GPIO4 |
| 4: Odd/even | two arrays, odd ON/OFF then even ON/OFF; 500 ms |
| 5: Servo | include ESP32Servo; attach(18); write 0→180→0, 15 ms |
| 6: LDR | analogRead(34) → map(0,4095,255,0) → analogWrite(25) |
| 7: Pot | analogRead(4) → map(0,4095,0,255) → analogWrite(25) |
| 8: LCD | DHT(26,DHT11); SPI TFT init → readTemperature → print |
| 9: Scroll | array of five pins; forward and reverse for loops |
| 10: Ultrasonic | TRIG low 2 µs, high 10 µs, low → pulseIn → duration × 0.0343 / 2 |
| 11: IR | digitalRead(27); LOW means obstacle; LED13 ON |
| 12: DHT | DHT(26,DHT11); readHumidity, readTemperature, computeHeatIndex; delay 2s |

## Study in groups

1. Digital output: 1, 2, 4, 9.
2. PWM/analog: 3, 6, 7.
3. Servo: 5.
4. Sensors: 10, 11.
5. DHT: 12 then 8 (the display adds initialization, cursor and print).

For each: write the pins and code from memory, predict the output, compare with sketch, fix mistakes. Rehearse upload and Serial Monitor once. Prioritize sleep rather than trying to memorize every line overnight.

## Viva quick facts

- digitalRead: HIGH/LOW; analogRead: 0–4095 on default 12-bit ESP32.
- analogWrite: PWM 0–255 (duty cycle); map: converts a range to another range.
- delay is milliseconds; delayMicroseconds is microseconds.
- Serial.begin sets baud; match the monitor.
- Ultrasonic round trip divide by 2; speed of sound approximately 0.0343 cm/µs.
- DHT11 returns temp and humidity; heat index is computed; isnan detects failed readings.
- SPI TFT: SCK/MOSI/DC/CS/RESET. I2C LCD: SDA/SCL; not interchangeable.
