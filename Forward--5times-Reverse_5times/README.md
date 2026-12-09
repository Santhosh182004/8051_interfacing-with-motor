# Five opposing motor pulses

[Repository index](../README.md)

Enables two motors in opposite directions five times, with an off interval between pulses, then holds at the final stop.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Forward_5times-Reverse_times.uvproj](Forward_5times-Reverse_times.uvproj).
- **Firmware** [Forward_5times-Reverse_5times.c](Forward_5times-Reverse_5times.c).
- **Editable circuit** [Forward--5times-Reverse_5times.pdsprj](Forward--5times-Reverse_5times.pdsprj).
- **Parts identified in the schematic** AT89C51P, L293D, LAMP4, LAMPds, MOTORxq.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `P2.0` |
| `in2` | `P2.1` |
| `en1` | `P2.2` |
| `in3` | `P2.4` |
| `in4` | `P2.5` |
| `en2` | `P2.3` |

I/O references in the selected source include `P2`.

## Reproducing the exercise

Open [Forward_5times-Reverse_times.uvproj](Forward_5times-Reverse_times.uvproj) and inspect the selected translation unit, [Forward_5times-Reverse_5times.c](Forward_5times-Reverse_5times.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
