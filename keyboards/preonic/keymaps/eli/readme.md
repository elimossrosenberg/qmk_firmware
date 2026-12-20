# Eli’s Preonic Rev3 Drop

Open the [interactive layout](../../../../keymap-views/preonic.html). The drawing shows all 12 bottom-row positions. The paired Backspace and Space positions keep the same firmware usable with separate keys, a wide center spacebar or two wide keys.

## Bottom row

| Position from left on the grid | Tap | Hold |
| --- | --- | --- |
| 1–3 | One-shot Ctrl+Alt, GUI, Alt | Corresponding modifiers |
| 4 | Leader, double-tap for Esc | Leader |
| 5–6 | Backspace | Left Shift |
| 7–8 | Space | Right Shift |
| 9 | Enter | Right Ctrl |
| 10 | Clear modifiers and layers | |
| 11 | Esc | Fn (media and lighting) |
| 12 | Leader | |

The top-right key also starts Leader directly. The Leader timeout is 270 ms, matching the ErgoDox and Charybdis. The Enter beside slash still gives Right Shift when held.

Hold **S** and press Backspace to copy, Leader beside Backspace or Space to paste, or thumb Enter for a backtick. **S+0** sends the TESmart prefix. **S+W** sends Scroll Lock.

Hold **Esc** for 220 ms to reach Fn. Use left Shift, Z and X for volume down, mute and volume up. **Esc+K** enters the bootloader. On the symbols layer, the key left of Backspace gives Esc on tap and Fn on hold.

Build with `qmk compile -kb preonic/rev3_drop -km eli`. QMK writes `preonic_rev3_drop_eli.bin` to the repository root.
