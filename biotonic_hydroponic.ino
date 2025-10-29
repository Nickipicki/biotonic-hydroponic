/*
 * Biotonic Hydroponic System
 * Seeed ESP32-C6 mit Waveshare 1.69" LCD Display
 * 
 * Display Pins: VCC GND DIN CLK CS DC RST BL
 * 
 * Features:
 * - Display Test
 * - ESP32-C6 Test
 */

#include <Adafruit_GFX.h>
#include <Adafruit_ST7789.h>
#include <SPI.h>

// Display Pins (Waveshare 1.69" LCD) - Seeed ESP32-C6 D1-D10
// VCC GND DIN CLK CS DC RST BL
#define TFT_CS    5    // D5 - CS
#define TFT_RST   4    // D4 - RST
#define TFT_DC    2    // D2 - DC
#define TFT_MOSI  10   // D10 - DIN
#define TFT_SCLK  9    // D9 - CLK
#define TFT_BL    1    // D1 - BL (Backlight)

// Display Objekt
Adafruit_ST7789 tft = Adafruit_ST7789(TFT_CS, TFT_DC, TFT_RST);

// Test Variablen
int counter = 0;
unsigned long lastUpdate = 0;

void setup() {
  Serial.begin(115200);
  
  // Display initialisieren
  tft.init(240, 280);
  tft.setRotation(1);
  tft.fillScreen(ST77XX_BLACK);
  
  // Backlight einschalten
  pinMode(TFT_BL, OUTPUT);
  digitalWrite(TFT_BL, HIGH);
  
  // Display Startbildschirm
  displayStartScreen();
  
  Serial.println("Biotonic Display Test gestartet");
}

void loop() {
  // Display aktualisieren (alle 2 Sekunden)
  if (millis() - lastUpdate > 2000) {
    counter++;
    updateDisplay();
    lastUpdate = millis();
  }
  
  delay(100);
}


void displayStartScreen() {
  tft.fillScreen(ST77XX_BLACK);
  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(2);
  tft.setCursor(20, 20);
  tft.println("BIOTONIC");
  tft.setTextSize(1);
  tft.setCursor(20, 50);
  tft.println("Display Test");
  tft.setCursor(20, 70);
  tft.println("ESP32-C6 + Waveshare");
  
  delay(2000);
}

void updateDisplay() {
  tft.fillScreen(ST77XX_BLACK);
  
  // Header
  tft.setTextColor(ST77XX_CYAN);
  tft.setTextSize(2);
  tft.setCursor(10, 10);
  tft.println("BIOTONIC TEST");
  
  // Counter
  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(1);
  tft.setCursor(10, 40);
  tft.print("Counter: ");
  tft.println(counter);
  
  // Laufzeit
  tft.setCursor(10, 60);
  tft.print("Laufzeit: ");
  tft.print(millis() / 1000);
  tft.println("s");
  
  // ESP32-C6 Info
  tft.setTextColor(ST77XX_GREEN);
  tft.setCursor(10, 80);
  tft.println("ESP32-C6 OK");
  
  // Display Info
  tft.setTextColor(ST77XX_YELLOW);
  tft.setCursor(10, 100);
  tft.println("Waveshare 1.69\" OK");
  
  // Status
  tft.setTextColor(ST77XX_WHITE);
  tft.setCursor(10, 120);
  tft.println("Display Test erfolgreich!");
  
  // Farbtest
  tft.setTextColor(ST77XX_RED);
  tft.setCursor(10, 140);
  tft.println("ROT");
  
  tft.setTextColor(ST77XX_GREEN);
  tft.setCursor(10, 160);
  tft.println("GRUEN");
  
  tft.setTextColor(ST77XX_BLUE);
  tft.setCursor(10, 180);
  tft.println("BLAU");
}