#include <Arduino.h>
#include <U8g2lib.h>

// OLED:
// 72 x 40 pixels
// SDA = GPIO 5
// SCL = GPIO 6

U8G2_SSD1306_72X40_ER_F_HW_I2C display(
    U8G2_R0,
    U8X8_PIN_NONE,
    6,  // SCL
    5   // SDA
);

void setup()
{
    display.begin();

    display.clearBuffer();

    display.setFont(u8g2_font_6x10_tf);

    display.drawStr(0, 15, "Hello");
    display.drawStr(0, 30, "Catalyst!");

    display.sendBuffer();
}

void loop()
{
}