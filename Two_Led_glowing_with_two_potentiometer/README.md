# Dual potentiometer thresholds

[Repository index](../README.md)

Switches between AN0 and AN1, waits for acquisition, and compares the readings to thresholds to control separate LED outputs.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Two_potentiometer.c](Two_potentiometer.c).
- **Editable circuit** [Two_Led_glowing_with_two_potentiometer.pdsprj](Two_Led_glowing_with_two_potentiometer.pdsprj).
- **Parts identified in the schematic** LED-GREEN, PIC16F877A.

I/O references in the selected source include `RC1`, `RC2`, `TRISA0`, `TRISA1`, `TRISC1`, `TRISC2`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Two_potentiometer.c](Two_potentiometer.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
