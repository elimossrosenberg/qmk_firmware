// Shared keymap helpers. See the repository LICENSE.
#pragma once

#include QMK_KEYBOARD_H
#define KC_TRANS KC_TRANSPARENT
bool is_alt_tab_active = false;
bool is_ralt_tab_active = false;
bool is_alt_grave_active = false;
bool is_rsft_active = false;

uint16_t alt_tab_timer = 0;
uint16_t ralt_tab_timer = 0;
uint16_t galt_tab_timer = 0;
uint16_t rsft_timer = 0;

enum custom_keycodes
{
    RGB_SLD = SAFE_RANGE,
    SUPER_ATAB,
    DUMMYYY,
    SRTB,
    SUPER_AGR,
    ERSFT,
    LAY_ST,
    LAY_SO,
    CTRLWW,
    OSCS,
    VIMSAVE,
    VIMSAVEQ,
    VIMTERM,
    TMUX_0,
    TMUX_1,
    TMUX_2,
    TMUX_3,
    TMUX_4,
    TMUX_J,
    TMUX_K,
    TMUX_L,
    TMUX_SC,
    CPY_MD,
    PST_MD,
    COSM,
    V_SAVE,
    EPRM,
    DYNAMIC_MACRO_RANGE,
    CALT_VMR,
    CALT_VML,
    CALT_BREAK,
    F8_Z,
    EMS_RIGHT,
    EMS_LEFT,
    TOGGLE_LAYER_COLOR_XX,
    KVM_PREFIX
};

enum {
  TD_HE = 0,
  TD_BG,
  TD_NN,
  TD_VS,
  TD_TT,
  TD_CS,
  TD_CA,
  TD_CG,
  TD_PG,
  TD_LL,
  TD_BSPS,
  TD_APP,
  TD_VIM,
  TD_AP,
  TD_OS,
  TD_SHIFTTAB
};

enum combos {
    CB_BI,
    CB_XJ,
    CB_JI,
    CB_JK,
    CB_XV,
    CB_MK,
    CB_XO,
    CB_PJ,
    CB_MS
};

typedef struct
{
    bool is_press_action;
    int state;
} tap;

enum {
  SINGLE_TAP = 1,
  SINGLE_HOLD = 2,
  DOUBLE_TAP = 3,
  DOUBLE_HOLD = 4,
  DOUBLE_SINGLE_TAP = 5,
  TRIPLE_TAP = 6,
  TRIPLE_HOLD = 7
};

int cur_dance (tap_dance_state_t *state);

void x_finished (tap_dance_state_t *state, void *user_data);
void x_reset (tap_dance_state_t *state, void *user_data);
void x_finished_cs (tap_dance_state_t *state, void *user_data);
void x_finished_cg (tap_dance_state_t *state, void *user_data);
void x_finished_ca (tap_dance_state_t *state, void *user_data);
void x_finished_ll (tap_dance_state_t *state, void *user_data);
void x_finished_bsps (tap_dance_state_t *state, void *user_data);
void x_finished_ap (tap_dance_state_t *state, void *user_data);
void x_finished_oneshotcs (tap_dance_state_t *state, void *user_data);
void x_reset_cs (tap_dance_state_t *state, void *user_data);
void x_reset_ap (tap_dance_state_t *state, void *user_data);
void x_finished_tabshifttab (tap_dance_state_t *state, void *user_data);
void x_reset_tabshifttab (tap_dance_state_t *state, void *user_data);

#ifndef ELI_C_KEY
#    define ELI_C_KEY KC_C
#endif

const uint16_t PROGMEM bi_combo[] = {KC_M, KC_L, COMBO_END};
const uint16_t PROGMEM nv_combo[] = {KC_V, KC_N, COMBO_END};
const uint16_t PROGMEM ji_combo[] = {KC_J, KC_I, COMBO_END};
const uint16_t PROGMEM jk_combo[] = {KC_J, KC_K, COMBO_END};
const uint16_t PROGMEM nl_combo[] = {KC_N, KC_L, COMBO_END};
const uint16_t PROGMEM mk_combo[] = {KC_M, KC_K, COMBO_END};
const uint16_t PROGMEM xo_combo[] = {ELI_C_KEY, KC_M, COMBO_END};
const uint16_t PROGMEM pj_combo[] = {KC_J, KC_P, COMBO_END};
const uint16_t PROGMEM ms_combo[] = {KC_M, KC_V, COMBO_END};

