#pragma once

#include <Arduino.h>

namespace config {
constexpr uint8_t ledPin = LED_BUILTIN;
constexpr unsigned long ledToggleIntervalMs = 500UL;
constexpr unsigned long uptimeIntervalMs = 1000UL;
constexpr unsigned long serialBaudRate = 115200UL;
}
