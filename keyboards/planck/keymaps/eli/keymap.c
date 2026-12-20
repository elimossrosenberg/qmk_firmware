/* Copyright 2015-2021 Jack Humbert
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

#define ELI_C_KEY LT(9, KC_C)
#include "eli.h"

// The old Fn layer was 11 with an unused slot at 10. Match the Preonic numbering.
#define _FN 10

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_ortho_4x12( /* QWERTY */
        MT(MOD_LCTL | MOD_LSFT, KC_TAB), KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T,    KC_Y, KC_U, KC_I, MT(MOD_RCTL, KC_O), KC_P, KC_BSLS,
        OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), LT(6, KC_G),    KC_H, KC_J, KC_K, KC_L, LT(1, KC_SCLN), RSFT_T(KC_QUOTE),
        OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, ELI_C_KEY, KC_V, KC_B,    KC_N, KC_M, KC_COMM, KC_DOT, LALT_T(KC_SLSH), RSFT_T(KC_ENT),
        OSM(MOD_LALT | MOD_LCTL), OSM(MOD_LGUI), OSM(MOD_LCTL | MOD_LALT), OSM(MOD_LALT), QK_LEAD, LSFT_T(KC_BSPC),    KC_SPC, RCTL_T(KC_ENT), MO(_FN), COSM, KC_ESC, QK_LEAD
    ),

    [1] = LAYOUT_ortho_4x12(
        KC_TAB, KC_AMPR, KC_CIRC, KC_LBRC, KC_RBRC, KC_GRAVE,    KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12,
        KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD,    KC_ASTR, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL,
        OSM(MOD_LSFT), KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM,    KC_0, KC_1, KC_2, KC_3, KC_SLASH, KC_KP_ENTER,
        KC_LCTL, KC_LGUI, KC_LALT, MO(_FN), KC_ESC, KC_BSPC,    KC_0, KC_0, KC_0, KC_DOT, KC_EQUAL, QK_LEAD
    ),

    // S + thumb Enter (0 on symbols) sends the KVM prefix. S + W remains Scroll Lock.
    [2] = LAYOUT_ortho_4x12(
        KC_BRK, KC_PSCR, KC_SCRL, _______, _______, LAY_ST,    _______, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO, LALT(KC_F4), LCTL(KC_F4),
        _______, LCTL(KC_X), _______, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), _______,    SUPER_AGR, SUPER_ATAB, KC_TAB, SRTB, OSM(MOD_LCTL), _______,
        _______, OSM(MOD_RALT), _______, KC_INS, KC_DEL, _______,    TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), _______,
        _______, _______, _______, _______, _______, LCTL(KC_C),    LCTL(KC_V), KVM_PREFIX, _______, _______, _______, _______
    ),

    [3] = LAYOUT_ortho_4x12(
        _______, _______, _______, _______, _______, _______,    KC_END, KC_PGDN, KC_PGUP, KC_HOME, _______, _______,
        _______, OSM(MOD_LCTL), CALT_VML, _______, CALT_VMR, _______,    KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), _______,
        OSM(MOD_RALT), OSM(MOD_LSFT | MOD_LALT), _______, _______, OSM(MOD_LSFT | MOD_LCTL), _______,    LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_TAB, _______, _______,
        _______, _______, _______, _______, _______, KC_BSLS,    KC_PIPE, _______, _______, _______, _______, _______
    ),

    [4] = LAYOUT_ortho_4x12(
        _______, LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), OSM(MOD_LALT | MOD_LCTL), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)),    LALT(KC_PGDN), LCTL(KC_PGDN), LCTL(KC_PGUP), LALT(KC_PGUP), _______, _______,
        _______, PST_MD, CPY_MD, LCTL(KC_S), _______, _______,    C(KC_W), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z,
        OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), _______, _______, _______, LCTL(LSFT(KC_1)),    TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,
        _______, _______, _______, _______, _______, LSFT(KC_TAB),    KC_TAB, _______, _______, _______, _______, _______
    ),

    [5] = LAYOUT_ortho_4x12(
        _______, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDN), _______, LGUI(KC_PGUP), _______,    LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), _______,
        _______, OSM(MOD_LCTL | MOD_LSFT), _______, OSM(MOD_LGUI), OSM(MOD_LGUI), _______,    LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), _______,
        OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), _______, _______, _______, _______,    LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), _______,
        _______, _______, _______, _______, _______, OSM(MOD_LCTL),    OSM(MOD_RCTL | MOD_RSFT), _______, _______, _______, _______, _______
    ),

    [6] = LAYOUT_ortho_4x12(
        _______, _______, _______, _______, _______, _______,    _______, LCTL(KC_EQUAL), LCTL(KC_MINUS), _______, _______, _______,
        _______, KC_BSLS, _______, _______, _______, _______,    CTRLWW, LCTL(KC_J), LCTL(KC_K), LCTL(KC_L), LCTL(KC_SCLN), _______,
        _______, _______, _______, _______, _______, _______,    _______, C(KC_W), VIMTERM, C(KC_PLUS), C(KC_UNDS), KC_F12,
        _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______
    ),

    [7] = LAYOUT_ortho_4x12(
        _______, OSM(MOD_LCTL | MOD_LALT), _______, LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RBRC,    KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
        _______, OSM(MOD_LCTL | MOD_LSFT), _______, OSM(MOD_LGUI), OSM(MOD_LGUI), _______,    VIMTERM, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL,
        OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), _______, _______, _______, _______,    KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, _______,
        _______, _______, _______, _______, _______, _______,    _______, KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL
    ),

    [8] = LAYOUT_ortho_4x12(
        _______, KC_PIPE, KC_PGDN, OSM(MOD_LCTL | MOD_LSFT), _______, _______,    LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6),
        _______, KC_PLUS, _______, OSM(MOD_LGUI), OSM(MOD_LGUI), _______,    KC_BSLS, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PIPE, _______,
        OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), _______, _______, _______, _______,    MS_BTN1, MS_DOWN, MS_UP, MS_RGHT, MS_BTN2, MS_BTN3,
        _______, _______, _______, _______, _______, LCTL(LGUI(KC_LEFT)),    LCTL(LGUI(KC_RIGHT)), _______, _______, _______, _______, _______
    ),

    [9] = LAYOUT_ortho_4x12(
        _______, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, _______, _______, _______,    KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6),
        _______, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, _______,    LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), KC_PLUS, OSM(MOD_LCTL), _______,
        OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), _______, LCTL(LSFT(KC_PGUP)), _______,    MS_LEFT, KC_PGDN, KC_PGUP, MS_RGHT, MS_BTN2, MS_BTN3,
        _______, _______, _______, _______, _______, LCTL(LGUI(KC_LEFT)),    LCTL(LGUI(KC_RIGHT)), _______, _______, _______, _______, _______
    ),

    [10] = LAYOUT_ortho_4x12( /* FUNCTION */
        KC_MSEL, KC_CALC, KC_MYCM, KC_MAIL, UG_HUED, UG_HUEU,    KC_MINS, KC_PSCR, KC_SCRL, KC_PAUS, KC_F11, KC_F12,
        KC_MPRV, KC_MPLY, KC_MNXT, KC_MSTP, UG_SATD, UG_SATU,    KC_PLUS, _______, QK_BOOT, _______, _______, _______,
        KC_VOLD, KC_MUTE, KC_VOLU, KC_APP, UG_VALD, UG_VALU,    KC_PENT, _______, _______, _______, _______, _______,
        _______, _______, UG_TOGG, MO(_FN), UG_PREV, UG_NEXT,    KC_PENT, KC_PENT, MO(_FN), _______, _______, _______
    ),
};

