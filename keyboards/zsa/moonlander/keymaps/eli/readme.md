# Eli’s Moonlander

Open the [interactive layout](../../../../../keymap-views/moonlander.html) in a browser. Build with `qmk compile -kb zsa/moonlander -km eli`. The firmware is `zsa_moonlander_eli.bin`.

The typing rows and bottom modifier rows follow the ErgoDox EZ. The inner keys by G and H take the backslash tap dance and symbol toggle that sit beside B and N on the ErgoDox. The Vim key beside T writes with one tap and writes and quits with two.

| Thumb keys, left to right as viewed from above | Left hand | Right hand |
| --- | --- | --- |
| Large triangle | One-shot symbols, hold for one-shot Ctrl+Alt, double-tap for Menu | Page Up |
| Three lower keys | Backspace/Shift, Leader, End | Page Down, Enter/Ctrl, Space/Shift |

Hold G for Vim and terminal shortcuts. Hold Esc on the right bottom row for layer 10. On that layer, Backspace and Leader give Home and End, the left triangle gives one-shot right Alt and the top-right key enters the bootloader. **R + top left resets EEPROM.**

Hold S to use the editing layer.

- Tap **0** to send two Scroll Lock taps for TESmart. Release S and tap the PC number. **S+R** sends ordinary Scroll Lock.
- **4 and 5** select left and right. The Backspace and Leader thumbs copy and paste.
- The three keys immediately right of the Page Up triangle raise volume, lower volume and mute.

The three right-hand status LEDs use the ErgoDox patterns on layers 1–7. RGB matrix, underglow and audio are disabled. The board’s startup status LED sequence is separate from the layer indicators.
