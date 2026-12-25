/* Copyright 2018 Milton Griffin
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
#include "version.h"
#include "eli.h"

// Keyboard Layers
#define _QW 0
#define _FN 11

#define KC_TR KC_TRANSPARENT
#define KC_LANGL KC_LEFT_ANGLE_BRACKET
#define KC_RANGL KC_RIGHT_ANGLE_BRACKET
#define OCTLSFT OSM(MOD_LSFT | MOD_LCTL)
#define OALTSFT OSM(MOD_LALT | MOD_LSFT)
#define OCTLSFT OSM(MOD_LCTL | MOD_LALT)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

/* QWERTY
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * | ESC    | 1      | 2      | 3      | 4      | 5      | -      | `      | =      | 6      | 7      | 8      | 9      | 0      | BACKSP |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------|
 * | TAB    | Q      | W      | E      | R      | T      | [      | \      | ]      | Y      | U      | I      | O      | P      | '      |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+-----------------+--------|
 * | CAP LK | A      | S      | D      | F      | G      | HOME   | DEL    | PG UP  | H      | J      | K      | L      | ;      | ENTER  |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------------------------+--------|
 * | LSHIFT | Z      | X      | C      | V      | B      | END    | UP     | PG DN  | N      | M      | ,      | .      | /      | RSHIFT |
 * |--------+--------+--------+--------+--------+-----------------+--------+--------+--------+--------+-----------------+--------+--------|
 * | LCTRL  | LGUI   | LALT   | FN     | SPACE  | SPACE  | LEFT   | DOWN   | RIGHT  | SPACE  | SPACE  | FN     | RALT   | RGUI   | RCTRL  |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */

 [_QW] = LAYOUT_ortho_5x15( /* QWERTY */
    TG(1), KC_1, KC_2, KC_3, KC_4, KC_5, KC_INS, KC_GRV, KC_DEL, KC_6, KC_7, KC_8, KC_9, KC_0, KC_MINS, \
    KC_TAB, KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T, LGUI_T(KC_APPLICATION), EMS_RIGHT, TD(TD_CS), KC_Y, KC_U, KC_I, KC_O, KC_P, KC_BSLASH, \
    OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), KC_G, TD(TD_HE), KC_PGDN, KC_PGUP, KC_H, KC_J, KC_K, KC_L, LT(1, KC_SCLN), RCTL_T(KC_QUOTE), \
    OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, LT(9, KC_C), KC_V, KC_B, TD(TD_VS), TD(TD_PG), TT(1), KC_N, KC_M, KC_COMM, KC_DOT, LALT_T(KC_SLSH), RSFT_T(KC_ENT), \
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LGUI), OSM(MOD_LCTL | MOD_LALT), OSM(MOD_LALT), LT(1, KC_ESC), KC_BSPACE, TD(TD_LL), OSM(MOD_LCTL), LT(1, KC_ENT), KC_SPACE, MT(MOD_LCTL | MOD_LGUI, KC_SPC), MO(_FN), OSM(MOD_RALT), KC_ESC, KC_LEAD \
 ),

 [1] = LAYOUT_ortho_5x15(
    TG(1), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_INS, KC_GRV, KC_DEL, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, \
    KC_TAB, KC_AMPR, KC_CIRC, KC_LBRACKET, KC_RBRACKET, KC_GRAVE, KC_PIPE, KC_BSLS, KC_BSLS, KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12, \
    KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD, KC_BSLASH, KC_TR, KC_TR, KC_ASTR, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL, \
    OSM(MOD_LSFT), KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM, KC_BSLASH, TD(TD_PG), KC_TR, KC_0, KC_1, KC_2, KC_3, KC_SLASH, RSFT_T(KC_ENT), \
    KC_LCTL, KC_LGUI, KC_LALT, MO(_FN), KC_ESC, KC_BSPC, KC_TR, TD(TD_HE), KC_TR, KC_0, KC_0, KC_0, KC_DOT, KC_DOT, KC_EQUAL\
 ),

 [2] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_SCROLLLOCK, LAY_ST, KC_TR, KC_TR, KC_TR, CALT_BREAK, LGUI(KC_PGDOWN), LGUI(KC_PGUP), LALT(KC_F4), LCTL(KC_F4), KC_TR, \
    KC_TR, LCTL(KC_X), KC_TR, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), KC_TR, KC_TR, KC_TR, KC_TR, SUPER_AGR, SUPER_ATAB, KC_TAB, SRTB, OSM(MOD_LCTL), KC_TR,  \
    KC_TR, KC_TR, KC_TR, KC_INS, KC_DEL, KC_TR, KC_TR, KC_TR, KC_TR, TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_C), KC_TR, KC_TR, KC_TR, LCTL(KC_V), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [3] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_END, KC_PGDOWN, KC_PGUP, KC_HOME, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LSFT | MOD_LCTL), CALT_VML, KC_TRANSPARENT, CALT_VMR, KC_TR, KC_TR, KC_TR, KC_TR, KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LALT), KC_TR, KC_TR, OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_TAB, KC_TR, KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_DOWN, KC_TR, KC_TR, KC_TR, KC_UP, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [4] = LAYOUT_ortho_5x15(
    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    KC_TR,    \
    KC_TR, LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), LCTL(LSFT(KC_3)), LCTL(LSFT(KC_3)), KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_PGDOWN), LCTL(KC_PGDOWN), LCTL(KC_PGUP), LALT(KC_PGUP), KC_TR, KC_TR, \
    KC_TR, PST_MD, CPY_MD, LCTL(KC_S), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, OSM(MOD_LCTL), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z, \
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, LCTL(LSFT(KC_3)), KC_TR, KC_TR, CALT_BREAK, TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TAB, OSM(MOD_LSFT | MOD_LCTL), KC_TR, OSM(MOD_LSFT | MOD_LALT), LSFT(KC_TAB), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
    ),

 [5] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDOWN), KC_TRANSPARENT, LGUI(KC_PGUP), KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), KC_TR,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [7] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LALT), KC_TRANSPARENT, LCTL(KC_PGDOWN), LCTL(KC_PGUP), KC_RBRACKET, KC_TR, KC_TR, KC_EQUAL, KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, CALT_BREAK, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,  KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, KC_TR,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL\
 ),

 [8] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, OSM(MOD_LCTL), KC_TR,  KC_TR, KC_TR, KC_TR, KC_TR, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6), \
    KC_TR, KC_PLUS, KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_T), KC_MINUS, KC_EQUAL, KC_PLUS, OSM(MOD_LCTL), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_MS_BTN1, EMS_LEFT, KC_MS_DOWN, KC_MS_UP, KC_MS_RIGHT, EMS_RIGHT, KC_MS_BTN3,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [9] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, KC_TR, KC_TR,  KC_TR, KC_TR, KC_TR, KC_TR, KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6), \
    KC_TR, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)),KC_PLUS, OSM(MOD_LCTL), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), KC_TRANSPARENT, LCTL(LSFT(KC_PGUP)), KC_TR, KC_TR, KC_TR, KC_MS_BTN1, KC_MS_LEFT, KC_PGDOWN, KC_PGUP, KC_MS_RIGHT, KC_MS_BTN2, KC_MS_BTN3,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),
