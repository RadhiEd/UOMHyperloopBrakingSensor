#include <Arduino.h>

constexpr int TMP36_PIN = 4;                                              // GPIO4

float tmp36_voltage_to_celsius(float v) {
   return (v - 500) / 10;                                            // 0.5 to remove sensor offest 
  }                                                                       // 10mV per degree, so if the input is in voltage

void setup() {
    Serial.begin(115200);
    analogSetPinAttenuation(TMP36_PIN, ADC_11db);                         // 11db for maximum temperature range
}

void loop() {
    float v = analogReadMilliVolts(TMP36_PIN);
    Serial.println(tmp36_voltage_to_celsius(v));
    delay(1000);
}