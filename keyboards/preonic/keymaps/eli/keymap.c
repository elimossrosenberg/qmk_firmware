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

#include "color.h"
#include "keycodes.h"
#include QMK_KEYBOARD_H
// #include "muse.h"
#include "version.h"
#include "eli.h"

#define _QW 0
#define _FN 10

#define KC_TR KC_TRANSPARENT
// #define _______ KC_TRANSPARENT
#define KC_LANGL KC_LEFT_ANGLE_BRACKET
#define KC_RANGL KC_RIGHT_ANGLE_BRACKET


const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {


// Keep the two Backspace and two Space positions paired for wide keys.
// Leader and Ctrl/Enter flank them on switches shared by every Rev3 Drop layout.
[0] = LAYOUT_preonic_grid( /* QWERTY */
    TG(1), KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0, QK_LEAD, \
    MT(MOD_LCTL | MOD_LSFT, KC_TAB), KC_Q, LT(7, KC_W), LT(5, KC_E), LT(8, KC_R), KC_T, KC_Y, KC_U, KC_I, RCTL_T(KC_O), KC_P, KC_BSLS, \
    OSM(MOD_LCTL), LT(1, KC_A), LT(2, KC_S), LT(3, KC_D), LT(4, KC_F), LT(6, KC_G), KC_H, KC_J, KC_K, KC_L, LT(1, KC_SCLN), RSFT_T(KC_QUOT), \
    OSM(MOD_LSFT), LALT_T(KC_Z), KC_X, LT(9, KC_C), KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT, RALT_T(KC_SLSH), RSFT_T(KC_ENT), \
    OSM(MOD_LCTL | MOD_LALT), OSM(MOD_LGUI), OSM(MOD_LALT), TD(TD_LL), LSFT_T(KC_BSPC), LSFT_T(KC_BSPC), RSFT_T(KC_SPC), RSFT_T(KC_SPC), RCTL_T(KC_ENT), COSM, LT(10, KC_ESC), QK_LEAD
 ),

 [1] = LAYOUT_preonic_grid(
    TG(1), KC_F1, KC_F2, KC_F3, KC_F4, KC_F5, KC_F6, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, \
    KC_TAB, KC_AMPR, KC_CIRC, KC_LEFT_BRACKET, KC_RIGHT_BRACKET, KC_GRAVE, KC_SLASH, KC_7, KC_8, KC_9, KC_MINUS, KC_F12, \
    KC_AT, KC_AT, KC_DLR, KC_LPRN, KC_RPRN, KC_TILD, KC_QUOTE, KC_4, KC_5, KC_6, KC_PLUS, KC_EQUAL, \
    OSM(MOD_LSFT), KC_HASH, KC_PERC, KC_LCBR, KC_RCBR, KC_EXLM, KC_0, KC_1, KC_2, KC_3, KC_ASTR, RCTL_T(KC_PENT), \
    KC_LCTL, KC_LGUI, KC_LALT, LT(10, KC_ESC), KC_TR, KC_TR, KC_0, KC_0, KC_PENT, KC_DOT, KC_EQUAL, QK_LEAD
 ),

 [2] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KVM_PREFIX, KC_TR, \
    KC_BRK, KC_PSCR, KC_SCROLL_LOCK, KC_TR, KC_TR, LAY_ST, KC_TR, LGUI(KC_PGDN), LGUI(KC_PGUP), LAY_SO, LALT(KC_F4), LCTL(KC_F4), \
    KC_TR, LCTL(KC_X), KC_TR, LCTL(LSFT(KC_C)), LCTL(LSFT(KC_V)), KC_TR, SUPER_AGR, SUPER_ATAB, KC_TAB, SRTB, OSM(MOD_LCTL), KC_TR,  \
    KC_TR, OSM(MOD_RALT), KC_TR, KC_INS, KC_DEL, KC_TR, TD(TD_CS), TD(TD_CA), TD(TD_CG), OSM(MOD_RCTL | MOD_RALT), OSM(MOD_LALT | MOD_LGUI), KC_TR, \
    KC_TR, KC_TR, KC_TR, LCTL(KC_V), LCTL(KC_C), LCTL(KC_C), LCTL(KC_V), LCTL(KC_V), KC_GRAVE, KC_TR, KC_TR, KC_TR
 ),

 [3] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_END, KC_PGDN, KC_PGUP, KC_HOME, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL), CALT_VML, KC_TRANSPARENT, CALT_VMR, KC_TR, KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, OSM(MOD_LCTL), KC_TR, \
    OSM(MOD_RALT), OSM(MOD_LSFT | MOD_LALT), KC_TR, KC_TR, OSM(MOD_LSFT | MOD_LCTL), KC_TR, LSFT(KC_TAB), KC_TAB, LSFT(KC_TAB), KC_TAB, KC_TR, KC_TR, \
    KC_TR, KC_TR, KC_TR, KC_TR, KC_BACKSLASH, KC_BACKSLASH, KC_PIPE, KC_PIPE, KC_ENTER, KC_TR, KC_TR, KC_TR
 ),

 [4] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR,  LCTL(LSFT(KC_1)), LCTL(LSFT(KC_2)), OSM(MOD_LALT | MOD_LCTL), LCTL(LSFT(KC_4)), LCTL(LSFT(KC_5)), LALT(KC_PGDN), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)), LALT(KC_PGUP), KC_TR, KC_TR, \
    KC_TR, PST_MD, CPY_MD, LCTL(KC_S), KC_TR, KC_TR, C(KC_W), TMUX_J, TMUX_K, TMUX_L, TMUX_SC, F8_Z, \
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, LCTL(LSFT(KC_1)), TMUX_0, TMUX_1, TMUX_2, TMUX_3, TMUX_4, F8_Z,\
    KC_TR, KC_TR, KC_TR, KC_TR, LSFT(KC_TAB), LSFT(KC_TAB), KC_TAB, KC_TAB, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [5] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), LGUI(KC_PGDN), KC_TRANSPARENT, LGUI(KC_PGUP), KC_TR, LALT(KC_1), LALT(KC_2), LALT(KC_3), LALT(KC_4), LALT(KC_5), KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, LGUI(KC_LEFT), LGUI(KC_DOWN), LGUI(KC_UP), LGUI(KC_RIGHT), OSM(MOD_LALT | MOD_LSFT), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL), OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_1), LCTL(KC_2), LCTL(KC_3), LCTL(KC_4), LCTL(KC_5), KC_TR,\
    KC_TR, KC_TR, KC_TR, KC_TR, OSM(MOD_LCTL), OSM(MOD_LCTL), OSM(MOD_RCTL | MOD_RSFT), OSM(MOD_RCTL | MOD_RSFT), KC_TR, KC_TR, KC_TR, KC_TR
 ),

 [6] = LAYOUT_preonic_grid(
     KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, LCTL(KC_EQUAL), LCTL(KC_MINUS), KC_TR, KC_TR, KC_TR, \
     KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, LCTL(KC_EQUAL), LCTL(KC_MINUS), KC_TR,\
     KC_TR, KC_BACKSLASH, KC_TR, KC_TR, KC_TR, KC_TR, CTRLWW, LCTL(KC_J), LCTL(KC_K), LCTL(KC_L), LCTL(KC_SEMICOLON), KC_TR, \
     KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, C(KC_W), VIMTERM, KC_F10, KC_F11, KC_F12, \
     KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [7] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LALT), KC_TRANSPARENT, LCTL(KC_PGDN), LCTL(KC_PGUP), KC_RIGHT_BRACKET, KC_SLASH, KC_F7, KC_F8, KC_F9, KC_F10, KC_F11, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, VIMTERM, KC_F4, KC_F5, KC_F6, KC_PLUS, KC_EQUAL, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F1, KC_F2, KC_F3, KC_SLASH, KC_TR,\
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_F10, KC_F11, KC_F12, KC_EQUAL, KC_EQUAL\
 ),

 [8] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, KC_PIPE, LCTL(KC_MINUS), LCTL(KC_EQUAL), KC_TR, KC_TR, LGUI(KC_1), LGUI(KC_2), LGUI(KC_3), LGUI(KC_4), LGUI(KC_5), LGUI(KC_6), \
    KC_TR, KC_PLUS, KC_TRANSPARENT, OSM(MOD_LGUI), OSM(MOD_LGUI), KC_TR, KC_BACKSLASH, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PIPE, KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LSFT | MOD_LCTL), KC_TR, KC_TR, KC_TR, KC_TR, EMS_LEFT, MS_DOWN, MS_UP, MS_RGHT, EMS_RIGHT, MS_BTN3,\
    KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), LCTL(LGUI(KC_LEFT)), LCTL(LGUI(KC_RIGHT)), LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [9] = LAYOUT_preonic_grid(
    KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, KC_TR, \
    KC_TR, OSM(MOD_LCTL | MOD_LSFT), KC_EQUAL, KC_TR, KC_TR,  KC_TR, KC_PGDN, LSFT(KC_PGDN), LSFT(KC_PGUP), KC_PGUP, LGUI(KC_5), LGUI(KC_6), \
    KC_TR, KC_MINUS, KC_EQUAL, KC_PLUS, KC_PLUS, KC_TR, LALT(KC_T), LCTL(LSFT(KC_PGDN)), LCTL(LSFT(KC_PGUP)),KC_PLUS, OSM(MOD_LCTL), KC_TR, \
    OSM(MOD_LSFT | MOD_LCTL),  OSM(MOD_LCTL | MOD_LSFT), LCTL(LSFT(KC_PGDN)), KC_TRANSPARENT, LCTL(LSFT(KC_PGUP)), KC_TR, MS_LEFT, KC_PGDN, KC_PGUP, MS_RGHT, EMS_RIGHT, MS_BTN3,\
    KC_TR, KC_TR, KC_TR, KC_TR, LCTL(LGUI(KC_LEFT)), LCTL(LGUI(KC_LEFT)), LCTL(LGUI(KC_RIGHT)), LCTL(LGUI(KC_RIGHT)), KC_TR, KC_TR, KC_TR, KC_TR \
 ),

 [10] = LAYOUT_preonic_grid( /* FUNCTION */
    KC_ESC,   KC_F1,   KC_F2,   UG_TOGG, UG_PREV,   UG_NEXT,    KC_F6,   KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  \
    KC_MSEL, KC_CALC, KC_MYCM, KC_MAIL, UG_HUED, UG_HUEU,   KC_MINS, KC_PSCR, KC_SCROLL_LOCK, KC_PAUS, KC_F11, KC_F12, \
    KC_MPRV, KC_MPLY, KC_MNXT, KC_MSTP, UG_SATD, UG_SATU,   KC_PLUS, _______, QK_BOOT,   _______, _______, _______, \
    KC_VOLD, KC_MUTE, KC_VOLU, KC_APP,  UG_VALD, UG_VALU,   KC_PENT, _______, _______, _______, _______, _______, \
    _______, UG_TOGG, MO(_FN), QK_LEAD, KC_PENT, KC_PENT, KC_PENT, KC_PENT, KC_PENT, _______, _______, _______
 ),
};

