#include <Arduino.h>
#include <Adafruit_NeoPixel.h>

const int LED_PIN = 38;
const int NUM_PIXELS = 1;

Adafruit_NeoPixel pixels(NUM_PIXELS, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  Serial.begin(115200);
  pixels.begin();
  pixels.show();
  Serial.println("RGB LED Started");
}

void loop() {
  pixels.setPixelColor(0, pixels.Color(255, 0, 0));
  pixels.show();
  delay(2500);

  pixels.setPixelColor(0, pixels.Color(0, 0, 255));
  pixels.show();
  delay(2500);

  pixels.setPixelColor(0, pixels.Color(0, 255, 0));
  pixels.show();
  delay(2500);
}
