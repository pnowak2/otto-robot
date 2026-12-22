#include "Config.h"

void setup() {
    Serial.begin(config::serialBaudRate);
    Serial.println(F("Otto Robot ready"));

    pinMode(config::ledPin, OUTPUT);
    digitalWrite(config::ledPin, LOW);
}

void loop() {
    static unsigned long lastToggleMs = 0;
    static unsigned long lastUptimeMs = 0;
    static bool ledOn = false;

    const unsigned long nowMs = millis();
    if (nowMs - lastToggleMs >= config::ledToggleIntervalMs) {
        lastToggleMs = nowMs;
        ledOn = !ledOn;
        digitalWrite(config::ledPin, ledOn ? HIGH : LOW);
    }

    if (nowMs - lastUptimeMs >= config::uptimeIntervalMs) {
        lastUptimeMs = nowMs;
        Serial.print(F("Uptime: "));
        Serial.print(nowMs);
        Serial.println(F(" ms"));
    }
}
