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

#ifndef NO_DEBUG
#define NO_DEBUG
#endif // !NO_DEBUG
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
#undef RGBLIGHT_SLEEP
#undef RGB_DISABLE_WHEN_USB_SUSPENDED

#undef RGBLIGHT_ANIMATIONS
//#define FORCE_NKRO
#undef FORCE_NKRO
#define NO_USB_STARTUP_CHECK

// #define USB_POLLING_INTERVAL_MS 10
#define QMK_KEYS_PER_SCAN 4

// these are good but mess up gui key
#define RETRO_TAPPING
#define RETRO_TAPPING_PER_KEY

// #define TAP_CODE_DELAY 40
// these don't work in old QMK, or do anything?
#define DUMMY_MOD_NEUTRALIZER_KEYCODE KC_F18
#define MODS_TO_NEUTRALIZE { MOD_BIT(KC_LEFT_ALT), MOD_BIT(KC_LEFT_GUI) }

#define HOLD_ON_OTHER_KEY_PRESS
#define HOLD_ON_OTHER_KEY_PRESS_PER_KEY
