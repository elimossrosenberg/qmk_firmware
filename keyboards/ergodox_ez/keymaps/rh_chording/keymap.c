#include QMK_KEYBOARD_H
#include "version.h"

#define LTR0 0
#define LTR1 1
#define SYMB 2 // symbols
#define NAVI 3 // navigation keys
#define NUMP 4 // numpad

enum custom_keycodes {
  SPACE_MOD = SAFE_RANGE
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[LTR0] = LAYOUT_ergodox(
  // left hand
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
                                                  KC_NO, KC_NO,
                                                         KC_NO,
                                           KC_NO, KC_NO, KC_NO,
  // right hand
  KC_NO,         KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO, RESET,
  KC_NO,         KC_F,    KC_A,    KC_R,    KC_W,    KC_P,  KC_NO,
                 KC_O,    KC_E,    KC_H,    KC_T,    KC_D,  KC_TAB,
  OSM(MOD_LSFT), KC_U,    KC_I,    KC_N,    KC_S,    KC_Y,  KC_ENT,
                          KC_BSPC, KC_NO,   KC_NO,   KC_NO, KC_NO,
  KC_NO,   KC_NO,
  KC_PGUP,
  KC_PGDN, KC_NO, LT(LTR1, KC_SPC)
),
[LTR1] = LAYOUT_ergodox(
  // left hand
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
                                                  KC_NO, KC_NO,
                                                         KC_NO,
                                           KC_NO, KC_NO, KC_NO,
  // right hand
  KC_TRNS, KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  KC_TRNS, KC_UP,   KC_7,    KC_8,    KC_9,    KC_ASTR, KC_F12,
  KC_DOWN, KC_4,    KC_5,    KC_6,    KC_PLUS, KC_TRNS,
  KC_TRNS, KC_AMPR, KC_1,    KC_2,    KC_3,    KC_BSLS, KC_TRNS,
  KC_TRNS, KC_DOT,  KC_0,    KC_EQL,  KC_TRNS,
  RGB_TOG, KC_NO,
  KC_TRNS,
  KC_TRNS, RGB_HUD, RGB_HUI
),
};

/* Logic to replace LT(). Doesn't rely on delays.
//static uint16_t key_timer;
static uint16_t key_check;
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
	switch (keycode) {
		case SPACE_MOD:
			if (record->event.pressed) {
				key_check = 1;
				layer_on(LTR1);
				//bug workaround- sleep for 5s and clear_keyboard()?
				//should I return here?
			}
			else {
				layer_off(LTR1);
				if (key_check == 1) {
					//register_code(KC_SPC);
					//unregister_code(KC_SPC);
					tap_code(KC_SPC);
				}
			}
			return false;
		default:
			key_check = 0;
			return true;
	}
} */

// Runs just one time when the keyboard initializes.
void matrix_init_user(void) {
#ifdef RGBLIGHT_COLOR_LAYER_0
  rgblight_setrgb(RGBLIGHT_COLOR_LAYER_0);
#endif
};

// Runs whenever there is a layer state change.
uint32_t layer_state_set_user(uint32_t state) {
  ergodox_board_led_off();
  ergodox_right_led_1_off();
  ergodox_right_led_2_off();
  ergodox_right_led_3_off();

  uint8_t layer = biton32(state);
  switch (layer) {
      case 0:
        #ifdef RGBLIGHT_COLOR_LAYER_0
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_0);
        #else
        #ifdef RGBLIGHT_ENABLE
          rgblight_init();
        #endif
        #endif
        break;
      case 1:
        ergodox_right_led_1_on();
        #ifdef RGBLIGHT_COLOR_LAYER_1
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_1);
        #endif
        break;
      case 2:
        ergodox_right_led_2_on();
        #ifdef RGBLIGHT_COLOR_LAYER_2
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_2);
        #endif
        break;
      case 3:
        ergodox_right_led_3_on();
        #ifdef RGBLIGHT_COLOR_LAYER_3
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_3);
        #endif
        break;
      case 4:
        ergodox_right_led_1_on();
        ergodox_right_led_2_on();
        #ifdef RGBLIGHT_COLOR_LAYER_4
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_4);
        #endif
        break;
      case 5:
        ergodox_right_led_1_on();
        ergodox_right_led_3_on();
        #ifdef RGBLIGHT_COLOR_LAYER_5
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_5);
        #endif
        break;
      case 6:
        ergodox_right_led_2_on();
        ergodox_right_led_3_on();
        #ifdef RGBLIGHT_COLOR_LAYER_6
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_6);
        #endif
        break;
      case 7:
        ergodox_right_led_1_on();
        ergodox_right_led_2_on();
        ergodox_right_led_3_on();
        #ifdef RGBLIGHT_COLOR_LAYER_7
          rgblight_setrgb(RGBLIGHT_COLOR_LAYER_7);
        #endif
        break;
      default:
        break;
    }

  return state;
};
