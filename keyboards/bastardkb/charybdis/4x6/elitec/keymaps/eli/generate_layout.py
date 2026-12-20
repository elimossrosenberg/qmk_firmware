#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-2.0-or-later
"""Refresh the embedded QMK data in Eli's standalone Charybdis map."""

import argparse
import json
from pathlib import Path
import re
import subprocess


KEYMAP = Path(__file__).resolve().parent
ROOT = next(parent for parent in KEYMAP.parents if (parent / 'builddefs/build_keyboard.mk').is_file())
PAGE = ROOT / 'charybdis-layout.html'
START = '  // BEGIN QMK DATA\n'
END = '  // END QMK DATA\n'


def keymap_data():
    # Preserve layer taps, tap dances and the aliases used by the map's decoder.
    result = subprocess.run(
        ['qmk', 'c2json', '--no-cpp', str(KEYMAP / 'keymap.c')],
        cwd=ROOT, check=True, capture_output=True, text=True,
    )
    keymap = json.loads(result.stdout)
    layers = keymap['layers']
    if keymap['layout'] != 'LAYOUT' or len(layers) != 11 or any(len(layer) != 56 for layer in layers):
        raise ValueError('Expected 11 layers with 56 keys each. Check the layer menu and thumb positions.')

    config = (KEYMAP / 'config.h').read_text(encoding='utf-8')
    timings = dict(re.findall(r'^#define\s+(COMBO_TERM|LEADER_TIMEOUT)\s+(\d+)\s*$', config, re.M))
    lines = [
        f"  const comboTerm = {int(timings['COMBO_TERM'])}",
        f"  const leaderTimeout = {int(timings['LEADER_TIMEOUT'])}",
        '  const layers = [',
    ]
    # Keep each physical row together in git diffs, including both thumb rows.
    for layer in layers:
        codes = [json.dumps(''.join(code.split())).replace('<', r'\u003c') for code in layer]
        lines.append('    [')
        for first, last in [(0, 12), (12, 24), (24, 36), (36, 48), (48, 53), (53, 56)]:
            lines.append('      ' + ', '.join(codes[first:last]) + ',')
        lines.append('    ],')
    lines.append('  ]')
    return '\n'.join(lines) + '\n'


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--check', action='store_true', help='Fail if the embedded keymap is stale, without writing.')
    args = parser.parse_args()
    # The HTML is both the template and the portable result. Keep one copy of the UI.
    original = PAGE.read_text(encoding='utf-8')
    if original.count(START) != 1 or original.count(END) != 1 or original.index(START) >= original.index(END):
        raise ValueError(f'Invalid QMK data markers in {PAGE.name}')
    before, _, rest = original.partition(START)
    _, _, after = rest.partition(END)
    updated = before + START + keymap_data() + END + after
    if original == updated:
        print(f'{PAGE.name} is up to date.')
    elif args.check:
        raise SystemExit(f'{PAGE.name} is stale. Run {Path(__file__).name} without --check.')
    else:
        PAGE.write_text(updated, encoding='utf-8')
        print(f'Updated {PAGE}')


if __name__ == '__main__':
    main()
