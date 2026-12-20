#include QMK_KEYBOARD_H
#include "version.h"

#include "eli.h"

#define KC_MAC_UNDO LGUI(KC_Z)
#define KC_MAC_CUT LGUI(KC_X)
#define KC_MAC_COPY LGUI(KC_C)
#define KC_MAC_PASTE LGUI(KC_V)
#define KC_PC_UNDO LCTL(KC_Z)
#define KC_PC_CUT LCTL(KC_X)
#define KC_PC_COPY LCTL(KC_C)
#define KC_PC_PASTE LCTL(KC_V)
#define NO_TH ALGR(KC_T)
#define NO_ETH ALGR(KC_D)

#define ES_LESS_MAC KC_GRAVE
#define ES_GRTR_MAC LSFT(KC_GRAVE)
#define ES_BSLS_MAC ALGR(KC_6)
#define NO_PIPE_ALT KC_GRAVE
#define NO_BSLS_ALT KC_EQUAL
/* 7 7 6 7 */

#define KC_TR KC_TRANSPARENT

;
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_ergodox(
        TG(1), KC_1, KC_2, KC_3, KC_4, KC_5, KC_INSERT,
        MT(MOD_LCTL | MOD_LSFT, KC_TAB), KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T, TD(TD_VIM), // <- good spot for some macro
        OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), KC_G,
        OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, LT(9, KC_C), KC_V, KC_B, TD(TD_VS),
        OSM(MOD_LALT | MOD_LCTL), OSM(MOD_LGUI), OSM(MOD_LCTL | MOD_LALT), OSM(MOD_LALT), OSM(MOD_LALT | MOD_LSFT),
        TD(TD_AP), OSM(MOD_RALT), KC_HOME, LSFT_T(KC_BSPC), TD(TD_LL), KC_END,
        KC_DEL, KC_6, KC_7, KC_8, KC_9, KC_0, TD(TD_AP),
        TD(TD_TT), KC_Y, KC_U, KC_I, MT(MOD_RCTL, KC_O), KC_P, KC_BSLS,
        KC_H, KC_J, KC_K, KC_L, LT(1, KC_SEMICOLON), RCTL_T(KC_QUOTE),
        TT(1), KC_N, KC_M, KC_COMMA, KC_DOT, LALT_T(KC_SLASH), RSFT_T(KC_ENTER),
        MT(MOD_LCTL | MOD_LGUI, KC_6), CALT_BREAK, COSM, KC_ESC, QK_LEAD,
        KC_PGDN, KC_PGUP, KC_HOME, KC_END, RCTL_T(KC_ENTER), RSFT_T(KC_SPACE)),

    [1] = LAYOUT_ergodox(
        TG(1), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_TR,
        KC_TR, KC_AMPR, KC_CIRC, KC_LBRC, KC_RBRC, KC_GRAVE, KC_PIPE,
        KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD,
        KC_TR, KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM, KC_BSLS,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_ESC, KC_TR,
        KC_SLASH, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
        KC_EQUAL, KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12,
        KC_ASTR, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL,
        KC_TR, KC_0, KC_1, KC_2, KC_3, KC_SLASH, RCTL_T(KC_KP_ENTER),
        KC_0, KC_KP_0, KC_DOT, KC_EQUAL, QK_LEAD,
        KC_TR, TOGGLE_LAYER_COLOR_XX, KC_TR, KC_TR, KC_KP_ENTER, KC_0),

    [2] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_PSCR, KC_TR, KC_TR, KC_SCRL, LAY_ST, KC_TR,
        KC_TR, LCTL(KC_X), KC_TR, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), KC_TR,
        KC_TR, KC_TR, KC_TR, KC_INS, KC_DEL, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, LCTL(KC_C), LCTL(KC_V), KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KVM_PREFIX, KC_TR,
        TO(0), CALT_BREAK, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO, LALT(KC_F4), LCTL(KC_F4),
        SUPER_AGR, SUPER_ATAB, KC_BSLS, SRTB, OSM(MOD_LCTL), KC_TR,
        KC_TR, TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), KC_TR,
        KC_AUDIO_VOL_UP, KC_AUDIO_VOL_DOWN, KC_AUDIO_MUTE, KC_TR, KC_TR,
        LGUI(KC_PGDN), LGUI(KC_PGUP), LSFT(KC_LEFT), LSFT(KC_RIGHT), KC_GRAVE, LCTL(KC_V)),

    [3] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, OSM(MOD_LALT | MOD_LCTL), CALT_VML, KC_TR, CALT_VMR, KC_TR,
        OSM(MOD_RALT), OSM(MOD_LSFT | MOD_LALT), KC_TR, KC_TR, OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, OSM(MOD_LCTL),
        KC_TR, KC_TR, KC_TR, KC_BACKSLASH, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_END, KC_PGDN, KC_PGUP, KC_HOME, KC_TR, KC_TR,
        KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), KC_TR,
        KC_TR, LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_RALT, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_ENTER, KC_PIPE),

    [4] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), LCTL(LSFT(KC_3)), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)), KC_TR,
        KC_TR, PST_MD, CPY_MD, LCTL(KC_S), KC_TR, KC_TR,
        OSM(MOD_LALT), OSM(MOD_LSFT | MOD_LGUI), KC_TR, KC_TR, LCTL(LSFT(KC_5)), KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        OSM(MOD_LCTL | MOD_LSFT), KC_UP, KC_TR, LSFT(KC_TAB), KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, LALT(KC_PGDN), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), LALT(KC_PGUP), KC_TR, KC_TR,
        C(KC_W), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z,
        CALT_BREAK, TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_LEFT, KC_RIGHT, KC_TR, KC_TR, KC_TR, KC_TAB),

    [5] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDN), KC_NO, LGUI(KC_PGUP), KC_TR, KC_TR,
        KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TR, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, OSM(MOD_LCTL), KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), KC_TR,
        LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), KC_TR,
        KC_TR, LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, OSM(MOD_RCTL | MOD_RSFT)),

