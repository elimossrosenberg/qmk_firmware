# Eli’s Charybdis 4×6

The four typing rows follow the ErgoDox EZ `eli` keymap. Tap a letter to type it, or hold it to reach its layer. Holding G opens the terminal layer. Hold the lower right thumb key for the shortcuts that used to sit along the inner columns and bottom row.

## Interactive layout

Open [charybdis-layout.html](../../../../../../../charybdis-layout.html) from the repository root in a browser. On GitHub, use **Download raw file** first. The page works offline. Pick a layer and select a key for its full action. Choose **Combos** or **Leader** to highlight a shortcut on the board.

### Regenerate the map

After editing [keymap.c](keymap.c), run these commands from the QMK repository root with Python 3 and the QMK CLI installed.

```sh
map=keyboards/bastardkb/charybdis/4x6/elitec/keymaps/eli/generate_layout.py
python3 "$map"
python3 "$map" --check
xdg-open charybdis-layout.html
```

The last command opens the page on Linux. You can also open the file directly or refresh an existing tab.

The [generator](generate_layout.py) runs `qmk c2json --no-cpp` to keep the keycode names intact. It updates the 11 layers and the combo and Leader timing values between the QMK data markers in the checked-in HTML. The rest of the page doubles as the template. Use `--check` on its own to detect stale data without writing files.

Layer names, examples, custom key descriptions, combo pairs and Leader sequences are hand-written in the HTML. When changing [eli.h](../../../../../../eli.h), review `macros`, `pairs` and `leads` in the page. Select any key marked `?` to see which keycode needs a label. Commit the refreshed HTML alongside your keymap changes.

## Thumbs

The diagram follows QMK’s layout, viewed from above. A slash separates tap and hold actions.

```text
           Left hand                            Right hand
 [GUI]  [Backspace / Shift]  [Leader]     [Enter / Ctrl]  [Space / Shift]
        [Alt]                [Click]     [Esc / Extras]  (trackball)
```

GUI and Alt are one-shot modifiers. Tap Leader twice for Escape. The top-left key toggles layer 1. The top-right key selects layer 1 for one keypress, sends Menu on a double tap, or arms Ctrl+Alt when held.

## Layers

| Hold | Layer | Useful keys |
| --- | --- | --- |
| A or ; | 1 · Symbols and numbers | F1–F11 across the top, F12 on backslash, numpad on the right. Tab gives backslash and the GUI thumb gives pipe. |
| S | 2 · Editing and switching | Backspace and Leader copy and paste. H, J and L switch windows. 7, 8 and 9 mute, lower and raise volume. |
| D | 3 · Navigation | H J K L are arrows. Y U I O are End, Page Down, Page Up and Home. |
| F | 4 · tmux | J K L and semicolon select panes. N M comma period slash select windows 0–4. |
| E | 5 · Desktop | GUI arrows on H J K L, Alt+1–5 above and Ctrl+1–5 below. |
| G | 6 · Vim and terminal | Ctrl+W on N, terminal escape on M, F10–F12 on period, slash and Enter. |
| W | 7 · Function keys | F1–F9 in a keypad pattern. 7, 8 and 9 give F10–F12. |
| R | 8 · Mouse and trackball | Hold S for precision or D for scrolling. F and G are left and right click. |
| C | 9 · Tabs and selection | J and K move tabs. The Space thumb clicks. |
| Esc | 10 · Extras | 1 and 2 insert and delete. 3 and 4 send Vim write and write-quit. 5 sends Ctrl+Alt+Break. Top left clears one-shots and layers. |

On Extras, Y U I O give Home, Page Down, Page Up and End. P starts Leader directly. T holds the former inner-column backslash tap dance. W E R A S D F G and C act as plain letters.

## Trackball

The ball moves the pointer on the base layer. Use the lower left Click key to click or hold it to drag. Hold either R or the Esc thumb to use these left-hand thumb controls.

```text
 [Middle click]  [Left click]  [Right click]
                 [Precision]   [Scroll]
```

Hold Precision or Scroll while rolling the ball. On the R layer, 1 and 2 cycle normal DPI down and up. 3 and 4 do the same for precision DPI. The board saves these choices. Normal sensitivity starts at 2200 DPI and steps by 200. Precision starts at 200 DPI and steps by 100.

## Shortcuts and recovery

- The nine combos use a 110 ms window. M+L gives `=`, V+N gives pipe, J+I gives `_`, J+K gives Escape, N+L arms Ctrl+Shift, M+K gives `-`, C+M or J+P gives `+`, and M+V gives backslash.
- After Leader, tap T to reopen a tab, C for Alt+F4, J for Vim terminal escape, W to write, or E for Escape.
- **Hold Esc and press the top-right key** to enter the bootloader. **Hold R and press the top-left key** to reset EEPROM, including saved DPI. The reset matches the ErgoDox binding.

## Build the firmware

### Splinky RP2040 (UF2)

This keyboard uses the Elite-C pin layout with QMK’s RP2040 Community Edition converter. The extra flags select the right half for USB and preserve the top-right Bootmagic key.

```sh
qmk compile -kb bastardkb/charybdis/4x6/elitec -km eli \
  -e CONVERT_TO=rp2040_ce \
  -e 'EXTRAFLAGS=-DMASTER_RIGHT -DBOOTMAGIC_ROW_RIGHT=5 -DBOOTMAGIC_COLUMN_RIGHT=0'
```

Flash **`bastardkb_charybdis_4x6_elitec_eli_rp2040_ce.uf2`** to both halves separately. Leave the interconnect attached and move only the USB cable. Double-tap Reset on the USB-connected half, copy the file to `RPI-RP2`, and wait for the drive to disappear and the half to reboot. Repeat on the other half, then return USB to the right.

Holding the outer top corner on the half being plugged in also enters Bootmagic and resets saved settings. See [BastardKB’s flashing guide](https://docs.bastardkb.com/fw/flashing.html).

### Elite-C ATmega32U4 (HEX)

```sh
qmk compile -kb bastardkb/charybdis/4x6/elitec -km eli
```

The firmware is `bastardkb_charybdis_4x6_elitec_eli.hex`. The separate `default` keymap is still available. Both builds use the PMW3360 trackball with RGB disabled.
