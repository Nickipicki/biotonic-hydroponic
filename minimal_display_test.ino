/*
 * Minimal Display Test
 * Seeed ESP32-C6 mit Waveshare 1.69" LCD Display
 * 
 * Nur Display Test - keine Sensoren
 */

#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>
#include <SPI.h>

// Display Pins
#define TFT_CS    5    // D5
#define TFT_RST   4    // D4
#define TFT_DC    2    // D2
#define TFT_MOSI  10   // D10
#define TFT_SCLK  9    // D9
#define TFT_BL    1    // D1

Adafruit_ST7789 tft = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_RST);

void setup() {
  Serial.begin(115200);
  
  // Display initialisieren
  tft.init(240, 280);
  tft.setRotation(1);
  tft.fillScreen(ST77XX_BLACK);
  
  // Backlight einschalten
  pinMode(TFT_BL, OUTPUT);
  digitalWrite(TFT_BL, HIGH);
  
  // Test Display
  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(2);
  tft.setCursor(20, 20);
  tft.println("BIOTONIC");
  
  tft.setTextSize(1);
  tft.setCursor(20, 50);
  tft.println("Display Test OK");
  
  Serial.println("Display Test gestartet");
}

void loop() {
  // Einfacher Test - Display bleibt statisch
  delay(1000);
}
