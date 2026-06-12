#include <Arduino.h>

const int ledPin = 8;
const int buzzerPin = 5;

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  digitalWrite(ledPin, LOW);
  digitalWrite(buzzerPin, HIGH);

  digitalWrite(ledPin, HIGH);
  delay(300);
  digitalWrite(ledPin, LOW);

  delay(100);

  digitalWrite(buzzerPin, LOW);
  delay(300);
  digitalWrite(buzzerPin, HIGH);
}

void loop() {
  
}