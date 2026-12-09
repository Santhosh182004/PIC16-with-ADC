# ADC counts on character LCD

[Repository index](../README.md)

Reads AN0 and displays the right-justified conversion in decimal digits beside the LCD label.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Lcd_with_pic16_along_with_adc.c](Lcd_with_pic16_along_with_adc.c).
- **Editable circuit** [New Project.pdsprj](New%20Project.pdsprj).
- **Parts identified in the schematic** LM016L.

| Firmware signal | MCU pin or port |
| --- | --- |
| `rs` | `RC0` |
| `rw` | `RC1` |
| `en` | `RC2` |

I/O references in the selected source include `PORTB`, `RC0`, `RC1`, `RC2`, `TRISB`, `TRISC0`, `TRISC1`, `TRISC2`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Lcd_with_pic16_along_with_adc.c](Lcd_with_pic16_along_with_adc.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
