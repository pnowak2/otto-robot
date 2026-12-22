#pragma once

#include <Arduino.h>

namespace config {
constexpr uint8_t ledPin = LED_BUILTIN;
constexpr unsigned long ledToggleIntervalMs = 500UL;
}
