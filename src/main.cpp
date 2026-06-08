#include <Arduino.h>

// test_blink.ino - Minimal test firmware
void setup() {
    Serial.begin(115200);
    pinMode(2, OUTPUT);
    Serial.println("\n\n✅ ESP32 Test Firmware Loaded Successfully!");
    Serial.println("Firmware is running correctly!");
}

void loop() {
    digitalWrite(2, HIGH);
    delay(500);
    digitalWrite(2, LOW);
    delay(500);
    Serial.println("ESP32 is alive - LED blinking");
}