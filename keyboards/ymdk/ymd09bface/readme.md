# YMD09 B.Face (experimental)

This local target recovers the archived 3×3 configuration for an **ATmega32A with BootloadHID**. It has been compile-tested only. Check the chip and switch wiring on the PCB before flashing. The standard [YMD09](../ymd09/readme.md) uses an ATmega32U4 and different pins.

The archived USB ID `594D:5021` is shared with the NP21, so a USB ID alone cannot identify this board. The active archived `config.h` uses rows A0–A2, columns B0–B2 and ROW2COL diodes. The separate 4×6 backup configuration belongs to a different matrix.

The center key types 5 or selects lighting while held. The nine LEDs use the I²C underglow driver. See the [layout](../../../keymap-views/bface.html).

Build with `qmk compile -kb ymdk/ymd09bface -km default`. The output is `ymdk_ymd09bface_default.hex`.
