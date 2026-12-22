# Hardware

| Component | Specification |
| --- | --- |
| Controller | Arduino Nano, ATmega328P, 16 MHz, 2 KiB SRAM |
| Bootloader | User-confirmed Optiboot, 115200 baud for uploads |
| Expansion board | Otto Robot expansion shield |
| Actuators | Four SG90 servos, two hips and two feet |
| Battery | 1S LiPo, 3.7 V nominal, 1000 mAh |
| Converter | External 5 V boost converter |

The PlatformIO board profile `nanoatmega328new` sets the upload speed. Application serial settings will be chosen separately in stage 2.
