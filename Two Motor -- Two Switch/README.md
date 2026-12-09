# Independent motor switches

[Repository index](../README.md)

Each switch controls one motor. The two active direction patterns are opposite.

## Firmware and circuit

- **Target and tools** 8051 family, Keil µVision and C51 with Proteus 8.
- **IDE project** [Two_Switch_Two_motor.uvproj](Two_Switch_Two_motor.uvproj).
- **Firmware** [Two_Switch_two_motor.c](Two_Switch_two_motor.c).
- **Editable circuit** [Forward_5times_Reverse_5times_without_switch.pdsprj](Forward_5times_Reverse_5times_without_switch.pdsprj).
- **Parts identified in the schematic** AT89C51, L293D, MOTOR.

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

Open [Two_Switch_Two_motor.uvproj](Two_Switch_Two_motor.uvproj) and inspect the selected translation unit, [Two_Switch_two_motor.c](Two_Switch_two_motor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