/* 7 7 6 7 */
    [6] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_BSLS, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, LCTL(KC_MINUS), LCTL(KC_EQUAL), KC_TR, KC_TR, KC_TR,
        CTRLWW, LCTL(KC_J), LCTL(KC_K), LCTL(KC_L), LCTL(KC_SEMICOLON), KC_TR,
        KC_TR, KC_TR, C(KC_W), VIMTERM, KC_F10, KC_F11, KC_F12,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR),

    [7] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, OSM(MOD_LCTL | MOD_LALT), KC_TR, LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RABK, KC_GRAVE,
        KC_TR, KC_TR, KC_DLR, KC_LPRN, KC_AT, KC_TILD,
        KC_TR, KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM, KC_PIPE,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_TR, KC_TR,
        KC_EQUAL, KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
        CALT_BREAK, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL,
        KC_TR, KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, RSFT_T(KC_KP_ENTER),
        KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR),

    [8] = LAYOUT_ergodox(
        EPRM, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_PIPE, LCTL(KC_MINUS), LCTL(KC_EQUAL), KC_TR, KC_TR, KC_TR,
        KC_TR, KC_PLUS, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, MS_BTN1, MS_BTN2, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6),
        KC_BSLS, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PIPE, KC_TR,
        MS_BTN1, MS_LEFT, MS_DOWN, MS_UP, MS_RGHT, MS_BTN2, MS_BTN3,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR),

    [9] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, OSM(MOD_LCTL), KC_TR, KC_TR, KC_TR,
        KC_TR, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, KC_TR,
        KC_TR, OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), KC_TR, LCTL(LSFT(KC_PGUP)), KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TAB, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6),
        LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)),KC_PLUS, OSM(MOD_LCTL), KC_TR,
        KC_TR, KC_TR, KC_PGDN, KC_PGUP, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, MS_BTN1),

    [10] = LAYOUT_ergodox(
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_W, KC_E, KC_R, KC_TR, KC_TR,
        KC_TR, KC_A, KC_S, KC_D, KC_F, KC_G,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
        KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR),
};

layer_state_t layer_state_set_user(layer_state_t state) {
    uint8_t layer = biton32(state);
    ergodox_board_led_off();
    ergodox_right_led_1_off();
    ergodox_right_led_2_off();
    ergodox_right_led_3_off();
    switch (layer) {
        case 1:
            ergodox_right_led_1_on();
            break;
        case 2:
            ergodox_right_led_2_on();
            break;
        case 3:
            ergodox_right_led_3_on();
            break;
        case 4:
            ergodox_right_led_1_on();
            ergodox_right_led_2_on();
            break;
        case 5:
            ergodox_right_led_1_on();
            ergodox_right_led_3_on();
            break;
        case 6:
            ergodox_right_led_2_on();
            ergodox_right_led_3_on();
            break;
        case 7:
            ergodox_right_led_1_on();
            ergodox_right_led_2_on();
            ergodox_right_led_3_on();
            break;
        default:
            break;
    }
#ifdef RGBLIGHT_ENABLE
    switch (layer) {
        case 1:
            if (!disable_layer_color) {
                rgblight_enable_noeeprom();
                rgblight_mode_noeeprom(1);
                rgblight_sethsv_noeeprom(HSV_GOLDENROD);
            }
            break;
        case 2:
            if (!disable_layer_color) {
                rgblight_enable_noeeprom();
                rgblight_mode_noeeprom(1);
                rgblight_sethsv_noeeprom(HSV_BLUE);
            }
            break;
        case 3:
            if (!disable_layer_color) {
                rgblight_enable_noeeprom();
                rgblight_mode_noeeprom(1);
                rgblight_sethsv_noeeprom(HSV_CHARTREUSE);
            }
            break;
        default:
            if (!disable_layer_color) {
                restore_underglow();
            }
            break;
    }
#endif
    return state;
};

void matrix_scan_user(void) {
    matrix_scan_user_sub();
}
