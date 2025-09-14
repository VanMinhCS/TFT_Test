#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SPI.h>
#include <image.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  Serial.begin(115200);
  tft.init();
  tft.setSwapBytes(true); // Important
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);
  tft.pushImage(0, 0, 240, 240, myBitmapHPBD);
}

void loop() {}
