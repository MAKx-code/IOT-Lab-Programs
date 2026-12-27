# IoT Lab Programs — ESP32 DevKit

12 programs in the order of **IOTLab_ProgramsFinal.docx**. Open the program README for a copyable code block, wiring, libraries and expected output; open the .ino to copy/download the Arduino sketch. Use as a study reference and during the exam only if permitted.

## Programs

| No. | Experiment / code & wiring | Arduino sketch |
| --- | --- | --- |
| 01 | [LED with push button](01_Push_Button/README.md) | [Copy .ino](01_Push_Button/01_Push_Button.ino) |
| 02 | [Pedestrian traffic lights](02_Traffic_Lights/README.md) | [Copy .ino](02_Traffic_Lights/02_Traffic_Lights.ino) |
| 03 | [Fade LED using PWM](03_LED_Fading/README.md) | [Copy .ino](03_LED_Fading/03_LED_Fading.ino) |
| 04 | [Blink six LEDs odd/even](04_Odd_Even_LEDs/README.md) | [Copy .ino](04_Odd_Even_LEDs/04_Odd_Even_LEDs.ino) |
| 05 | [Servo clockwise and anticlockwise](05_Servo_Motor/README.md) | [Copy .ino](05_Servo_Motor/05_Servo_Motor.ino) |
| 06 | [LDR controls LED intensity](06_LDR_LED/README.md) | [Copy .ino](06_LDR_LED/06_LDR_LED.ino) |
| 07 | [Potentiometer controls LED intensity](07_Potentiometer_LED/README.md) | [Copy .ino](07_Potentiometer_LED/07_Potentiometer_LED.ino) |
| 08 | [Display room temperature on TFT LCD](08_LCD_Room_Temperature/README.md) | [Copy .ino](08_LCD_Room_Temperature/08_LCD_Room_Temperature.ino) |
| 09 | [Scroll five LEDs back and forth](09_LED_Scrolling/README.md) | [Copy .ino](09_LED_Scrolling/09_LED_Scrolling.ino) |
| 10 | [Calculate ultrasonic distance](10_Ultrasonic_Distance/README.md) | [Copy .ino](10_Ultrasonic_Distance/10_Ultrasonic_Distance.ino) |
| 11 | [Detect collision with IR sensor](11_IR_Collision/README.md) | [Copy .ino](11_IR_Collision/11_IR_Collision.ino) |
| 12 | [Temperature, humidity and heat index](12_DHT_Temperature_Humidity/README.md) | [Copy .ino](12_DHT_Temperature_Humidity/12_DHT_Temperature_Humidity.ino) |

## First-time Arduino IDE setup

1. [Arduino IDE](https://www.arduino.cc/en/software) → install.
2. File → Preferences → Additional Boards Manager URLs: `https://dl.espressif.com/dl/package_esp32_index.json`.
3. Tools → Board → Boards Manager → install **esp32 by Espressif Systems**. Select **ESP32 Dev Module** for a classic ESP32 DevKit, or the exact board your instructor specifies.
4. Use a data USB cable and select Tools → Port → COMx. Open Library Manager to install the libraries required by programs 5, 8 and 12. Install dependencies when prompted. Use a current compatible ESP32 core (analogWrite is supported).
5. Open the .ino (its folder name matches the file), verify, upload and use the listed Serial Monitor baud rate.

## COM port missing? (Windows)

- **CP210x**: [Silicon Labs CP210x Universal Windows Driver](https://www.silabs.com/software-and-tools/usb-to-uart-bridge-vcp-drivers?tab=downloads). This is likely the driver you remember, but check Device Manager first.
- **CH340/CH341**: [WCH official Windows driver](https://www.wch.cn/downloads/CH341SER_EXE.html), only if kit uses that USB chip.
- Unplug, use a known data cable, try another USB port, open Device Manager → Ports (COM & LPT) or Other devices, identify the USB bridge, install matching official driver, reconnect and reopen IDE.
- If the port appears but upload hangs on Connecting..., try holding BOOT while upload connects, then release. If needed tap EN afterward. Close other serial monitors.

## Important kit differences

This manual mixes Uno D-pin numbers and ESP32 GPIO labels. GPIO6–11 are ordinarily reserved for classic ESP32 flash; GPIO1/3 are serial. The sketches intentionally remap unsafe/default Uno pins. These are **suggested GPIOs**, not a verified fixed kit header map. Match jumper wires to the constants and your kit labels. Confirm with instructor before changing connections; never connect 5V signals directly to ESP32 GPIO. Turn power off before rewiring, share grounds and use resistors for external LEDs. Assume active-high LED channels; if kit LEDs are active-low invert their ON/OFF levels (and PWM duty). Programs 4 and 9 require 6 and 5 independently accessible channels; do not claim full output with fewer.

Program 8 is SPI TFT (ST7735-type, as indicated in kit/reference notes); the manual's I2C 16x2 alternative is also documented. Program 4's conflicting two-LED table is covered as an optional reduced demonstration. Libraries and hardware are not physically tested; expected outputs are examples.

## Exam revision

[One-page memory guide](REVISION.md)

## Sources

- Primary: supplied IoT lab manual (12 experiments, numbering and logic).
- Organization/kit reference: [AskitEndo/ESP32-Arduino-IoT-Labs](https://github.com/AskitEndo/ESP32-Arduino-IoT-Labs); no senior sketch or image copied.
- [Espressif GPIO restrictions](https://documentation.espressif.com/projects/esp-idf/en/v6.0/esp32/api-reference/peripherals/gpio.html), [PWM analogWrite](https://documentation.espressif.com/projects/arduino-esp32/en/latest/libraries/ledc.html).
