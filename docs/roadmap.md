# Otto Robot development roadmap

The starting point is commit `16c0878`. The previous working experiment is preserved locally on `codex/working-otto` at `8b36e9a`. Its motion parameters are estimates. This course starts with a fresh hardware verification record.

The proposed finish line is a calibrated four-servo Otto that stands, walks, turns, stops on command and avoids obstacles on a flat enclosed course. A short dance and sound cues complete the demo.

## Working method

For each numbered stage, explain the mechanism and trade-offs, agree on the change, implement it and run `~/.platformio/penv/bin/pio run`. Record RAM, flash, the test conditions and the actual result separately. Request explicit approval for each upload and before starting the next stage. Commit verified milestones locally. Publishing requires separate approval.

Keep hardware settings in `include/Config.h`. Confirm external pins before assigning them. Keep drivers separate from motion and behavior. Use fixed-size data and non-blocking timing. Check timer and pin conflicts whenever adding a library.

## Foundation

1. **Nano baseline** — Build the existing blink program for Optiboot. Verify the LED changes every 500 ms over ten cycles. The previous shield map shares D13 with the buzzer, so account for sound during this test. Build passed at 14 B static RAM and 824 B flash. User confirmed the LED toggles at the configured 500 ms interval and the buzzer sounds in sync. Cycle count was not reported.
2. **Serial diagnostics** — Set the application baud rate independently of the bootloader. Add a startup message, uptime and a bounded command parser. Check malformed input, repeated commands and uninterrupted blinking.
3. **Hardware audit** — Document the actual shield, robot-relative left/right, servo labels, sensor, buzzer and power paths. Verify the 1S pack, protection, charging arrangement, converter capacity, common ground and USB isolation against the actual components. Record the unloaded supply voltage and define acceptable loaded limits before motor tests.

## Calibration

4. **One unloaded SG90** — After approval for servo work, add the servo driver and check timer use. Support the chassis and disconnect the linkage. Start at the servo's documented center pulse. Enable movement only on command. Verify a small jog in each direction and a stop command.
5. **Mechanical alignment** — Repeat individually for both hips and both feet. Center each shaft, fit the horn at the nearest spline to the intended neutral pose and check linkage clearance. Confirm each label by moving only the selected joint.
6. **Trim and direction** — Adjust the center in small pulse increments until the feet are level and aligned. Define positive hip and foot motion in robot coordinates. Record the sign of each joint by observation. Repeat after a restart.
7. **Travel limits** — From neutral, approach each usable boundary in small steps with the robot supported. Stop before contact or binding. Back off to leave clearance and record conservative limits. Clamp the final pulse after applying trim and direction. Test out-of-range requests in software before moving hardware.
8. **Four-axis verification** — Command neutral, then pairs and finally all four joints through small coordinated moves. Check combined clearances, loaded voltage, resets, buzzing and drift. Recheck standing alignment under load.

| Joint | Center pulse (µs, including trim) | Sign (+1 or -1) | Min (µs) | Max (µs) | Verified |
| --- | --- | --- | --- | --- | --- |
| Left hip | TBD | TBD | TBD | TBD | No |
| Right hip | TBD | TBD | TBD | TBD | No |
| Left foot | TBD | TBD | TBD | TBD | No |
| Right foot | TBD | TBD | TBD | TBD | No |

Store the measured centers directly to avoid adding trim twice. Recheck calibration after replacing a servo or moving a horn.

## Motion

9. **Pose interpolation** — Represent a pose with four logical targets. Interpolate from the current pose using elapsed time. Check endpoints, timer rollover and interruption halfway through a move.
10. **Balance** — Establish a stable stance, then shift weight left and right slowly. Verify the opposite foot unloads and the robot returns to neutral on both sides.
11. **Single step** — Pause after each phase of weight transfer, swing, landing and recovery. Verify both leading feet separately before chaining steps.
12. **Walking** — Link steps forward, then backward. Tune one variable at a time, starting with amplitude and then duration. Measure drift over ten steps in each direction on the same surface.
13. **Turning** — Tune left and right independently. Record heading change per cycle across three trials per direction. Verify a stable stop after each turn.
14. **Motion controller** — Use an enum class for idle, moving, stopping and fault states. Define controlled recovery for each phase. Test stop requests in every phase and ensure a restart never resumes an old command.

## Perception and behavior

15. **HC-SR04** — Measure echo duration without blocking motion. Compare against a ruler at several distances. Test timeout, missing echoes and stale samples. Keep invalid readings distinct from clear space.
16. **Obstacle response** — Measure stopping distance at the selected gait speed. Include sensing latency and margin in the stop threshold. Use a higher clearance threshold and repeated valid readings to resume. Test noisy readings and loss of signal.
17. **Autonomous mode** — Start in idle. On command, walk, stop, turn and recheck the path. Bound retries and return to idle if blocked. Verify manual stop takes priority. Avoid blind reversing with only a front sensor.
18. **Demo** — Compose a short dance from calibrated poses. Add sound only after checking shared D13 and timer use. Verify that stop interrupts every sequence and that sensing remains responsive.

## Acceptance and release

19. **Regression and endurance** — Repeat three cold starts, ten steps each way, both turns, obstacle approaches, sensor failure and manual stops. Run a supervised ten-minute mixed routine within the verified battery limits. Record resets, drift, supply readings and any mechanical interference. Fix and rerun failed cases.
20. **Release** — Build from a clean checkout. Record toolchain, dependencies, memory usage, wiring, calibration, commands, test results and known limitations. Verify the documented startup and stop procedure on the robot. Tag the accepted local revision as `v1.0.0`.

Remote control, EEPROM calibration storage and additional sensors are optional follow-ups.
