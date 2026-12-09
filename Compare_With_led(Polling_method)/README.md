# Compare polling draft

[Repository index](../README.md)

The supplied source contains a comment and a lone preprocessor marker. It has no main function or polling loop.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [Compare_with_led.mcp](Compare_with_led.mcp).
- **Firmware** [Compare.c](Compare.c).
- **Editable circuit** [Compare_With_led.pdsprj](Compare_With_led.pdsprj).
- **Parts identified in the schematic** LED-GREEN, PIC16F877A.

## Reproducing the exercise

Open [Compare_with_led.mcp](Compare_with_led.mcp) and inspect the selected translation unit, [Compare.c](Compare.c). Resolve the limitation described above in a working copy before relying on a build or output. Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