/* FUNCTION
 * .--------------------------------------------------------------------------------------------------------------------------------------.
 * | F1     | F2     | F3     | F4     | F5     | F6     | NUM LK | P/     | P*     | F7     | F8     | F9     | F10    | F11    | F12    |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------|
 * | SELECT | CALC   | MYCOMP | MAIL   | RGB HD | RGB HI | P7     | P8     | P9     | -      |        |        | PR SCR | SCR LK | PAUSE  |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------|
 * | PREV   | PLAY   | NEXT   | STOP   | RGB SD | RGB SI | P4     | P5     | P6     | +      |        | RESET  |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------|
 * | VOL-   | MUTE   | VOL+   | APP    | RGB VD | RGB VI | P1     | P2     | P3     | PENT   |        |        |        |        |        |
 * |--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------+--------|
 * |        |        | RGB TG | FN     | RGB RMD| RGB MD | P0     |        | P.     | PENT   | PENT   | FN     |        |        |        |
 * '--------------------------------------------------------------------------------------------------------------------------------------'
 */

 [_FN] = LAYOUT_ortho_5x15( /* FUNCTION */
    KC_ESC,   KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_NLCK, KC_SLSH, KC_ASTR, KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  \
    KC_MSEL, KC_CALC, KC_MYCM, KC_MAIL, RGB_HUD, RGB_HUI, KC_P7,   KC_P8,   KC_P9,   KC_MINS, KC_PSCR, KC_SLCK, KC_PAUS, KC_F11, KC_F12, \
    KC_MPRV, KC_MPLY, KC_MNXT, KC_MSTP, RGB_SAD, RGB_SAI, KC_P4,   KC_P5,   KC_P6,   KC_PLUS, _______, RESET,   _______, _______, _______, \
    KC_VOLD, KC_MUTE, KC_VOLU, KC_APP,  RGB_VAD, RGB_VAI, KC_P1,   KC_P2,   KC_P3,   KC_PENT, _______, _______, _______, _______, _______, \
    _______, _______, RGB_TOG, MO(_FN), RGB_RMOD,RGB_MOD, KC_P0,   _______, KC_PDOT, KC_PENT, KC_PENT, MO(_FN), _______, _______, _______  \
 ),
};