combo_t key_combos[COMBO_COUNT] = {
    [CB_BI] = COMBO(bi_combo, KC_EQUAL),
    [CB_XJ] = COMBO(nv_combo, KC_PIPE),
    [CB_JI] = COMBO(ji_combo, KC_UNDERSCORE),
    [CB_JK] = COMBO(jk_combo, KC_ESC),
    [CB_XV] = COMBO(nl_combo, OSCS),
    [CB_MK] = COMBO(mk_combo, KC_MINUS),
    [CB_XO] = COMBO(xo_combo, KC_PLUS),
    [CB_PJ] = COMBO(pj_combo, KC_PLUS),
    [CB_MS] = COMBO(ms_combo, KC_BSLS)
};

static void vim_write(bool quit) {
    tap_code16(KC_COLON);
    tap_code(KC_W);
    if (quit) {
        tap_code(KC_Q);
    }
    tap_code(KC_ENTER);
}

// The stock double-tap action registers keycodes directly and bypasses process_record_user.
static void vim_write_finished(tap_dance_state_t *state, void *user_data) {
    vim_write(state->count == 2);
}

tap_dance_action_t tap_dance_actions[] = {
  [TD_HE]  = ACTION_TAP_DANCE_DOUBLE(KC_HOME, KC_END),
  [TD_APP]  = ACTION_TAP_DANCE_DOUBLE(KC_APPLICATION, EMS_LEFT),
  [TD_VIM] = ACTION_TAP_DANCE_FN(vim_write_finished),
  [TD_BG]  = ACTION_TAP_DANCE_DOUBLE(KC_BSLS, KC_GRAVE),
  [TD_NN]  = ACTION_TAP_DANCE_DOUBLE(KC_SLASH, KC_UNDERSCORE),
  [TD_PG]  = ACTION_TAP_DANCE_DOUBLE(KC_PGDN, KC_PGUP),
  [TD_VS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished, x_reset),
  [TD_TT]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_cs, x_reset_cs),
  [TD_CS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_cs, x_reset_cs),
  [TD_CA]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_ca, x_reset_cs),
  [TD_CG]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_cg, x_reset_cs),
  [TD_LL]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_ll, x_reset_cs),
  [TD_BSPS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_bsps, x_reset_cs),
  [TD_AP]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_ap, x_reset_ap),
  [TD_OS]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_oneshotcs, x_reset_cs),
  [TD_SHIFTTAB]  = ACTION_TAP_DANCE_FN_ADVANCED(NULL, x_finished_tabshifttab, x_reset_tabshifttab)
};

bool disable_layer_color = 0;
bool suspended = false;
bool some_other_key_pressed = false;
bool rsft_hold = false;

