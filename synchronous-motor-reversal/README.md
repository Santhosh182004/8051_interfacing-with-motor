# Synchronous motor reversal

[Repository index](../README.md)

Commands both channels in one direction, waits, then reverses both input pairs together.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [motor_interfacing_with_8051.uvproj](motor_interfacing_with_8051.uvproj).
- **Firmware** [Interfacing_8051_with_motor.c](Interfacing_8051_with_motor.c).
- **Editable circuit** [Interfacing_8051_with_motor_with(both_forward_reverse_simultaneously).pdsprj](Interfacing_8051_with_motor_with%28both_forward_reverse_simultaneously%29.pdsprj).
- **Parts identified in the schematic** AT89C51, MOTOR.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `P2.0` |
| `in2` | `P2.1` |
| `en1` | `P2.2` |
| `en2` | `P2.3` |
| `in3` | `P2.4` |
| `in4` | `P2.5` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [motor_interfacing_with_8051.uvproj](motor_interfacing_with_8051.uvproj) and inspect the selected translation unit, [Interfacing_8051_with_motor.c](Interfacing_8051_with_motor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
