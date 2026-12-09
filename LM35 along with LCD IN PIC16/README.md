# LM35 raw ADC display

[Repository index](../README.md)

Displays the four decimal digits of the raw AN0 conversion. The source does not convert counts to degrees Celsius.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Temperature_sensor.c](Temperature_sensor.c).
- **Editable circuit** [LM35 along with LCD IN PIC16.pdsprj](LM35%20along%20with%20LCD%20IN%20PIC16.pdsprj).
- **Parts identified in the schematic** LM016L, LM35, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |

I/O references in the selected source include `PORTB`, `RC0`, `RC1`, `RC2`, `TRISB`, `TRISC0`, `TRISC1`, `TRISC2`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Temperature_sensor.c](Temperature_sensor.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

At the pictured LM35 setting of 23.0 °C, the LCD reads ADC VALUE:0047. The display reports the ADC count. Frame from Santhosh’s original Proteus recording, 2026-10-26.
