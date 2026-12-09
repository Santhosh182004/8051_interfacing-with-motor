# Switch-triggered five-pulse sequence

[Repository index](../README.md)

Each switch starts a five-pulse sequence for its motor. Software delays block input sampling during the sequence.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Forward-5times_Reverse-5times_with_switch.uvproj](Forward-5times_Reverse-5times_with_switch.uvproj).
- **Firmware** [forward-5times_reverse-5times_with_switch.c](forward-5times_reverse-5times_with_switch.c).
- **Editable circuit** [Forward--5times_Reverse_5times_with_Switch.pdsprj](Forward--5times_Reverse_5times_with_Switch.pdsprj).
- **Parts identified in the schematic** L293D, MOTORxq, PULLUP, PULLUP , SWITCH.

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

Open [Forward-5times_Reverse-5times_with_switch.uvproj](Forward-5times_Reverse-5times_with_switch.uvproj) and inspect the selected translation unit, [forward-5times_reverse-5times_with_switch.c](forward-5times_reverse-5times_with_switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
