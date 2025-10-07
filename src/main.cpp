#include <Arduino.h>
#include <TFT_eSPI.h>
#include <SPI.h>
#include <image.h>

TFT_eSPI tft = TFT_eSPI();

uint8_t count = 0;
const uint8_t buttonPin = 0;
bool buttonPressed = false;
unsigned long lastDebounceTime = 0;
const unsigned long debounceDelay = 200;

void ICACHE_RAM_ATTR buttonISR() {
  // Xử lý ngắt: đặt cờ khi nút được nhấn
  if ((millis() - lastDebounceTime) > debounceDelay) {
    buttonPressed = true;
    lastDebounceTime = millis();
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(buttonPin, INPUT_PULLUP);

  tft.init();
  tft.setSwapBytes(true); // Important
  tft.setRotation(0);
  tft.fillScreen(TFT_BLACK);
  tft.pushImage(0, 0, 240, 240, myBitmapallArray[0]);

  attachInterrupt(digitalPinToInterrupt(buttonPin), buttonISR, FALLING);

  Serial.print("Hello\n");
}

void loop() {
  if (buttonPressed) {
    buttonPressed = false;
    count++;
    if (count >= myBitmapallArray_LEN) count = 0;
    tft.pushImage(0, 0, 240, 240, myBitmapallArray[count]);
  }
}
