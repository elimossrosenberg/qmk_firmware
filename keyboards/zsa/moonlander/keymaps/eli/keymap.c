// SPDX-License-Identifier: GPL-2.0-or-later
#include QMK_KEYBOARD_H

#define ELI_C_KEY LT(9, KC_C)
#include "eli.h"

// The two inner keys beside G and H replace the tall keys beside B and N.
// Thumb triangles: symbol tap dance and Page Up. Lower thumbs run outside to inside on the left.
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        TG(1), KC_1, KC_2, KC_3, KC_4, KC_5, KC_INSERT,    KC_DEL, KC_6, KC_7, KC_8, KC_9, KC_0, TD(TD_AP),
        MT(MOD_LCTL | MOD_LSFT, KC_TAB), KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T, TD(TD_VIM),    TD(TD_TT), KC_Y, KC_U, KC_I, MT(MOD_RCTL, KC_O), KC_P, KC_BSLS,
        OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), LT(6, KC_G), TD(TD_VS),    TT(1), KC_H, KC_J, KC_K, KC_L, LT(1, KC_SEMICOLON), RCTL_T(KC_QUOTE),
        OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, ELI_C_KEY, KC_V, KC_B,    KC_N, KC_M, KC_COMMA, KC_DOT, LALT_T(KC_SLASH), RSFT_T(KC_ENT),
        OSM(MOD_LALT | MOD_LCTL), OSM(MOD_LGUI), OSM(MOD_LCTL | MOD_LALT), OSM(MOD_LALT), OSM(MOD_LALT | MOD_LSFT), TD(TD_AP),    KC_PGUP, MT(MOD_LCTL | MOD_LGUI, KC_6), CALT_BREAK, COSM, LT(10, KC_ESC), QK_LEAD,
        LSFT_T(KC_BSPC), TD(TD_LL), KC_END,    KC_PGDN, RCTL_T(KC_ENT), RSFT_T(KC_SPC)
    ),

    [1] = LAYOUT(
        TG(1), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, _______,    KC_SLASH, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
        _______, KC_AMPR, KC_CIRC, KC_LBRC, KC_RBRC, KC_GRAVE, KC_PIPE,    KC_EQUAL, KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12,
        KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD, KC_BSLS,    _______, KC_ASTR, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL,
        _______, KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM,    KC_0, KC_1, KC_2, KC_3, KC_SLASH, RCTL_T(KC_KP_ENTER),
        _______, _______, _______, _______, _______, _______,    _______, KC_0, KC_KP_0, KC_DOT, KC_EQUAL, QK_LEAD,
        _______, KC_ESC, _______,    _______, KC_KP_ENTER, KC_0
    ),

    [2] = LAYOUT(
        _______, _______, _______, _______, LSFT(KC_LEFT), LSFT(KC_RIGHT), _______,    _______, _______, _______, _______, _______, KVM_PREFIX, _______,
        _______, KC_PSCR, _______, _______, KC_SCRL, LAY_ST, _______,    TO(0), CALT_BREAK, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO, LALT(KC_F4), LCTL(KC_F4),
        _______, LCTL(KC_X), _______, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), _______, _______,    _______, SUPER_AGR, SUPER_ATAB, KC_BSLS, SRTB, OSM(MOD_LCTL), _______,
        _______, _______, _______, KC_INS, KC_DEL, _______,    TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), _______,
        _______, _______, _______, _______, _______, _______,    LGUI(KC_PGUP), KC_AUDIO_VOL_UP, KC_AUDIO_VOL_DOWN, KC_AUDIO_MUTE, _______, _______,
        LCTL(KC_C), LCTL(KC_V), _______,    LGUI(KC_PGDN), KC_GRAVE, LCTL(KC_V)
    ),

    [3] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______,    _______, KC_END, KC_PGDN, KC_PGUP, KC_HOME, _______, _______,
        _______, OSM(MOD_LALT | MOD_LCTL), CALT_VML, _______, CALT_VMR, _______, _______,    _______, KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), _______,
        OSM(MOD_RALT), OSM(MOD_LSFT | MOD_LALT), _______, _______, OSM(MOD_LSFT | MOD_LCTL), _______,    LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_RALT, _______, _______,
        _______, _______, _______, _______, OSM(MOD_LCTL), _______,    _______, _______, _______, _______, _______, _______,
        KC_BACKSLASH, _______, _______,    _______, KC_ENT, KC_PIPE
    ),

    [4] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), LCTL(LSFT(KC_3)), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)), _______,    _______, LALT(KC_PGDN), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), LALT(KC_PGUP), _______, _______,
        _______, PST_MD, CPY_MD, LCTL(KC_S), _______, _______, _______,    CALT_BREAK, C(KC_W), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z,
        OSM(MOD_LALT), OSM(MOD_LSFT | MOD_LGUI), _______, _______, LCTL(LSFT(KC_5)), _______,    TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,
        _______, _______, _______, _______, _______, OSM(MOD_LCTL | MOD_LSFT),    KC_RGHT, _______, _______, _______, _______, _______,
        LSFT(KC_TAB), _______, KC_UP,    KC_LEFT, _______, KC_TAB
    ),

    [5] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDN), KC_NO, LGUI(KC_PGUP), _______, _______,    _______, LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), _______,
        _______, OSM(MOD_LCTL | MOD_LSFT), _______, OSM(MOD_LGUI), OSM(MOD_LGUI), _______, _______,    _______, LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), _______,
        _______, _______, _______, _______, _______, _______,    LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), _______,
        _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
        OSM(MOD_LCTL), _______, _______,    _______, _______, OSM(MOD_RCTL | MOD_RSFT)
    ),

    [6] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, LCTL(KC_MINUS), LCTL(KC_EQUAL), _______, _______, _______,
        _______, KC_BSLS, _______, _______, _______, _______, _______,    _______, CTRLWW, LCTL(KC_J), LCTL(KC_K), LCTL(KC_L), LCTL(KC_SEMICOLON), _______,
        _______, _______, _______, _______, _______, _______,    _______, C(KC_W), VIMTERM, KC_F10, KC_F11, KC_F12,
        _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
        _______, _______, _______,    _______, _______, _______
    ),

    [7] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, KC_F10, KC_F11, KC_F12, _______, _______,
        _______, OSM(MOD_LCTL | MOD_LALT), _______, LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RABK, KC_GRAVE,    KC_EQUAL, KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
        _______, _______, KC_DLR, KC_LPRN, KC_AT, KC_TILD, KC_PIPE,    _______, CALT_BREAK, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL,
        _______, KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM,    KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, RSFT_T(KC_KP_ENTER),
        _______, _______, _______, _______, _______, _______,    _______, KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL,
        _______, _______, _______,    _______, _______, _______
    ),

    [8] = LAYOUT(
        EPRM, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, KC_PIPE, LCTL(KC_MINUS), LCTL(KC_EQUAL), _______, _______, _______,    _______, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6),
        _______, KC_PLUS, _______, _______, _______, _______, _______,    MS_BTN1, KC_BSLS, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PIPE, _______,
        _______, _______, _______, _______, _______, _______,    MS_LEFT, MS_DOWN, MS_UP, MS_RGHT, MS_BTN2, MS_BTN3,
        _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
        MS_BTN1, MS_BTN2, _______,    _______, _______, _______
    ),

    [9] = LAYOUT(
        _______, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, OSM(MOD_LCTL), _______, _______, _______,    _______, KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6),
        _______, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, _______, _______,    _______, LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), KC_PLUS, OSM(MOD_LCTL), _______,
        _______, OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), _______, LCTL(LSFT(KC_PGUP)), _______,    _______, KC_PGDN, KC_PGUP, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______,
        KC_TAB, _______, _______,    _______, _______, MS_BTN1
    ),

    [10] = LAYOUT(
        COSM, _______, _______, _______, _______, _______, _______,    _______, _______, _______, _______, _______, _______, QK_BOOT,
        _______, _______, KC_W, KC_E, KC_R, _______, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, KC_A, KC_S, KC_D, KC_F, KC_G, _______,    _______, _______, _______, _______, _______, _______, _______,
        _______, _______, _______, KC_C, _______, _______,    _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, OSM(MOD_RALT),    _______, _______, _______, _______, _______, _______,
        KC_HOME, KC_END, _______,    _______, _______, _______
    ),
};

layer_state_t layer_state_set_user(layer_state_t state) {
    // Same patterns as the ErgoDox. The last four layers have no indicator.
    static const uint8_t patterns[] = {0, 1, 2, 4, 3, 5, 6, 7};
    uint8_t layer = get_highest_layer(state);
    uint8_t bits = layer < ARRAY_SIZE(patterns) ? patterns[layer] : 0;
    ML_LED_4(bits & 1);
    ML_LED_5(bits & 2);
    ML_LED_6(bits & 4);
    return state;
}

void matrix_scan_user(void) {
    matrix_scan_user_sub();
}
