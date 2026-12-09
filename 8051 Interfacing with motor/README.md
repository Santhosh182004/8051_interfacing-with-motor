# Opposing motor directions

[Repository index](../README.md)

Enables both driver channels and assigns opposite input patterns. The two included C filenames contain identical bytes.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Interfacing_8051_with_motor.uvproj](Interfacing_8051_with_motor.uvproj).
- **Firmware** [Interfacing_8051_with_mcu.c](Interfacing_8051_with_mcu.c), [interfacing_mcu_with_motor.c](interfacing_mcu_with_motor.c).
- **Editable circuit** [Interfacing_8051_with_motor.pdsprj](Interfacing_8051_with_motor.pdsprj).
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

Open [Interfacing_8051_with_motor.uvproj](Interfacing_8051_with_motor.uvproj) and inspect the selected translation unit, [Interfacing_8051_with_mcu.c](Interfacing_8051_with_mcu.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
