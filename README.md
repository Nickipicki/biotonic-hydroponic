# Biotonic Hydroponic System

Ein ESP32-C6 basiertes Hydroponic-System mit 1.77" ILI9163C Display.

## Hardware

- **MCU**: Seeed ESP32-C6
- **Display**: 1.77" 16-pin ILI9163C TFT LCD (128x160 RGB)
- **Pinout**: SDO LED SCK SD DC RESET CS GND VCC

## Pin-Mapping

| Display Pin | ESP32-C6 Pin | Funktion |
|-------------|--------------|----------|
| SDO         | Pin 10       | MOSI     |
| SCK         | Pin 9        | SCLK     |
| DC          | Pin 2        | Data/Command |
| RESET       | Pin 4        | Reset    |
| CS          | Pin 5        | Chip Select |
| LED         | Pin 1        | Backlight |
| VCC         | 3.3V         | Power    |
| GND         | GND          | Ground   |

## Features

- Display-Test mit Farbwechsel
- ESP32-C6 Diagnostik
- Serial Monitor Ausgabe
- Counter und Laufzeit-Anzeige

## Installation

1. Arduino IDE öffnen
2. ESP32-C6 Board-Paket installieren
3. Adafruit ST7735 Bibliothek installieren
4. Code kompilieren und hochladen

## Verwendung

1. ESP32-C6 mit Display verbinden (siehe Pin-Mapping)
2. Code hochladen
3. Serial Monitor öffnen (115200 Baud)
4. Display zeigt Farbtests und System-Info

## Bibliotheken

- Adafruit GFX Library
- Adafruit ST7735 Library
- SPI (Standard)

## Lizenz

MIT License