#ifdef RGBLIGHT_ENABLE
// Restore the saved lighting after a temporary layer or modifier color.
static inline void restore_underglow(void) {
    rgblight_config_t saved;
    eeconfig_read_rgblight(&saved);
    rgblight_update_qword(saved.raw);
}
#endif

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // report_mouse_t currentReport;
    // if(rsft_hold && record->event.pressed) {
    //     set_oneshot_mods(MOD_BIT(KC_RSFT));
    // }
    // if(is_rsft_active && timer_elapsed(rsft_timer) < 1000 && record->event.pressed && !some_other_key_pressed && keycode != ERSFT) {
    //     set_oneshot_mods(MOD_BIT(KC_RSFT));
    //     some_other_key_pressed = true;
    // }
    // else if(is_rsft_active && timer_elapsed(rsft_timer) >= 1000) {
    //     some_other_key_pressed = true;
    //     is_rsft_active = false;
    // }

    switch (keycode) {
        // case LT(0, KC_NO): // example
        //     if (record->tap.count && record->event.pressed) {
        //         tap_code16(KC_ENTER); // Intercept tap function to send Ctrl-C
        //     } else if (record->event.pressed) { // hold
        //         // do something on hold
        //     }
        //     return true;

        case ERSFT:
            // there is one more option, one could intercept record->tap.count,
            // then start timer
            // use a pseudo faking LT(0, ) which has hold and tap timer see
            // https://beta.docs.qmk.fm/using-qmk/advanced-keycodes/mod_tap
            if (record->event.pressed) {
                if (timer_elapsed(rsft_timer) < 350) {
                    clear_oneshot_mods();
                    register_code(KC_ENTER);
                    unregister_code(KC_ENTER);
                    is_rsft_active = false;
                } else {
                    set_oneshot_mods(MOD_BIT(KC_RSFT));
                    is_rsft_active = true;
                    rsft_hold = true;
                }
                rsft_timer = timer_read();
                some_other_key_pressed = false;
            } else {
                rsft_hold = false;
                if(timer_elapsed(rsft_timer) > 200) {
                    some_other_key_pressed = true;
                }
            }
            return false;
        // case EMS_LEFT:
        //     currentReport = pointing_device_get_report();
        //     if (record->event.pressed) {
        //         // currentReport.v = 127;
        //         // currentReport.h = 127;
        //         currentReport.buttons |= MOUSE_BTN1;
        //         // this is defined in report.h
        //     } else {
        //         // currentReport.v = -127;
        //         // currentReport.h = -127;
        //         currentReport.buttons &= ~MOUSE_BTN1;
        //     }
        //     pointing_device_set_report(currentReport);
        //     pointing_device_send();
        //     break;
        // case EMS_RIGHT:
        //     currentReport = pointing_device_get_report();
        //     if (record->event.pressed) {
        //         currentReport.buttons |= MOUSE_BTN2;
        //         // this is defined in report.h
        //     } else {
        //         currentReport.buttons &= ~MOUSE_BTN2;
        //     }
        //     pointing_device_set_report(currentReport);
        //     pointing_device_send();
        //     break;
        case KVM_PREFIX:
            if (record->event.pressed) {
                // Give the KVM time to see both presses and the release between them.
                tap_code_delay(KC_SCRL, 30);
                wait_ms(50);
                tap_code_delay(KC_SCRL, 30);
            }
            return false;
        case EPRM:
            if (record->event.pressed) {
                eeconfig_init();
            }
            break;
        case RGB_SLD:
        #ifdef RGBLIGHT_ENABLE
            if (record->event.pressed) {
                rgblight_mode(1);
            }
        #endif
            return false;
        case TOGGLE_LAYER_COLOR_XX:
            if (record->event.pressed) {
                disable_layer_color ^= 1;
            }
            return false;
        case SRTB:
            if (record->event.pressed) {
                if (!is_ralt_tab_active) {
                    is_ralt_tab_active = true;
                    register_code(KC_RCTL);
                    register_code(KC_RALT);
                    unregister_code(KC_RALT);
                    unregister_code(KC_RCTL);

                    register_code(KC_LALT);
                }
                ralt_tab_timer = timer_read();
                register_code(KC_LSFT);
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
                unregister_code(KC_LSFT);
            }
            break;
        case SUPER_ATAB:
            if (record->event.pressed) {
                if (!is_alt_tab_active) {
                    is_alt_tab_active = true;
                    register_code(KC_LALT);
                }
                alt_tab_timer = timer_read();
                register_code(KC_TAB);
            } else {
                unregister_code(KC_TAB);
            }
            break;
        case SUPER_AGR:
            if (record->event.pressed) {
                if (!is_alt_grave_active) {
                    is_alt_grave_active = true;
                    register_code(KC_LALT);
                }
                galt_tab_timer = timer_read();
                register_code(KC_GRAVE);
            } else {
                unregister_code(KC_GRAVE);
            }
            break;
        case COSM:
            if (record->event.pressed) {
                clear_oneshot_mods();
                clear_oneshot_locked_mods();
                clear_mods();
                reset_oneshot_layer();
                layer_clear();
                layer_on(0);
            } else {
            }
            return false;
        case CPY_MD:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code16(KC_LCBR);
            }
            break;
        case PST_MD:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code16(KC_RCBR);
            }
            break;
        case CALT_BREAK:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LALT) SS_TAP(X_BRK) SS_UP(X_LALT) SS_UP(X_LCTL));
            }
            break;
        case OSCS:
            if (record->event.pressed) {
                add_oneshot_mods(MOD_LCTL | MOD_LSFT);
            }
            break;
        case CTRLWW:
            SEND_STRING(SS_DOWN(X_LCTL) "w" SS_UP(X_LCTL) );
            return false;
        case F8_Z:
            if (record->event.pressed) {
                SEND_STRING(SS_TAP(X_F8));
                tap_code(KC_Z);
            }
            break;
        case LAY_ST:
            if (record->event.pressed) {
                SEND_STRING("st");
            }
            break;
        case LAY_SO:
            if (record->event.pressed) {
                SEND_STRING("so");
            }
            break;
        case VIMTERM:
            if (record->event.pressed) {
                register_code16(KC_LCTL);
                tap_code(KC_BSLS);
                tap_code(KC_N);
                unregister_code16(KC_LCTL);
            }
            break;
        case VIMSAVE:
        case VIMSAVEQ:
            if (record->event.pressed) {
                vim_write(keycode == VIMSAVEQ);
            }
            return false;
        case TMUX_J:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_J);
            }
            break;
        case TMUX_K:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_K);
            }
            break;
        case TMUX_L:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_L);
            }
            break;
        case TMUX_SC:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_SEMICOLON);
            }
            break;
        case TMUX_0:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_0);
            }
            break;
        case TMUX_1:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_1);
            }
            break;
        case TMUX_2:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_2);
            }
            break;
        case TMUX_3:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_3);
            }
            break;
        case TMUX_4:
            if (record->event.pressed) {
                SEND_STRING(SS_LCTL("s"));
                tap_code(KC_4);
            }
            break;
        case V_SAVE:
            if (record->event.pressed) {
                SEND_STRING(":w");
            }
            break;
        case CALT_VMR:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LGUI) SS_TAP(X_RIGHT) SS_UP(X_LGUI) SS_UP(X_LCTL));
            }
            break;
        case CALT_VML:
            if (record->event.pressed) {
                SEND_STRING(SS_DOWN(X_LCTL) SS_DOWN(X_LGUI) SS_TAP(X_LEFT) SS_UP(X_LGUI) SS_UP(X_LCTL));
            }
            break;
    }
    return true;
}

