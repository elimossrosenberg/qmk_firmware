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
#define _FN 10

#define KC_TR KC_TRANSPARENT
// #define _______ KC_TRANSPARENT
#define KC_LANGL KC_LEFT_ANGLE_BRACKET
#define KC_RANGL KC_RIGHT_ANGLE_BRACKET
#define OCTLSFT OSM(MOD_LSFT | MOD_LCTL)
#define OALTSFT OSM(MOD_LALT | MOD_LSFT)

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
 //(?![^()]*\)),
 //(?![^()]*\))
// (?<!(\(\w*)), good regex to use

 [0] = LAYOUT_ortho_5x15( /* QWERTY */
    TG(1), KC_1, KC_2, KC_3, KC_4, KC_5, KC_TR, KC_TR, KC_TR, KC_6, KC_7, KC_8, KC_9, KC_0, TD(TD_AP),
    MT(MOD_LCTL | MOD_LSFT, KC_TAB), KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T, KC_TR, KC_TR, KC_TR, KC_Y, KC_U, KC_I, RGUI_T(KC_O), KC_P, KC_EQUAL,
    OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), LT(6, KC_G), KC_TR, KC_TR, KC_TR, KC_H, KC_J, KC_K, KC_L, LT(1, KC_SCLN), RCTL_T(KC_QUOT),
    OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, LT(9, KC_C), KC_V, KC_B, KC_TR, KC_TR, KC_TR, KC_N, KC_M, KC_COMM, KC_DOT, RALT_T(KC_SLSH), RSFT_T(KC_ENT),
    OSM(MOD_LSFT | MOD_LALT), OSM(MOD_LSFT | MOD_LALT), OSM(MOD_LSFT | MOD_LALT), OSM(MOD_LALT), LSFT_T(KC_BACKSPACE), LSFT_T(KC_BACKSPACE), KC_TR, QK_LEAD, KC_TR, RSFT_T(KC_SPACE), RSFT_T(KC_SPACE), MO(_FN), COSM, COSM, COSM \
 ),

 [1] = LAYOUT_ortho_5x15(
    TG(1), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_TR, KC_TR, KC_TR, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
    KC_TAB, KC_AMPR, KC_CIRC, KC_LEFT_BRACKET, KC_RIGHT_BRACKET, KC_GRAVE, KC_TR, KC_TR, KC_TR, KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12,
    KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD, KC_TR, KC_TR, KC_TR, KC_ASTR, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL,
    OSM(MOD_LSFT), KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM, KC_TR, KC_TR, KC_TR, KC_0, KC_1, KC_2, KC_3, KC_SLASH, KC_KP_ENTER,
    KC_LCTL, KC_LGUI, KC_LALT, MO(_FN), KC_ESC, KC_BSPC, KC_TR, KC_TR, KC_TR, KC_0, KC_0, KC_0, KC_DOT, KC_EQUAL, QK_LEAD\
 ),

 [2] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KVM_PREFIX, KC_TR,
    KC_BRK, KC_PSCR, KC_SCROLL_LOCK, KC_TR, KC_TR, LAY_ST, KC_TR, KC_TR, KC_TR, KC_TR, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO, LALT(KC_F4), LCTL(KC_F4),
    KC_TR, LCTL(KC_X), KC_TR, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), KC_TR, KC_TR, KC_TR, KC_TR, SUPER_AGR, SUPER_ATAB, KC_TAB, SRTB, OSM(MOD_LCTL), KC_TR,
    KC_TR, OSM(MOD_RALT), KC_TR, KC_INS, KC_DEL, KC_TR, KC_TR, KC_TR, KC_TR, TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_C), KC_TR, KC_TR, KC_TR, LCTL(KC_V), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [3] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_END, KC_PGDN, KC_PGUP, KC_HOME, KC_TR, KC_TR,
    KC_TR, OSM(MOD_LCTL), CALT_VML, KC_TRANSPARENT, CALT_VMR, KC_TR, KC_TR, KC_TR, KC_TR, KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), KC_TR,
    OSM(MOD_RALT), OSM(MOD_LSFT | MOD_LALT), KC_TR, KC_TR, OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_TAB, KC_TR, KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_BACKSLASH, KC_TR, KC_TR, KC_TR, KC_BACKSLASH, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [4] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
    KC_TR, LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), OSM(MOD_LALT | MOD_LCTL), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)), KC_TR, KC_TR, KC_TR, LALT(KC_PGDN), LCTL(KC_PGDN), LCTL(KC_PGUP), LALT(KC_PGUP), KC_TR, KC_TR,
    KC_TR, PST_MD, CPY_MD, LCTL(KC_S), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, C(KC_W), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z,
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, LCTL(LSFT(KC_1)), KC_TR, KC_TR, KC_TR, TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LSFT(KC_TAB), KC_TR, KC_TR, KC_TR, KC_TAB, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [5] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDN), KC_TRANSPARENT, LGUI(KC_PGUP), KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), KC_TR,
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), KC_TR,
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [6] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_EQUAL), LCTL(KC_MINUS), KC_TR, KC_TR, KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, LCTL(KC_EQUAL), LCTL(KC_MINUS), KC_TR,
    KC_TR, KC_BACKSLASH, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, CTRLWW, LCTL(KC_J), LCTL(KC_K), LCTL(KC_L), LCTL(KC_SEMICOLON), KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, C(KC_W), VIMTERM, KC_F10, KC_F11, KC_F12,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [7] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_TR, KC_TR,
    KC_TR, OSM(MOD_LCTL | MOD_LALT), KC_TRANSPARENT, LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RIGHT_BRACKET, KC_TR, KC_TR, KC_TR, KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, VIMTERM, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL,
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, KC_TR,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL\
 ),

 [8] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
    KC_TR, KC_PIPE, LCTL(KC_MINUS), LCTL(KC_EQUAL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6),
    KC_TR, KC_PLUS, KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_TR, KC_TR, KC_TR, KC_BACKSLASH, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PIPE, KC_TR,
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, EMS_LEFT, MS_DOWN, MS_UP, MS_RGHT, EMS_RIGHT, MS_BTN3,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [9] = LAYOUT_ortho_5x15(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR,
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6),
    KC_TR, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, KC_TR, KC_TR, KC_TR, KC_TR, LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), KC_PLUS, OSM(MOD_LCTL), KC_TR,
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), KC_TRANSPARENT, LCTL(LSFT(KC_PGUP)), KC_TR, KC_TR, KC_TR, KC_TR, MS_LEFT, KC_PGDN, KC_PGUP, MS_RGHT, EMS_RIGHT, MS_BTN3,
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [10] = LAYOUT_ortho_5x15( /* FUNCTION */
    KC_ESC, KC_F1, KC_F2, UG_TOGG, UG_PREV, UG_NEXT, KC_TR, KC_TR, KC_TR, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11,
    KC_MSEL, KC_CALC, KC_MYCM, KC_MAIL, UG_HUED, UG_HUEU, KC_TR, KC_TR, KC_TR, KC_MINS, KC_PSCR, KC_SCROLL_LOCK, KC_PAUS, KC_F11, KC_F12,
    KC_MPRV, KC_MPLY, KC_MNXT, KC_MSTP, UG_SATD, UG_SATU, KC_TR, KC_TR, KC_TR, KC_PLUS, COSM, QK_BOOT, COSM, _______, _______,
    KC_VOLD, KC_MUTE, KC_VOLU, KC_APP, UG_VALD, UG_VALU, KC_TR, KC_TR, KC_TR, KC_PENT, _______, _______, _______, _______, _______,
    _______, UG_TOGG, MO(_FN), KC_TRANS, QK_LEAD, KC_PENT, KC_TR, KC_TR, KC_TR, KC_PENT, KC_PENT, MO(_FN), _______, _______, _______  \
 ),
};

static uint8_t layer;
static layer_state_t gstate;

layer_state_t layer_state_set_user(layer_state_t state) {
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
          rgblight_sethsv_noeeprom(HSV_CHARTREUSE);
        }
        break;
      default:
        if (!disable_layer_color) {
            restore_underglow();
        }
        break;
    }
    return state;
};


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
                rgblight_sethsv_noeeprom(HSV_AZURE);
            } else if(a) {
                rgblight_sethsv_noeeprom(HSV_BLUE);
            } else if(s) {
                rgblight_sethsv_noeeprom(HSV_GOLDENROD);
            } else if(g) {
                rgblight_sethsv_noeeprom(HSV_PINK);
            }
            previous = 1;
        } else if(previous) {
            previous = 0;
            if (rgblight_is_enabled()) {
                layer_state_set_user(gstate);
            }
        }
    }
    matrix_scan_user_sub();
}
