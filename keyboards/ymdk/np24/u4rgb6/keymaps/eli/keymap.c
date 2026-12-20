/* Copyright 2021 Simon Arlott
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include QMK_KEYBOARD_H

enum layer_names {
    _NP,
    _BL,
    _CA
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_NP] = LAYOUT_ortho_6x4(
        KC_ESC, KC_TAB,  KC_BSPC, MO(_BL),
        KC_NUM, KC_PSLS, KC_PAST, TT(_CA),
        KC_P7,  KC_P8,   KC_P9,   KC_PPLS,
        KC_P4,  KC_P5,   KC_P6,   KC_PPLS,
        KC_P1,  KC_P2,   KC_P3,   KC_PENT,
        KC_P0,  KC_P0,   KC_PDOT, KC_PENT
    ),

    [_BL] = LAYOUT_ortho_6x4(
        KC_ESC,   KC_X,    KC_I,    _______,
        RGB_M_SW, KC_D,    KC_P,    _______,
        RGB_M_K,  UG_TOGG, BL_TOGG, UG_VALU,
        RGB_M_SN, UG_NEXT, BL_STEP, UG_VALU,
        RGB_M_R,  UG_PREV, BL_BRTG, UG_VALD,
        RGB_M_P,  _______, QK_BOOT, UG_VALD
    ),

    [_CA] = LAYOUT_ortho_6x4(
        KC_ESC,           KC_TAB,  KC_BSPC, _______,
        KC_NUM,           KC_PSLS, KC_PAST, _______,
        KC_P7,            KC_P8,   KC_P9,   KC_PPLS,
        KC_P9,            KC_P5,   KC_P6,   KC_PPLS,
        LCTL(LSFT(KC_1)), KC_P2,   KC_P3,   KC_PENT,
        LCTL(LSFT(KC_0)), KC_P0,   KC_PDOT, KC_PENT
    ),
};