// LEADER_EXTERNS();
// bool did_leader_succeed;
void matrix_scan_user_sub(void) {
    // if (!some_other_key_pressed && timer_elapsed(rsft_timer) > 200 && !rsft_hold) {
    //     set_oneshot_mods(get_oneshot_mods() & ~MOD_BIT(KC_RSFT));
    //     tap_code(KC_ENTER);
    //     some_other_key_pressed = true;
    //     // is_rsft_active = false; Don't do this in case of second tap
    // }
    if (is_ralt_tab_active) {
        if (timer_elapsed(ralt_tab_timer) > 480) {
            unregister_code(KC_LALT);
            is_ralt_tab_active = false;
        }
    }
    if (is_alt_tab_active) {
        if (timer_elapsed(alt_tab_timer) > 480) {
            unregister_code(KC_LALT);
            is_alt_tab_active = false;
        }
    }
    if (is_alt_grave_active) {
        if (timer_elapsed(galt_tab_timer) > 480) {
            unregister_code(KC_LALT);
            is_alt_grave_active = false;
        }
    }
}

void leader_end_user() {
        // did_leader_succeed = leading = false;
        if (leader_sequence_one_key(KC_T)) {
            SEND_STRING(SS_LCTL(SS_LSFT("t")));
            // did_leader_succeed = true;
        }
        else if (leader_sequence_one_key(KC_C)) {
            register_code16(KC_LALT);
            tap_code(KC_F4);
            unregister_code16(KC_LALT);
            // did_leader_succeed = true;
        }
        else if(leader_sequence_one_key(KC_J)) {
            register_code16(KC_LCTL);
            tap_code(KC_BSLS);
            tap_code(KC_N);
            unregister_code16(KC_LCTL);
            // did_leader_succeed = true;
        }
        else if(leader_sequence_one_key(KC_W)) {
            SEND_STRING(":w\n");
            // did_leader_succeed = true;
        }
        else if(leader_sequence_one_key(KC_E)) {
            tap_code(KC_ESC);
            // SEND_STRING(SS_DOWN(X_ESC) SS_UP(X_ESC));
            // did_leader_succeed = true;
        }
        // SEQ_TWO_KEYS
}


uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
  switch (keycode) {
//     case RSFT_T(KC_ENTER):
//     case RCTL_T(KC_ENTER):
//     case LALT_T(KC_ENTER):
//     case RALT_T(KC_ENTER):
//         return TAPPING_TERM + 40;
//     case RCTL_T(KC_QUOTE):
//     case RSFT_T(KC_QUOTE):
//         return TAPPING_TERM - 40;
//     case LALT_T(KC_Z):
//     case LGUI_T(KC_V):
//     case LT(8, KC_R):
//     case MT(MOD_RCTL, KC_O):
//     case MT(MOD_LCTL, KC_O):
//         return TAPPING_TERM + 80;
//     case LT(10, KC_C):
//     case LT(9, KC_C):
//         return TAPPING_TERM + 80;
//     case LSFT_T(KC_BSPACE):
//         return TAPPING_TERM - 40;
//     case LT(1, KC_SCOLON):
//         return TAPPING_TERM - 70;
// #if defined(ELISLOW)
//     case LT(2, KC_S):
//     case LT(7, KC_W):
//         return TAPPING_TERM + 180;
//     case LT(1, KC_A):
//         return TAPPING_TERM + 200;
// #else
//     case LT(2, KC_S):
//     case LT(7, KC_W):
//     case LT(1, KC_A):
//         return TAPPING_TERM + 120;
// #endif
//     case LT(5, KC_E):
//         return TAPPING_TERM + 80;

//     case LT(4, KC_F):
//         return TAPPING_TERM - 50;
    case LCTL_T(KC_O):
    case RCTL_T(KC_O):
        return TAPPING_TERM + 280;
    default:
      return TAPPING_TERM;
  }
}

int cur_dance (tap_dance_state_t *state) {
  if (state->count == 1) {
    if (state->interrupted || !state->pressed)  return SINGLE_TAP;
    //key has not been interrupted, but they key is still held. Means you want to send a 'HOLD'.
    else return SINGLE_HOLD;
  }
  else if (state->count == 2) {
    /*
     * DOUBLE_SINGLE_TAP is to distinguish between typing "pepper", and actually wanting a double tap
     * action when hitting 'pp'. Suggested use case for this return value is when you want to send two
     * keystrokes of the key, and not the 'double tap' action/macro.
    */
    if (state->interrupted) return DOUBLE_SINGLE_TAP;
    else if (state->pressed) return DOUBLE_HOLD;
    else return DOUBLE_TAP;
  }
  //Assumes no one is trying to type the same letter three times (at least not quickly).
  //If your tap dance key is 'KC_W', and you want to type "www." quickly - then you will need to add
  //an exception here to return a 'TRIPLE_SINGLE_TAP', and define that enum just like 'DOUBLE_SINGLE_TAP'
  if (state->count == 3) {
    if (state->interrupted || !state->pressed)  return TRIPLE_TAP;
    else return TRIPLE_HOLD;
  }
  else return 8; //magic number. At some point this method will expand to work for more presses
}

//instantiate an instance of 'tap' for the 'x' tap dance.
static tap xtap_state = {
  .is_press_action = true,
  .state = 0
};

