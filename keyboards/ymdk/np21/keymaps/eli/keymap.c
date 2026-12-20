// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H
#include "eli.h"

enum layer_names {
    _NP,
    _BL,
    _F0,
    _F1
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [_NP] = LAYOUT_ortho_6x4(
        KC_BSPC, KC_SPC,  TD(TD_LL), TG(_BL),
        KC_NUM,  KC_PSLS, KC_PAST,   KC_MINUS,
        KC_P7,   KC_P8,   KC_P9,     KC_PPLS,
        KC_P4,   KC_P5,   KC_P6,     KC_PPLS,
        KC_P1,   KC_P2,   KC_P3,     KC_PENT,
        KC_P0,   KC_P0,   KC_PDOT,   KC_PENT
    ),

    [_BL] = LAYOUT_ortho_6x4(
        KC_ESC,   KC_X,    TG(_BL), TG(_F0),
        RGB_M_SW, KC_D,    KC_I,    SUPER_ATAB,
        RGB_M_K,  UG_TOGG, BL_TOGG, UG_VALU,
        RGB_M_SN, UG_NEXT, BL_STEP, UG_VALU,
        RGB_M_R,  UG_PREV, BL_BRTG, UG_VALD,
        RGB_M_P,  _______, QK_BOOT, UG_VALD
    ),

    [_F0] = LAYOUT_ortho_6x4(
        KC_BSPC,          KC_SPC,           TG(_F0),            TG(_F1),
        KC_INS,           KC_DEL,           LALT(KC_A),         SUPER_ATAB,
        LCTL(LSFT(KC_7)), LCTL(LSFT(KC_8)), LCTL(LSFT(KC_9)),   LCTL(LSFT(KC_PLUS)),
        LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)), LCTL(LSFT(KC_6)),   LCTL(LSFT(KC_PLUS)),
        LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), LCTL(LSFT(KC_3)),   LCTL(LSFT(KC_ENT)),
        LCTL(LSFT(KC_0)), LCTL(LSFT(KC_0)), LCTL(LSFT(KC_DOT)), LCTL(LSFT(KC_ENT))
    ),

    [_F1] = LAYOUT_ortho_6x4(
        KC_ESC,           KC_TAB,  TG(_F1), _______,
        KC_NUM,           KC_PSLS, KC_PAST, _______,
        KC_P7,            KC_P8,   KC_P9,   KC_PPLS,
        KC_P9,            KC_P5,   KC_P6,   KC_PPLS,
        LCTL(LSFT(KC_1)), KC_P2,   KC_P3,   KC_PENT,
        LCTL(LSFT(KC_0)), KC_P0,   KC_PDOT, KC_PENT
    ),
};

void matrix_scan_user(void) {
    matrix_scan_user_sub();
}
