# ADC parity on LCD

[Repository index](../README.md)

Converts the ADC reading to decimal and selects an even or odd label according to its least significant bit.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Odd_or_Even_Detection.c](Odd_or_Even_Detection.c).
- **Editable circuit** [Odd or even.pdsprj](Odd%20or%20even.pdsprj).
- **Parts identified in the schematic** LM016Lp, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |

I/O references in the selected source include `PORTB`, `RC0`, `RC1`, `RC2`, `TRISA0`, `TRISB`, `TRISC0`, `TRISC1`, `TRISC2`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Odd_or_Even_Detection.c](Odd_or_Even_Detection.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The display reports a numeric ADC conversion and classifies it as odd. Frame from Santhosh’s original Proteus recording, 2026-10-26.
