# Two-button direction selection

[Repository index](../README.md)

One pressed switch selects forward on both channels, the other selects reverse. Both or neither pressed disables the channels.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Different_problem.uvproj](Different_problem.uvproj).
- **Firmware** [Different_Problem.c](Different_Problem.c).
- **Editable circuit** [Different_Problem.pdsprj](Different_Problem.pdsprj).
- **Parts identified in the schematic** AT89C51P, L293D, MOTOR, PULLUP, PULLUPp, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `P2.0` |
| `in2` | `P2.1` |
| `en1` | `P2.2` |
| `in3` | `P2.4` |
| `in4` | `P2.5` |
| `en2` | `P2.3` |
| `SW1` | `P1.0` |
| `SW2` | `P1.4` |

I/O references in the selected source include `P1`, `P2`.

## Reproducing the exercise

Open [Different_problem.uvproj](Different_problem.uvproj) and inspect the selected translation unit, [Different_Problem.c](Different_Problem.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
