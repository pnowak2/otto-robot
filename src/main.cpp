#include "Config.h"

void setup() {
    pinMode(config::ledPin, OUTPUT);
    digitalWrite(config::ledPin, LOW);
}

void loop() {
    static unsigned long lastToggleMs = 0;
    static bool ledOn = false;

    const unsigned long nowMs = millis();
    if (nowMs - lastToggleMs >= config::ledToggleIntervalMs) {
        lastToggleMs = nowMs;
        ledOn = !ledOn;
        digitalWrite(config::ledPin, ledOn ? HIGH : LOW);
    }
}
