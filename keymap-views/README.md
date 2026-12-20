# Eli’s keyboard layouts

Open [index.html](index.html) in a browser to pick a keyboard. From the repository root on Linux, run `xdg-open keymap-views/index.html`. The gallery works offline. Keep the HTML, JavaScript and CSS files together, or export a single page using the command below.

| View | Keymap source | Layers |
| --- | --- | --- |
| [ErgoDox EZ](ergodox.html) | [eli](../keyboards/ergodox_ez/keymaps/eli/keymap.c) | 11 |
| [Moonlander](moonlander.html) | [eli](../keyboards/zsa/moonlander/keymaps/eli/keymap.c) · [thumbs and LEDs](../keyboards/zsa/moonlander/keymaps/eli/readme.md) | 11 |
| [Charybdis 4×6](charybdis.html) | [eli](../keyboards/bastardkb/charybdis/4x6/elitec/keymaps/eli/keymap.c) | 11 |
| [Planck Rev6 Drop](planck.html) | [eli](../keyboards/planck/keymaps/eli/keymap.c) · [shortcuts](../keyboards/planck/keymaps/eli/readme.md) | 11 |
| [Preonic](preonic.html) | [eli](../keyboards/preonic/keymaps/eli/keymap.c) · [thumb keys and wide keys](../keyboards/preonic/keymaps/eli/readme.md) | 11 |
| [ID75](id75.html) | [eli](../keyboards/idobao/id75/keymaps/eli/keymap.c) | 11 |
| [Dactyl ManuForm 5×6](dactyl.html) | [eli](../keyboards/handwired/dactyl_manuform/5x6/keymaps/eli/keymap.c) | 3 |
| [GMMK Numpad](gmmk.html) | [default](../keyboards/gmmk/numpad/keymaps/default/keymap.c), also used by the VIA build | 2 |
| [NovelPad](novelpad.html) | [eli](../keyboards/novelkeys/novelpad/keymaps/eli/keymap.c) | 3 |
| [YMDK NP21](np21.html) | [eli](../keyboards/ymdk/np21/keymaps/eli/keymap.c) | 4 |
| [YMDK NP24 U4RGB6](np24.html) | [eli](../keyboards/ymdk/np24/u4rgb6/keymaps/eli/keymap.c) | 3 |
| [YMDK YMD09](ymd09.html) | [default](../keyboards/ymdk/ymd09/keymaps/default/keymap.c) | 2 |
| [YMD09 B.Face](bface.html) | [default](../keyboards/ymdk/ymd09bface/keymaps/default/keymap.c) · [experimental hardware](../keyboards/ymdk/ymd09bface/readme.md) | 2 |

## Reading a map

- Pick a layer from the menu. Orange marks the key to hold, blue marks layer actions and gray shows what passes through from the base layer. Select any key to see its action and QMK keycode. Use Tab and the arrow keys to navigate with a keyboard.
- The maps show one layer over the base. They use the source files in this checkout. Saved VIA remaps and other settings on a connected device can differ.
- The ErgoDox and Moonlander views show the three right-hand LEDs. On the ErgoDox, layers 6 and 10 have no direct hold key on the base layer. The Moonlander uses G and Esc.
- On the six full typing maps with **Combos** and **Leader** in the menu, J+P types `+`. The Charybdis, Moonlander and Planck also accept C+M. The other three expect plain C in the combo while their physical key uses a layer tap.

## Right-hand modifiers

The seven typing boards share these base-layer keys. Tap to type the character or hold for the modifier.

| Tap | Hold |
| --- | --- |
| O | Right GUI (Right Command on Mac) |
| Apostrophe (`'`) | Right Ctrl |
| Slash (`/`) | Right Alt (AltGr on some host layouts) |

For shortcuts, hold O or apostrophe for 220 ms before pressing the next key. This lets you overlap letters and apostrophes in ordinary typing. Left Alt remains available by holding Z on the six larger keymaps or using the Dactyl’s left Alt key.

## Switching desktops

