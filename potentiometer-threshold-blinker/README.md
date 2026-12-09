# Potentiometer threshold blinker

[Repository index](../README.md)

Blinks RC1 with 300 ms on and off intervals when the ADC count exceeds 512. Lower readings hold the output low.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Led_with_potentiometer.c](Led_with_potentiometer.c).
- **Editable circuit** [Led glowing with single potentiometer.pdsprj](Led%20glowing%20with%20single%20potentiometer.pdsprj).
- **Parts identified in the schematic** LED-GREEN, PIC16F877A, POTJ.

I/O references in the selected source include `RC1`, `TRISA0`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Led_with_potentiometer.c](Led_with_potentiometer.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.

## Recorded simulation output

![Proteus simulation output](simulation-output.png)

The potentiometer feeds the PIC analogue input and the LED is illuminated in this frame. Frame from Santhosh’s original Proteus recording, 2026-10-25.
