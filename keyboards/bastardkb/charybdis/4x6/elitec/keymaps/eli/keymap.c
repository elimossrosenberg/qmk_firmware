// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// QMK matches the full layer-tap keycode when checking the C + M combo.
#define ELI_C_KEY LT(9, KC_C)
#include "eli.h"

#define CTL_SFT_TAB MT(MOD_LCTL | MOD_LSFT, KC_TAB)
#define CTL_GUI_6   MT(MOD_LCTL | MOD_LGUI, KC_6)
#define OS_CS       OSM(MOD_LCTL | MOD_LSFT)
#define OS_CA       OSM(MOD_LCTL | MOD_LALT)
#define OS_AS       OSM(MOD_LALT | MOD_LSFT)
#define OS_SG       OSM(MOD_LSFT | MOD_LGUI)

// The upper thumb row has three keys on the left and two on the right.
// The lower row has two on the left and one on the right, next to the ball.
// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    // Typing
    [0] = LAYOUT(
        TG(1),         KC_1,         KC_2,        KC_3,          KC_4,            KC_5,            KC_6,           KC_7,           KC_8,     KC_9,         KC_0,            TD(TD_AP),
        CTL_SFT_TAB,   KC_Q,         LT(7, KC_W), LT(5, KC_E),   LT(8, KC_R),     KC_T,            KC_Y,           KC_U,           KC_I,     RCTL_T(KC_O), KC_P,            KC_BSLS,
        OSM(MOD_LCTL), LT(1, KC_A),  LT(2, KC_S), LT(3, KC_D),   LT(4, KC_F),     LT(6, KC_G),     KC_H,           KC_J,           KC_K,     KC_L,         LT(1, KC_SCLN),  RCTL_T(KC_QUOT),
        OSM(MOD_LSFT), LALT_T(KC_Z), KC_X,        ELI_C_KEY,     KC_V,            KC_B,            KC_N,           KC_M,           KC_COMM,  KC_DOT,       LALT_T(KC_SLSH), RSFT_T(KC_ENT),
                                                  OSM(MOD_LGUI), LSFT_T(KC_BSPC), TD(TD_LL),       RCTL_T(KC_ENT), RSFT_T(KC_SPC),
                                                                 OSM(MOD_LALT),   MS_BTN1,         LT(10, KC_ESC)
    ),

    // Symbols and numpad (hold A or ;)
    [1] = LAYOUT(
        TG(1),    KC_F1,    KC_F2,    KC_F3,    KC_F4,    KC_F5,        KC_F6,    KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,
        KC_BSLS,  KC_AMPR,  KC_CIRC,  KC_LBRC,  KC_RBRC,  KC_GRAVE,     KC_SLASH, KC_7,     KC_8,     KC_9,     KC_MINUS, KC_F12,
        KC_AT,    KC_AT,    KC_DLR,   KC_LPRN,  KC_RPRN,  KC_TILD,      KC_ASTR,  KC_4,     KC_5,     KC_6,     KC_PLUS,  KC_EQUAL,
        _______,  KC_HASH,  KC_PERC,  KC_LCBR,  KC_RCBR,  KC_EXLM,      KC_0,     KC_1,     KC_2,     KC_3,     KC_SLASH, RCTL_T(KC_PENT),
                                      KC_PIPE,  _______,  KC_ESC,       KC_PENT,  KC_0,
                                                KC_P0,    KC_DOT,       KC_EQUAL
    ),

    // Editing and window switching (hold S)
    [2] = LAYOUT(
        TO(0),    _______,    _______,  _______,          _______,          _______,        _______,    KC_MUTE,       KC_VOLD,       KC_VOLU,                  LSFT(KC_LEFT),            LSFT(KC_RIGHT),
        _______,  KC_PSCR,    _______,  _______,          KC_SCRL,          LAY_ST,         CALT_BREAK, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO,                   LALT(KC_F4),              LCTL(KC_F4),
        _______,  LCTL(KC_X), _______,  LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), _______,        SUPER_AGR,  SUPER_ATAB,    KC_BSLS,       SRTB,                     OSM(MOD_LCTL),            _______,
        _______,  _______,    _______,  KC_INS,           KC_DEL,           _______,        TD(TD_CS),  TD(TD_CA),     TD(TD_CG),     OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), _______,
                                        _______,          LCTL(KC_C),       LCTL(KC_V),     KC_GRAVE,   LCTL(KC_V),
                                                          _______,          _______,        _______
    ),

    // Navigation (hold D)
    [3] = LAYOUT(
        _______,       _______,  _______,  _______,       _______,  _______,      _______,      _______,  _______,      _______,  _______,       _______,
        _______,       _______,  _______,  _______,       _______,  _______,      KC_END,       KC_PGDN,  KC_PGUP,      KC_HOME,  _______,       _______,
        _______,       OS_CA,    CALT_VML, _______,       CALT_VMR, _______,      KC_LEFT,      KC_DOWN,  KC_UP,        KC_RIGHT, OSM(MOD_LCTL), _______,
        OSM(MOD_RALT), OS_AS,    _______,  _______,       OS_CS,    _______,      LSFT(KC_TAB), KC_TAB,   LSFT(KC_TAB), KC_RALT,  _______,       _______,
                                           OSM(MOD_LCTL), KC_BSLS,  _______,      KC_ENTER,     KC_PIPE,
                                                          _______,  _______,      _______
    ),

    // tmux (hold F)
    [4] = LAYOUT(
        CALT_BREAK,    _______,          _______,          _______,          _______,          _______,              _______,       _______,             _______,             _______,       _______,  _______,
        _______,       LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), LCTL(LSFT(KC_3)), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)),     LALT(KC_PGDN), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), LALT(KC_PGUP), _______,  _______,
        _______,       PST_MD,           CPY_MD,           LCTL(KC_S),       _______,          _______,              C(KC_W),       TMUX_J,              TMUX_K,              TMUX_L,        TMUX_SC,  F8_Z,
        OSM(MOD_LALT), OS_SG,            _______,          _______,          LCTL(LSFT(KC_5)), _______,              TMUX_0,        TMUX_1,              TMUX_2,              TMUX_3,        TMUX_4,   F8_Z,
                                                           OS_CS,            LSFT(KC_TAB),     KC_UP,                _______,       KC_TAB,
                                                                             KC_LEFT,          KC_RIGHT,             _______
    ),

    // Desktop shortcuts (hold E)
    [5] = LAYOUT(
        _______,  _______,  _______,       _______,       _______,       _______,      _______,       _______,                  _______,     _______,        _______,    _______,
        _______,  OS_CS,    LGUI(KC_PGDN), KC_NO,         LGUI(KC_PGUP), _______,      LALT(KC_1),    LALT(KC_2),               LALT(KC_3),  LALT(KC_4),     LALT(KC_5), _______,
        _______,  OS_CS,    _______,       OSM(MOD_LGUI), OSM(MOD_LGUI), _______,      LGUI(KC_LEFT), LGUI(KC_DOWN),            LGUI(KC_UP), LGUI(KC_RIGHT), OS_AS,      _______,
        _______,  _______,  _______,       _______,       _______,       _______,      LCTL(KC_1),    LCTL(KC_2),               LCTL(KC_3),  LCTL(KC_4),     LCTL(KC_5), _______,
                                           _______,       OSM(MOD_LCTL), _______,      _______,       OSM(MOD_RCTL | MOD_RSFT),
                                                          _______,       _______,      _______
    ),

    // Vim and terminal (hold G)
    [6] = LAYOUT(
        _______,  _______,  _______,  _______,  _______,  _______,      _______,  _______,        _______,        _______,    _______,            _______,
        _______,  _______,  _______,  _______,  _______,  _______,      _______,  LCTL(KC_MINUS), LCTL(KC_EQUAL), _______,    _______,            _______,
        _______,  KC_BSLS,  _______,  _______,  _______,  _______,      CTRLWW,   LCTL(KC_J),     LCTL(KC_K),     LCTL(KC_L), LCTL(KC_SEMICOLON), _______,
        _______,  _______,  _______,  _______,  _______,  _______,      _______,  C(KC_W),        VIMTERM,        KC_F10,     KC_F11,             KC_F12,
                                      _______,  _______,  _______,      _______,  _______,
                                                _______,  _______,      _______
    ),

    // Function keys (hold W)
    [7] = LAYOUT(
        _______,  _______,  _______,  _______,       _______,       _______,      _______,    KC_F10,   KC_F11,   KC_F12,   _______,  _______,
        KC_GRV,   OS_CA,    _______,  LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RABK,      KC_SLASH,   KC_F7,    KC_F8,    KC_F9,    KC_F10,   KC_F11,
        _______,  _______,  KC_DLR,   KC_LPRN,       KC_AT,         KC_TILD,      CALT_BREAK, KC_F4,    KC_F5,    KC_F6,    KC_PLUS,  KC_EQUAL,
        _______,  KC_HASH,  KC_PERC,  KC_LCBR,       KC_RCBR,       KC_EXLM,      KC_F10,     KC_F1,    KC_F2,    KC_F3,    KC_SLASH, RSFT_T(KC_PENT),
                                      KC_PIPE,       _______,       _______,      _______,    _______,
                                                     _______,       _______,      KC_EQUAL
    ),

    // Mouse and trackball (hold R)
    [8] = LAYOUT(
        EPRM,     DPI_RMOD, DPI_MOD,        S_D_RMOD,       S_D_MOD,  _______,      _______,    _______,    _______,    _______,    _______,    _______,
        _______,  KC_PIPE,  LCTL(KC_MINUS), LCTL(KC_EQUAL), _______,  _______,      LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6),
        _______,  KC_PLUS,  SNIPING,        DRGSCRL,        MS_BTN1,  MS_BTN2,      KC_BSLS,    KC_MINUS,   KC_EQUAL,   KC_PLUS,    KC_PIPE,    _______,
        _______,  _______,  _______,        _______,        _______,  _______,      MS_LEFT,    MS_DOWN,    MS_UP,      MS_RGHT,    MS_BTN2,    MS_BTN3,
                                            MS_BTN3,        MS_BTN1,  MS_BTN2,      _______,    _______,
                                                            SNIPING,  DRGSCRL,      _______
    ),

    // Tabs and selection (hold C)
    [9] = LAYOUT(
        _______,  _______,  _______,             _______,       _______,             _______,      _______,    _______,             _______,             _______,  _______,       _______,
        _______,  OS_CS,    KC_EQUAL,            OSM(MOD_LCTL), _______,             _______,      KC_PGDN,    LSFT(KC_PGDN),       LSFT(KC_PGUP),       KC_PGUP,  LGUI(KC_5),    LGUI(KC_6),
        _______,  KC_MINUS, KC_EQUAL,            KC_PLUS,       KC_PLUS,             _______,      LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), KC_PLUS,  OSM(MOD_LCTL), _______,
        _______,  OS_CS,    LCTL(LSFT(KC_PGDN)), _______,       LCTL(LSFT(KC_PGUP)), _______,      _______,    KC_PGDN,             KC_PGUP,             _______,  _______,       _______,
                                                 _______,       KC_TAB,              _______,      _______,    MS_BTN1,
                                                                _______,             _______,      _______
    ),

    // Extra keys and plain letters (hold Esc)
    [10] = LAYOUT(
        COSM,     KC_INS,        KC_DEL,   VIMSAVE,  VIMSAVEQ, CALT_BREAK,     CTL_GUI_6, _______,  _______,  _______,  _______,  QK_BOOT,
        TT(1),    OSM(MOD_RALT), KC_W,     KC_E,     KC_R,     TD(TD_VS),      KC_HOME,   KC_PGDN,  KC_PGUP,  KC_END,   QK_LEAD,  KC_DEL,
        OS_CA,    KC_A,          KC_S,     KC_D,     KC_F,     KC_G,           TD(TD_TT), KC_LEFT,  KC_DOWN,  KC_UP,    KC_RGHT,  _______,
        OS_AS,    _______,       _______,  KC_C,     _______,  _______,        _______,   _______,  _______,  _______,  _______,  _______,
                                           MS_BTN3,  MS_BTN1,  MS_BTN2,        _______,   _______,
                                                     SNIPING,  DRGSCRL,        _______
    ),
};
// clang-format on

void matrix_scan_user(void) {
    matrix_scan_user_sub();
}
