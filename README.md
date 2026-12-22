# Otto Robot

Educational C++ firmware for a four-servo Otto robot. The current program only blinks the Arduino Nano's built-in LED. It has been compiled but has not been tested on the board.

## Build on macOS

Open this folder in VS Code with PlatformIO IDE. Choose **PlatformIO → Project Tasks → nano → General → Build** or run the following command from the project root.

```sh
~/.platformio/penv/bin/pio run
```

If PlatformIO is on PATH, use `pio run`. The build produces `.pio/build/nano/firmware.hex` without uploading it. No third-party libraries are required.

## Expected behavior

After an approved upload, the built-in LED should alternate between off and on every 500 ms, completing one cycle per second. No external components are required for this test.

## Project notes

- [Hardware and bootloader](docs/hardware.md)
- [Wiring and unconfirmed connections](docs/wiring.md)
- [Firmware architecture and timing](docs/architecture.md)
- [Development roadmap](docs/roadmap.md)
