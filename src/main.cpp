#include <Arduino.h>
const int ledPin = 2;
const int buttonPin = 15;
volatile bool ledState = false;

void IRAM_ATTR handleButton() {
  ledState = !ledState;
}

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  attachInterrupt(digitalPinToInterrupt(buttonPin), handleButton, FALLING);
}

void loop() {
  digitalWrite(ledPin, ledState ? HIGH : LOW);
  delay(10);
}