bool muse_mode = false;
uint8_t last_muse_note = 0;
uint16_t muse_counter = 0;
uint8_t muse_offset = 70;
uint16_t muse_tempo = 50;
// bool encoder_update_user(uint8_t index, bool clockwise) {
//   if (muse_mode) {
//     if (IS_LAYER_ON(_RAISE)) {
//       if (clockwise) {
//         muse_offset++;
//       } else {
//         muse_offset--;
//       }
//     } else {
//       if (clockwise) {
//         muse_tempo+=1;
//       } else {
//         muse_tempo-=1;
//       }
//     }
//   } else {
//     if (clockwise) {
//       register_code(KC_PGDN);
//       unregister_code(KC_PGDN);
//     } else {
//       register_code(KC_PGUP);
//       unregister_code(KC_PGUP);
//     }
//   }
//     return true;
// }

// bool dip_switch_update_user(uint8_t index, bool active) {
//     switch (index) {
//         case 0:
//             if (active) {
//                 layer_on(_ADJUST);
//             } else {
//                 layer_off(_ADJUST);
//             }
//             break;
//         case 1:
//             if (active) {
//                 muse_mode = true;
//             } else {
//                 muse_mode = false;
//             }
//     }
//     return true;
// }


// void matrix_scan_user(void) {
// #ifdef AUDIO_ENABLE
//     if (muse_mode) {
//         if (muse_counter == 0) {
//             uint8_t muse_note = muse_offset + SCALE[muse_clock_pulse()];
//             if (muse_note != last_muse_note) {
//                 stop_note(compute_freq_for_midi_note(last_muse_note));
//                 play_note(compute_freq_for_midi_note(muse_note), 0xF);
//                 last_muse_note = muse_note;
//             }
//         }
//         muse_counter = (muse_counter + 1) % muse_tempo;
//     } else {
//         if (muse_counter) {
//             stop_all_notes();
//             muse_counter = 0;
//         }
//     }
// #endif
// }

// bool music_mask_user(uint16_t keycode) {
//   switch (keycode) {
//     case RAISE:
//     case LOWER:
//       return false;
//     default:
//       return true;
//   }
// }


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
