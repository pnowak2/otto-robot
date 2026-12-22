# Otto Robot working agreements

- Communicate with the user in Polish. Write technical documentation, code identifiers and comments in English.
- Teach an experienced software engineer learning embedded development, electronics and robotics. Explain new mechanisms, trade-offs and how to verify each change.
- Follow docs/roadmap.md incrementally. Present a plan before major changes. Wait for explicit approval before implementing the next stage.
- Use macOS, VS Code, PlatformIO, Arduino Framework, C++ and Git. Do not use Arduino IDE. Add dependencies only when needed.
- Build after every stage with `pio run` or `~/.platformio/penv/bin/pio run`. Report results and distinguish compilation from hardware verification.
- Target the ATmega328P Nano with confirmed Optiboot (nanoatmega328new). Ask before assigning any external pins. Keep hardware settings in include/Config.h.
- Require explicit approval before uploading firmware or publishing to GitHub. Servo control is outside the initial scope.
- Keep hardware access separate from behavior. Use small modules and apply SOLID where practical. Avoid speculative abstractions.
- Prefer constexpr, strong types and enum class for related states. Name constants and units. Favor non-blocking millis() timing over delay().
- Respect ATmega328P memory limits. Check RAM and flash usage and avoid unnecessary dynamic allocation.
