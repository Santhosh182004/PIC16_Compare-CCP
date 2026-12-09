# Compare-match interrupt indicator

[Repository index](../README.md)

Programs a Timer1 compare value of 0xC350 and toggles RC2 inside the CCP1 interrupt handler.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **IDE project** [Interrupt_compare.mcp](Interrupt_compare.mcp).
- **Firmware** [Compare_LED.c](Compare_LED.c).
- **Editable circuit** [Compare _With_led(Interrupt_method).pdsprj](Compare%20_With_led%28Interrupt_method%29.pdsprj).
- **Parts identified in the schematic** LED-GREENx, OSCILLOSCOPEp, PIC16F877A.

I/O references in the selected source include `RC2`, `TRISC2`.

## Reproducing the exercise

Open [Interrupt_compare.mcp](Interrupt_compare.mcp) and inspect the selected translation unit, [Compare_LED.c](Compare_LED.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
