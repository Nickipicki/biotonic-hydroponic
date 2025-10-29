/*
 * Biotonic Hydroponic System
 * Seeed ESP32-C6 mit 1.77" 16-pin ILI9163C Display
 * 
 * Display: ILI9163C Controller, 128x160 RGB
 * Display Pins: SDO LED SCK SD DC RESET CS GND VCC
 * 
 * Features:
 * - Display Test
 * - ESP32-C6 Test
 */

#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>
#include <SPI.h>

// Display Pins (1.77" 16-pin Interface 18002 v1.0) - Seeed ESP32-C6
// SDO LED SCK SD DC RESET CS GND VCC
#define TFT_CS    5    // CS
#define TFT_RST   4    // RESET
#define TFT_DC    2    // DC
#define TFT_MOSI  10   // SDO (MOSI)
#define TFT_SCLK  9    // SCK
#define TFT_BL    1    // LED (Backlight)

// Display Objekt für ST7735 (kompatibel mit ILI9163C)
Adafruit_ST7735 tft = Adafruit_ST7735(TFT_CS, TFT_DC, TFT_RST);

// Test Variablen
int counter = 0;
unsigned long lastUpdate = 0;

void setup() {
  Serial.begin(115200);
  delay(2000);  // Warten bis Serial bereit ist
  
  Serial.println("=== BIOTONIC DISPLAY DIAGNOSTIC ===");
  Serial.println("ESP32-C6 gestartet");
  
  // Pin-Test
  Serial.println("Teste Pins...");
  Serial.print("TFT_CS (Pin 5): "); Serial.println(TFT_CS);
  Serial.print("TFT_RST (Pin 4): "); Serial.println(TFT_RST);
  Serial.print("TFT_DC (Pin 2): "); Serial.println(TFT_DC);
  Serial.print("TFT_MOSI (Pin 10): "); Serial.println(TFT_MOSI);
  Serial.print("TFT_SCLK (Pin 9): "); Serial.println(TFT_SCLK);
  Serial.print("TFT_BL (Pin 1): "); Serial.println(TFT_BL);
  
  // Backlight einschalten
  pinMode(TFT_BL, OUTPUT);
  digitalWrite(TFT_BL, HIGH);
  Serial.println("Backlight eingeschaltet");
  
  // Reset-Pin testen
  pinMode(TFT_RST, OUTPUT);
  digitalWrite(TFT_RST, LOW);
  delay(100);
  digitalWrite(TFT_RST, HIGH);
  delay(100);
  Serial.println("Display Reset durchgeführt");
  
  // Warten
  delay(1000);
  
  // Display initialisieren für ST7735 (kompatibel mit ILI9163C)
  Serial.println("ST7735 Display initialisieren...");
  
  // ST7735 Initialisierung mit verschiedenen Modi
  Serial.println("Versuche ST7735 Initialisierung...");
  tft.initR(INITR_BLACKTAB);
  tft.setRotation(0);
  delay(500);
  
  // Test ob Display reagiert
  Serial.println("Teste Display-Reaktion...");
  tft.fillScreen(ST7735_BLACK);
  delay(1000);
  
  // Test - Display komplett rot färben
  Serial.println("Teste ROT mit ST7735...");
  tft.fillScreen(ST7735_RED);
  delay(2000);
  
  // Test - Display komplett grün färben
  Serial.println("Teste GRUEN mit ST7735...");
  tft.fillScreen(ST7735_GREEN);
  delay(2000);
  
  // Test - Display komplett blau färben
  Serial.println("Teste BLAU mit ST7735...");
  tft.fillScreen(ST7735_BLUE);
  delay(2000);
  
  // Test - Display komplett weiß färben
  Serial.println("Teste WEISS mit ST7735...");
  tft.fillScreen(ST7735_WHITE);
  delay(2000);
  
  // Test - Display komplett schwarz färben
  Serial.println("Teste SCHWARZ mit ST7735...");
  tft.fillScreen(ST7735_BLACK);
  delay(2000);
  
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
  tft.fillScreen(ST7735_BLACK);
  tft.setTextColor(ST7735_WHITE);
  tft.setTextSize(2);
  tft.setCursor(20, 20);
  tft.println("BIOTONIC");
  tft.setTextSize(1);
  tft.setCursor(20, 50);
  tft.println("Display Test");
  tft.setCursor(20, 70);
  tft.println("ESP32-C6 + ST7735");
  
  delay(2000);
}

void updateDisplay() {
  tft.fillScreen(ST7735_BLACK);
  
  // Header
  tft.setTextColor(ST7735_CYAN);
  tft.setTextSize(2);
  tft.setCursor(10, 10);
  tft.println("ST7735 TEST");
  
  // Counter
  tft.setTextColor(ST7735_WHITE);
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
  tft.setTextColor(ST7735_GREEN);
  tft.setCursor(10, 80);
  tft.println("ESP32-C6 OK");
  
  // Display Info
  tft.setTextColor(ST7735_YELLOW);
  tft.setCursor(10, 100);
  tft.println("ST7735 Display");
  
  // Status
  tft.setTextColor(ST7735_WHITE);
  tft.setCursor(10, 120);
  tft.println("Display Test OK!");
  
  // Farbtest
  tft.setTextColor(ST7735_RED);
  tft.setCursor(10, 140);
  tft.println("ROT");
  
  tft.setTextColor(ST7735_GREEN);
  tft.setCursor(10, 160);
  tft.println("GRUEN");
  
  tft.setTextColor(ST7735_BLUE);
  tft.setCursor(10, 180);
  tft.println("BLAU");
}