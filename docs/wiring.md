# Wiring

The blink test uses the board definition's `LED_BUILTIN`. It needs no external LED or servo connections.

| Signal | Nano pin |
| --- | --- |
| Left hip | Unconfirmed |
| Right hip | Unconfirmed |
| Left foot | Unconfirmed |
| Right foot | Unconfirmed |

The planned power system uses a 1S LiPo and an external 5 V boost converter. All components share a common ground. The shield routing, power input connections and converter current capacity have not been verified. Confirm these details and the signal mapping before connecting servos.