#ifdef RGBLIGHT_ENABLE
layer_state_t layer_state_set_user(layer_state_t state) {
    if (disable_layer_color) {
        return state;
    }
    uint8_t layer = get_highest_layer(state);
    if (layer >= 1 && layer <= 4) {
        rgblight_enable_noeeprom();
        rgblight_mode_noeeprom(RGBLIGHT_MODE_STATIC_LIGHT);
        switch (layer) {
            case 1: rgblight_sethsv_noeeprom(135, 205, 236); break;
            case 2: rgblight_sethsv_noeeprom(96, 218, 218); break;
            case 3: rgblight_sethsv_noeeprom(220, 238, 230); break;
            case 4: rgblight_sethsv_noeeprom(HSV_CHARTREUSE); break;
        }
    } else {
        restore_underglow();
    }
    return state;
}

// Only update the LEDs when the active modifier changes.
static void show_mods(void) {
    static uint8_t previous;
    uint8_t mods = get_highest_layer(layer_state) == 0 ? get_mods() : 0;
    if (mods == previous) {
        return;
    }
    previous = mods;
    if (get_highest_layer(layer_state) != 0 || !rgblight_is_enabled()) {
        return;
    }
    if (mods & MOD_MASK_CTRL) {
        rgblight_sethsv_noeeprom(HSV_AZURE);
    } else if (mods & MOD_MASK_ALT) {
        rgblight_sethsv_noeeprom(HSV_BLUE);
    } else if (mods & MOD_MASK_SHIFT) {
        rgblight_sethsv_noeeprom(HSV_GOLDENROD);
    } else if (mods & MOD_MASK_GUI) {
        rgblight_sethsv_noeeprom(HSV_PINK);
    } else {
        restore_underglow();
    }
}
#endif

void matrix_scan_user(void) {
#ifdef RGBLIGHT_ENABLE
    show_mods();
#endif
    matrix_scan_user_sub();
}