void x_finished (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: tap_code(KC_BSLS); break;
    case SINGLE_HOLD: register_code(KC_LCTL); register_code(KC_LALT); break;
    case DOUBLE_TAP: tap_code(KC_ESCAPE); tap_code16(KC_COLON); break;
    case DOUBLE_HOLD:  register_code(KC_LSFT); register_code(KC_LGUI); break;
    case DOUBLE_SINGLE_TAP: tap_code(KC_ESCAPE); tap_code16(KC_COLON); tap_code(KC_W); tap_code(KC_ENTER); break;
    //Last case is for fast typing as in 'pepper'.
  }
}

void x_reset (tap_dance_state_t *state, void *user_data) {
  switch (xtap_state.state) {
    case SINGLE_TAP: break;
    case SINGLE_HOLD: unregister_code(KC_LALT); unregister_code(KC_LCTL); break;
    case DOUBLE_TAP: break;
    case DOUBLE_HOLD: unregister_code(KC_LGUI); unregister_code(KC_LSFT);break;
    case DOUBLE_SINGLE_TAP: break;
  }
  xtap_state.state = 0;
}

void x_finished_oneshotcs (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: tap_code(KC_QUOTE); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_RSFT));  break;
    case DOUBLE_TAP:  SEND_STRING(SS_DOWN(X_LSFT) "'" SS_UP(X_LSFT)); break;
    case DOUBLE_HOLD:  add_oneshot_mods(MOD_BIT(KC_RCTL)); break;
    case DOUBLE_SINGLE_TAP: tap_code(KC_QUOTE); tap_code(KC_QUOTE); break;
  }
}

void x_finished_tabshifttab(tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: register_code(KC_TAB); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT));  break;
    case DOUBLE_TAP:  register_code(KC_LSFT); register_code(KC_TAB); break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_SINGLE_TAP: tap_code(KC_TAB); register_code(KC_TAB); break;
  }
}

void x_reset_tabshifttab (tap_dance_state_t *state, void *user_data) {
  switch (xtap_state.state) {
    case SINGLE_TAP:  unregister_code(KC_TAB);
    case SINGLE_HOLD: break;
    case DOUBLE_TAP:  unregister_code(KC_TAB); unregister_code(KC_LSFT);
    case DOUBLE_HOLD: break;
    case DOUBLE_SINGLE_TAP: unregister_code(KC_TAB);
  }
  xtap_state.state = 0;
}
void x_finished_ap (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: set_oneshot_layer(1, ONESHOT_START); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LALT));break;
    case DOUBLE_TAP: tap_code16(KC_APPLICATION); break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_SINGLE_TAP: tap_code16(KC_APPLICATION);  break;
  }
}

void x_reset_ap (tap_dance_state_t *state, void *user_data) {
  switch (xtap_state.state) {
    case SINGLE_TAP: clear_oneshot_layer_state(ONESHOT_PRESSED); break;
    case SINGLE_HOLD: break;
    case DOUBLE_TAP:  clear_oneshot_layer_state(ONESHOT_PRESSED); break;
    case DOUBLE_HOLD: break;
    case DOUBLE_SINGLE_TAP: break;
  }
  xtap_state.state = 0;
}

void x_finished_cs (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT)); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LSFT));break;
    case DOUBLE_TAP:  add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT)); break;
 }
}

void x_finished_ll (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: leader_start(); break;
    case SINGLE_HOLD: leader_start(); break;
    case DOUBLE_TAP:  tap_code(KC_ESC); break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_SINGLE_TAP: tap_code(KC_ESC); break;
  }
}

void x_finished_bsps (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: tap_code(KC_BSPC); break;
    case SINGLE_HOLD: leader_start(); break;
    case DOUBLE_TAP:  tap_code(KC_BSPC); tap_code(KC_BSPC); break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LALT));  break;
    case DOUBLE_SINGLE_TAP: tap_code(KC_BSPC); tap_code(KC_BSPC); break;
  }
}

void x_finished_ca (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_RCTL) | MOD_BIT(KC_RALT)); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_RCTL) | MOD_BIT(KC_RALT));break;
    case DOUBLE_TAP:  add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LGUI));  break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LGUI));  break;
    case DOUBLE_SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_LSFT) | MOD_BIT(KC_LGUI)); break;
  }
}