On the ErgoDox, Moonlander, Charybdis, Planck, Preonic and ID75, hold the first letter until its layer activates, then tap the second. All three pairs are available in the same firmware.

| Desktop | Move left | Move right | Shortcut sent |
| --- | --- | --- | --- |
| macOS Spaces | E + W | E + R | Ctrl + ← / → |
| Windows virtual desktops | D + S | D + F | Ctrl + Windows + ← / → |
| GNOME workspaces | S + I | S + U | Super + Page Up / Page Down |

The GNOME pair preserves the old E-layer shortcuts. S + I sends what E + R used to send, and S + U sends what E + W used to send.

## TESmart shortcuts

Hold S until the editing layer activates, tap the indicated key, then release S. The KVM macro sends two Scroll Lock taps. Enter the PC number afterwards. For ordinary Scroll Lock, keep the indicated letter pressed as long as needed.

| Keyboard | KVM prefix | Ordinary Scroll Lock |
| --- | --- | --- |
| ErgoDox, Moonlander, Charybdis | S + top-row 0 | S + R |
| Preonic, ID75 | S + top-row 0 | S + W |
| Planck | S + Enter immediately right of Space | S + W or Fn + I |

On the Planck, hold A for the number pad after releasing S. Use M, comma, period and J for PCs 1 through 4.

## Rebuild the recovered boards

Run these from the repository root. QMK places the resulting firmware files there. The last command builds an experimental target with a different controller from the standard YMD09.

```sh
qmk compile -kb zsa/moonlander -km eli
qmk compile -kb planck/rev6_drop -km eli
qmk compile -kb handwired/dactyl_manuform/5x6 -km eli
qmk compile -kb ymdk/np21 -km eli
qmk compile -kb ymdk/np24/u4rgb6 -km eli
qmk compile -kb novelkeys/novelpad -km eli
qmk compile -kb ymdk/ymd09 -km default
qmk compile -kb ymdk/ymd09bface -km default
```

| Pad | Controller and bootloader | Map details |
| --- | --- | --- |
| NP21 | ATmega32A, BootloadHID | The 2023 map shows all 24 switch positions. Tap top right to advance through lighting, Ctrl+Shift and alternate keypad. Tap the adjacent key to step back. |
| NP24 U4RGB6 | ATmega32U4, Atmel DFU | Hold top right for lighting. Hold the key below it or tap it three times for the alternate keypad. |
| NovelPad | ATmega32U2, Atmel DFU | Recovered from the custom `elik.c`. Hold decimal or Enter for the two lighting layers. |
| YMD09 | ATmega32U4, Atmel DFU | Stock 3×3 layout. Hold 5 for RGB matrix controls. |
| YMD09 B.Face | ATmega32A, BootloadHID | Experimental 3×3 layout. Hold 5 for underglow controls. Verify PCB wiring before use. |

Both large YMDK pads retain the archived alternate layer’s second 9 at the physical 4 position. Their base layers have a regular 4.

## Refresh after editing a keymap

With Python 3 and the QMK CLI on your path, run these commands from the repository root.

```sh
python3 keymap-views/generate.py
python3 keymap-views/generate.py --check
```

The [generator](generate.py) runs `qmk c2json --no-cpp` to preserve symbolic keycodes. It refreshes the HTML pages and [maps.js](maps.js), including layers, combo and Leader timings, grid sizes and board geometry. Commit the refreshed files with your keymap edits. Use `--check` alone to detect stale files without writing them.

To copy a single self-contained layout to another machine, export it separately. Replace `ergodox` with any of the other page names without the `.html` extension.

```sh
python3 keymap-views/generate.py --standalone ergodox > /tmp/ergodox.html
xdg-open /tmp/ergodox.html
```

## Maintaining the viewer

[viewer.js](viewer.js) supplies layer names, key labels, shortcut descriptions, examples, LED patterns and the diagrams. Review these when changing [eli.h](../keyboards/eli.h), hardware settings or a keymap’s layer order. The generator checks layout names and counts. It does not interpret custom C handlers. Select any key marked `?` to see the keycode needing a label. Edit [style.css](style.css) for presentation.
