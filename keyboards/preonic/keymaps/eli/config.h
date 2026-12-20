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

#pragma once

#ifdef AUDIO_ENABLE
#    define STARTUP_SONG SONG(PREONIC_SOUND)
// #define STARTUP_SONG SONG(NO_SOUND)

#    define DEFAULT_LAYER_SONGS \
        { SONG(QWERTY_SOUND), SONG(COLEMAK_SOUND), SONG(DVORAK_SOUND) }
#endif

#define MUSIC_MASK (keycode != KC_NO)

/*
 * MIDI options
 */

/* enable basic MIDI features:
   - MIDI notes can be sent when in Music mode is on
*/

#define MIDI_BASIC

/* enable advanced MIDI features:
   - MIDI notes can be added to the keymap
   - Octave shift and transpose
   - Virtual sustain, portamento, and modulation wheel
   - etc.
*/
//#define MIDI_ADVANCED

/* override number of MIDI tone keycodes (each octave adds 12 keycodes and allocates 12 bytes) */
//#define MIDI_TONE_KEYCODE_OCTAVES 2

/*
  Set any config.h overrides for your specific keymap here.
  See config.h options at https://docs.qmk.fm/#/config_options?id=the-configh-file
*/
#undef TAPPING_TERM
#define TAPPING_TERM 220
#define PERMISSIVE_HOLD
#define PERMISSIVE_HOLD_PER_KEY
#define RETRO_TAPPING
#define RETRO_TAPPING_PER_KEY
#define COMBO_COUNT 9
#define COMBO_TERM 110

#undef TAPPING_TOGGLE
#define TAPPING_TOGGLE 2

#define ONESHOT_TAP_TOGGLE 3
#define ONESHOT_TIMEOUT 1500

// #define AUTO_SHIFT_TIMEOUT 180

#undef MOUSEKEY_DELAY
#undef MOUSEKEY_INTERVAL
#undef MOUSEKEY_TIME_TO_MAX

#define MOUSEKEY_DELAY 100
#define MOUSEKEY_INTERVAL 16
#define MOUSEKEY_TIME_TO_MAX 10

#define NO_ACTION_MACRO
#define NO_ACTION_FUNCTION

// #ifndef NO_DEBUG
// #define NO_DEBUG
// #endif // !NO_DEBUG
#if !defined(NO_PRINT) && !defined(CONSOLE_ENABLE)
#define NO_PRINT
#endif // !NO_PRINT

#define LEADER_TIMEOUT 270
// #define USB_POLLING_INTERVAL_MS 1
// #define QMK_KEYS_PER_SCAN 12

// #undef PRODUCT_ID
// #define PRODUCT_ID      0x4975
// #undef PRODUCT
// #define PRODUCT         ErgoDox EZ Shine

// #define USB_POLLING_INTERVAL_MS 10

// these are good but mess up gui key
#define RETRO_TAPPING
#define RETRO_TAPPING_PER_KEY

// #define TAP_CODE_DELAY 40
// these don't work in old QMK, or do anything?
#define DUMMY_MOD_NEUTRALIZER_KEYCODE KC_F18
#define MODS_TO_NEUTRALIZE { MOD_BIT(KC_LEFT_ALT), MOD_BIT(KC_LEFT_GUI) }

#define HOLD_ON_OTHER_KEY_PRESS
#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY
