#include <Arduino.h>

// LED pins ตามคำสั่ง: LED1 => D12, LED2 => D13
const int led1 = 12; // D12
const int led2 = 13; // D13
const unsigned long interval = 500; // มิลลิวินาที

unsigned long previousMillis = 0;
bool state1 = LOW;
bool state2 = HIGH; // เริ่มต่างกันเพื่อสลับกัน

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  digitalWrite(led1, state1);
  digitalWrite(led2, state2);
}

void loop() {
  unsigned long currentMillis = millis();
  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;
    state1 = !state1;
    state2 = !state2;
    digitalWrite(led1, state1 ? HIGH : LOW);
    digitalWrite(led2, state2 ? HIGH : LOW);
  }
}
