#include <Arduino.h>

const int ledPin = 2;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(ledPin, HIGH);   // Menyalakan LED (mengirim tegangan HIGH).
  delay(1000);                  // Menunggu selama 1 detik (1000 milidetik).
  digitalWrite(ledPin, LOW);    // Mematikan LED (mengirim tegangan LOW).
  delay(1000); 
}