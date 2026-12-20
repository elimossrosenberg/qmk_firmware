/*
Copyright 2018 Cole Markham

This program is free software: you can redistribute it and/or modify
it under the terms of the GNU General Public License as published by
the Free Software Foundation, either version 2 of the License, or
(at your option) any later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program.  If not, see <http://www.gnu.org/licenses/>.
*/

#include QMK_KEYBOARD_H

enum custom_keycodes {
    WK_RED = SAFE_RANGE,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_ortho_5x4(
        KC_BSPC, KC_PSLS, KC_PAST,        KC_ESC,
        KC_P7,   KC_P8,   KC_P9,          KC_PMNS,
        KC_P4,   KC_P5,   KC_P6,          KC_PPLS,
        KC_P1,   KC_P2,   KC_P3,          KC_TAB,
        KC_P0,   KC_P0,   LT(1, KC_PDOT), LT(2, KC_ENT)
    ),

    [1] = LAYOUT_ortho_5x4(
        KC_NUM,  KC_DEL,  RGB_M_SW, QK_BOOT,
        UG_TOGG, UG_NEXT, RGB_M_P,  RGB_M_SN,
        UG_HUEU, UG_SATU, UG_VALU,  RGB_M_K,
        UG_HUED, UG_SATD, UG_VALD,  RGB_M_X,
        _______, WK_RED,  KC_TRNS,  KC_ENT
    ),

    [2] = LAYOUT_ortho_5x4(
        KC_NUM,  KC_DEL,  RGB_M_SW, QK_BOOT,
        UG_TOGG, UG_NEXT, RGB_M_P,  RGB_M_SN,
        UG_HUEU, UG_SATU, UG_VALU,  RGB_M_K,
        UG_HUED, UG_SATD, UG_VALD,  RGB_M_X,
        _______, WK_RED,  KC_TRNS,  KC_TRNS
    ),
};

void keyboard_post_init_user(void) {
    rgblight_setrgb(0, 255, 0);
}

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == WK_RED) {
        uint8_t level = record->event.pressed ? 0 : 255;
        rgblight_show_solid_color(255, level, level);
        return false;
    }
    return true;
}
