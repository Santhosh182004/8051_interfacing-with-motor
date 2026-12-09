# Hold-to-run single motor

[Repository index](../README.md)

Keeps the driver enabled and selects forward drive while the switch is low. Releasing it clears both direction inputs.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Single_motor_Single_Switch.uvproj](Single_motor_Single_Switch.uvproj).
- **Firmware** [One_motor_One_Switch.c](One_motor_One_Switch.c).
- **Editable circuit** [8051 Interfacing with single motor using single switch.pdsprj](8051%20Interfacing%20with%20single%20motor%20using%20single%20switch.pdsprj).
- **Parts identified in the schematic** AT89C51, L293DJ, MOTORX0, PULLUP.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `P2.1` |
| `in2` | `P2.2` |
| `en1` | `P2.3` |
| `SW` | `P1.0` |

I/O references in the selected source include `P1`, `P2`.

## Reproducing the exercise

Open [Single_motor_Single_Switch.uvproj](Single_motor_Single_Switch.uvproj) and inspect the selected translation unit, [One_motor_One_Switch.c](One_motor_One_Switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