void x_finished_cg (tap_dance_state_t *state, void *user_data) {
  xtap_state.state = cur_dance(state);
  switch (xtap_state.state) {
    case SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI)); break;
    // register_mods(MOD_BIT(KC_LCTRL) | MOD_BIT(KC_LALT)); break;
    case SINGLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LCTL) | MOD_BIT(KC_LGUI));break;
    case DOUBLE_TAP:  add_oneshot_mods(MOD_BIT(KC_LALT) | MOD_BIT(KC_LGUI));  break;
    case DOUBLE_HOLD: add_oneshot_mods(MOD_BIT(KC_LALT) | MOD_BIT(KC_LGUI));  break;
    case DOUBLE_SINGLE_TAP: add_oneshot_mods(MOD_BIT(KC_LALT) | MOD_BIT(KC_LGUI)); break;
  }
}

void x_reset_cs (tap_dance_state_t *state, void *user_data) {
  switch (xtap_state.state) {
    case SINGLE_TAP:  break;
    case SINGLE_HOLD: break;
    case DOUBLE_TAP:  break;
    case DOUBLE_HOLD: break;
    case DOUBLE_SINGLE_TAP: break;
  }
  xtap_state.state = 0;
}

// bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
//     switch(keycode):
//         case RSFT_T(KC_ENTER):
//             return false;
//         default:
//             return true;
// }

bool get_hold_on_other_key_press(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // case RCTL_T(KC_QUOTE):
        //     return true;
        // case MT(MOD_RCTL, KC_O):
        case RSFT_T(KC_ENTER):
        case LSFT_T(KC_ENTER):
        case LALT_T(KC_ENTER):
        case RCTL_T(KC_ENTER):
        case LCTL_T(KC_ENTER):
        case RSFT_T(KC_KP_ENTER):
        case LSFT_T(KC_KP_ENTER):
        case RCTL_T(KC_KP_ENTER):
        case LCTL_T(KC_KP_ENTER):
        case LSFT_T(KC_BACKSPACE):
        case LT(0, KC_NO):
            return true;
        default:
            return false;
    }
}

// bool get_retro_tapping(uint16_t keycode, keyrecord_t *record) {
//     switch (keycode) {
//         case RSFT_T(KC_ENTER):
//         case RSFT_T(KC_KP_ENTER):
//         case RCTL_T(KC_QUOTE):
//         case LT(1, KC_ENTER):
//         case LT(1, KC_ESC):
//             return true;
//         default:
//             return false;
//     }
// }

// void leader_start(void) {
//   // sequence started
// }

// void leader_end(void) {
//   // sequence ended (no success/failure detection)
// }

bool get_permissive_hold(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        // case LT(4, KC_F):
        // case LT(8, KC_R):
        // case LT(7, KC_R):
        // case LT(6, KC_G):
        // case LT(0, KC_NO):
        // Shift on a nested key tap, but keep the apostrophe when it is released first.
        case RSFT_T(KC_QUOT):
        case LALT_T(KC_Z):
        case LALT_T(KC_SLASH):
        case RALT_T(KC_SLASH):
            return true;
        default:
            return false;
    }
}

bool get_retro_tapping(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case RSFT_T(KC_ENTER):
        case LSFT_T(KC_ENTER):
        case LALT_T(KC_ENTER):
        case RCTL_T(KC_ENTER):
        case LCTL_T(KC_ENTER):
        case RSFT_T(KC_QUOTE):
        case LSFT_T(KC_QUOTE):
        case LALT_T(KC_QUOTE):
        case RCTL_T(KC_QUOTE):
        case LCTL_T(KC_QUOTE):
        case RSFT_T(KC_KP_ENTER):
        case LSFT_T(KC_KP_ENTER):
        case RCTL_T(KC_KP_ENTER):
        case LCTL_T(KC_KP_ENTER):
        case LSFT_T(KC_BACKSPACE):
            return true;
        default:
            return false;
    }
}
