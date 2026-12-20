# Eli’s keyboard layouts

Open [index.html](index.html) in a browser to pick a keyboard. From the repository root on Linux, run `xdg-open keymap-views/index.html`. The gallery works offline. Keep the HTML, JavaScript and CSS files together, or export a single page using the command below.

| View | Keymap source | Layers |
| --- | --- | --- |
| [ErgoDox EZ](ergodox.html) | [eli](../keyboards/ergodox_ez/keymaps/eli/keymap.c) | 11 |
| [Charybdis 4×6](charybdis.html) | [eli](../keyboards/bastardkb/charybdis/4x6/elitec/keymaps/eli/keymap.c) | 11 |
| [Preonic](preonic.html) | [eli](../keyboards/preonic/keymaps/eli/keymap.c) | 11 |
| [ID75](id75.html) | [eli](../keyboards/idobao/id75/keymaps/eli/keymap.c) | 11 |
| [Dactyl ManuForm 5×6](dactyl.html) | [default](../keyboards/handwired/dactyl_manuform/5x6/keymaps/default/keymap.c) | 3 |
| [GMMK Numpad](gmmk.html) | [default](../keyboards/gmmk/numpad/keymaps/default/keymap.c), also used by the VIA build | 2 |

## Reading a map

- Pick a layer from the menu. Orange marks the key to hold, blue marks layer actions and gray shows what passes through from the base layer. Select any key to see its action and QMK keycode. Use Tab and the arrow keys to navigate with a keyboard.
- The maps show one layer over the base. They use the source files in this checkout. Saved VIA remaps and other settings on a connected device can differ.
- The ErgoDox view shows the three right-hand LEDs for the selected layer. Layers 6 and 10 are defined in the source but have no direct hold key on the base layer.
- On the four `eli` maps, choose **Combos** for simultaneous presses or **Leader** for sequences. J+P types `+`. The Charybdis also supports C+M on the base layer. The other three define the combo with plain C while the physical key uses a layer tap.
- For the TESmart Scroll Lock trigger, hold **S**, tap the top-row **0**, release **S**, then tap the PC number. S+0 sends two Scroll Lock taps. Hold S and use R for ordinary Scroll Lock on the ErgoDox and Charybdis, or W on the Preonic and ID75.

## Refresh after editing a keymap

With Python 3 and the QMK CLI on your path, run these commands from the repository root.

```sh
python3 keymap-views/generate.py
python3 keymap-views/generate.py --check
```

The [generator](generate.py) runs `qmk c2json --no-cpp` to preserve symbolic keycodes. It refreshes the HTML pages and [maps.js](maps.js), including layer data, combo and Leader timings, and geometry for the ErgoDox, Dactyl and numpad. Commit the refreshed files with your keymap edits. Use `--check` alone to detect stale files without writing them.

To copy a single self-contained layout to another machine, export it separately. Replace `ergodox` with any of the other page names without the `.html` extension.

```sh
python3 keymap-views/generate.py --standalone ergodox > /tmp/ergodox.html
xdg-open /tmp/ergodox.html
```

## Maintaining the viewer

[viewer.js](viewer.js) supplies layer names, key labels, shortcut descriptions, examples, LED patterns and the diagrams. Review these when changing [eli.h](../keyboards/eli.h), hardware settings or a keymap’s layer order. The generator checks layout names and counts. It does not interpret custom C handlers. Select any key marked `?` to see the keycode needing a label. Edit [style.css](style.css) for presentation.
