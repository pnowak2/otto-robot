# Firmware architecture

- `platformio.ini` selects the Arduino AVR framework and Nano board profile.
- `include/Config.h` holds compile-time hardware settings and timing constants.
- `src/main.cpp` contains the Arduino entry points. The framework calls `setup()` once to initialize the LED output, then repeatedly calls `loop()`.

The loop checks elapsed time and returns immediately when the interval has not passed. Local static variables preserve the previous toggle time and LED state across calls. Unsigned subtraction keeps elapsed time valid when the millisecond counter wraps, provided the loop checks it regularly.

As features are approved, keep pin access in hardware modules and let behavior code request actions through small interfaces. Reserve `lib/` for reusable modules and `test/` for tests.