rgblight_config_t rgblight_config;
static uint8_t layer;
static uint32_t gstate;

uint32_t layer_state_set_user(uint32_t state) {
    gstate = state;
    layer = biton32(state);
    switch (layer) {
      case 1:
        if(!disable_layer_color) {
          rgblight_enable_noeeprom();
          rgblight_mode_noeeprom(1);
          rgblight_sethsv_noeeprom(135,205,236);
        }
        break;
      case 2:
        if(!disable_layer_color) {
          rgblight_enable_noeeprom();
          rgblight_mode_noeeprom(1);
          rgblight_sethsv_noeeprom(96,218,218);
        }
        break;
      case 3:
        if(!disable_layer_color) {
          rgblight_enable_noeeprom();
          rgblight_mode_noeeprom(1);
          rgblight_sethsv_noeeprom(220,238,230);
        }
        break;
      case 4:
        if(!disable_layer_color) {
          rgblight_enable_noeeprom();
          rgblight_mode_noeeprom(1);
          // note this is rgb, others are hsv
          rgblight_sethsv_noeeprom_chartreuse();
        }
        break;
      default:
        if (!disable_layer_color) {
            rgblight_config.raw = eeconfig_read_rgblight();
            if (rgblight_config.enable == true) {
                rgblight_enable();
                rgblight_mode(rgblight_config.mode);
                rgblight_sethsv(rgblight_config.hue, rgblight_config.sat, rgblight_config.val);
            }
            // this would be a good place to light leds relative to mods
            else {
                rgblight_disable();
            }
        }
        break;
    }
    return state;
};

bool did_leader_succeed;
LEADER_EXTERNS();

void keyboard_post_init_user(void) {
}


void matrix_scan_user(void) {
    static uint8_t c = 0;
    static uint8_t previous = 0;
    uint8_t t = 0, a = 0, s = 0, g = 0, f = 0;
    uint8_t mods;
    c++;
    if (!c) {
        mods = get_mods();
        t = ((mods & (MOD_BIT(KC_LCTL) | MOD_BIT(KC_RCTL)))) ? 1 : 0;
        a = ((mods & (MOD_BIT(KC_LALT) | MOD_BIT(KC_RALT)))) ? 1 : 0;
        s = ((mods & (MOD_BIT(KC_LSFT) | MOD_BIT(KC_RSFT)))) ? 1 : 0;
        g = ((mods & (MOD_BIT(KC_LGUI) | MOD_BIT(KC_RGUI)))) ? 1 : 0;
        f = ((t | a | s | g) && !(layer > 0)) ? 1 : 0;
        if (f) {
            if(t) {
                rgblight_sethsv_noeeprom_azure();
            } else if(a) {
                rgblight_sethsv_noeeprom_blue();
            } else if(s) {
                rgblight_sethsv_noeeprom_goldenrod();
            } else if(g) {
                rgblight_sethsv_noeeprom_pink();
            }
            previous = 1;
        } else if(previous) {
            previous = 0;
            if(rgblight_config.enable == true) {
                layer_state_set_user(gstate);
            }
        } else if(rgblight_config.enable == false) {
            rgblight_disable();
        }
    }
    matrix_scan_user_sub();
    LEADER_DICTIONARY() {
        did_leader_succeed = leading = false;

        SEQ_ONE_KEY(KC_T) {
            // Anything you can do in a macro.
            SEND_STRING(SS_LCTL(SS_LSFT("t")));
            did_leader_succeed = true;
        }
        SEQ_ONE_KEY(KC_W) {
            SEND_STRING(":w\n");
            did_leader_succeed = true;
        }
        SEQ_ONE_KEY(KC_E) {
            SEND_STRING(SS_DOWN(X_ESC) SS_UP(X_ESC));
            did_leader_succeed = true;
        }
        // SEQ_TWO_KEYS
        leader_end();
    }
}

void leader_start(void) {
  // sequence started
}

void leader_end(void) {
  // sequence ended (no success/failure detection)
}
