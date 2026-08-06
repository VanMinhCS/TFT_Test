#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SPI.h>
#include <image.h>

TFT_eSPI tft = TFT_eSPI();

void setup() {
  Serial.begin(115200);

  Serial.println("Before tft.init()");

  tft.init();
  Serial.println("After tft.init()");
  tft.setSwapBytes(true); // Important
  tft.invertDisplay(false); // Important too, idk why but it has to ¯\_(ツ)_/¯
  tft.setRotation(2);
  tft.fillScreen(TFT_BLACK);
  tft.pushImage(0, 0, 240, 240, myBitmapallArray[0]);

  Serial.print("Hello\n");
}

void loop() {
  
  // tft.fillScreen(TFT_RED);
  // Serial.println("RED");
  // delay(1000);
  // tft.fillScreen(TFT_GREEN);
  // Serial.println("GREEN");
  // delay(1000);
  // tft.fillScreen(TFT_BLUE);
  // Serial.println("BLUE");
  // delay(1000);
  // tft.fillScreen(TFT_BLACK);
  // Serial.println("BLACK");
  // delay(2000);
}
