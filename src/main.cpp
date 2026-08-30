#include <Arduino.h>
#include <U8g2lib.h>

// ============================================================
// OLED
// ============================================================

// OLED uses:
// SDA = GPIO 5
// SCL = GPIO 6

U8G2_SSD1306_72X40_ER_F_HW_I2C display(
    U8G2_R0,
    U8X8_PIN_NONE,
    6,  // SCL
    5   // SDA
);

// ============================================================
// BUTTONS
// ============================================================

#define BUTTON_1 0
#define BUTTON_2 1
#define BUTTON_3 3
#define BUTTON_4 10

// ============================================================
// DISPLAY
// ============================================================

void showMessage(const char *message)
{
    display.clearBuffer();

    display.setFont(u8g2_font_6x10_tf);

    display.drawStr(0, 15, message);

    display.sendBuffer();
}

// ============================================================
// SETUP
// ============================================================

void setup()
{
    Serial.begin(115200);

    // Buttons
    pinMode(BUTTON_1, INPUT_PULLUP);
    pinMode(BUTTON_2, INPUT_PULLUP);
    pinMode(BUTTON_3, INPUT_PULLUP);
    pinMode(BUTTON_4, INPUT_PULLUP);

    // OLED
    display.begin();

    // Initial screen
    showMessage("Hello!");

    Serial.println("Ready");
}

// ============================================================
// LOOP
// ============================================================

void loop()
{
    if (digitalRead(BUTTON_1) == LOW)
    {
        showMessage("BUTTON 1");
        delay(250);
    }

    if (digitalRead(BUTTON_2) == LOW)
    {
        showMessage("BUTTON 2");
        delay(250);
    }

    if (digitalRead(BUTTON_3) == LOW)
    {
        showMessage("BUTTON 3");
        delay(250);
    }

    if (digitalRead(BUTTON_4) == LOW)
    {
        showMessage("BUTTON 4");
        delay(250);
    }
}