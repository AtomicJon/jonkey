// Copyright 2024 Jon (@AtomicJon)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// Defines names for use in layer keycodes and the keymap
enum layer_names {
    _BASE,
    _LOWER,
    _RAISE
};

#define LOWER MO(_LOWER)
#define RAISE MO(_RAISE)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /* Base */
    [_BASE] = LAYOUT(
    //┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐                                            ┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐
       KC_ESC,  KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                                 KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_MINS, KC_EQL,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_INS,  KC_TAB,  KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                                                 KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_LBRC, KC_RBRC,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_HOME, KC_LCTL, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                                                 KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_QUOT, KC_BSLS,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┐                          ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_END,  KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    KC_MPLY,                            KC_MPLY, KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, KC_RSFT, KC_DEL,
    //└────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┬────────┐        ┌────────┬────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┘
                KC_LCTL, KC_PSCR, KC_PGDN, KC_LGUI, KC_LALT, KC_SPC,  LOWER,   RAISE,            KC_SPC,  RAISE,   KC_BSPC, KC_ENT,  KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT
    //         └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘        └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘
    ),
    [_RAISE] = LAYOUT(
    //┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐                                            ┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐
       _______, _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                                                KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       _______, _______, _______, _______,  KC_UP,  _______, _______,                                              KC_P7,   KC_P8,   KC_P9,   KC_NUM,  _______, _______, KC_VOLU,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_PGUP, KC_CAPS, _______, KC_LEFT, KC_DOWN, KC_RIGHT,_______,                                              KC_P4,   KC_P5,   KC_P6,   _______, _______, _______, KC_VOLD,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┐                          ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_PGDN, _______, _______, _______, _______, _______, _______, _______,                            _______, KC_P1,   KC_P2,   KC_P3,   _______, _______, _______, KC_SCRL,
    //└────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┬────────┐        ┌────────┬────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┘
                _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______, KC_P0,   KC_PDOT, KC_MPRV, KC_MNXT, KC_MPLY
    //         └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘        └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘
  ),
  [_LOWER] = LAYOUT(
    //┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐                                            ┌────────┬────────┬────────┬────────┬────────┬────────┬────────┐
       _______, _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                                                KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,  KC_F12,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       _______, _______, _______, _______, KC_PGUP, _______, _______,                                              KC_P7,   KC_P8,   KC_P9,   KC_NUM,  _______, _______, KC_VOLU,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┤                                            ├────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_PGUP, KC_CAPS, _______, KC_LEFT, KC_PGDN, KC_RIGHT,_______,                                              KC_LEFT, KC_DOWN, KC_UP,   KC_RIGHT,_______, _______, KC_VOLD,
    //├────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┐                          ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┤
       KC_PGDN, _______, _______, _______, _______, _______, _______, _______,                            _______, KC_P1,   KC_P2,   KC_P3,   _______, _______, _______, KC_SCRL,
    //└────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┬────────┐        ┌────────┬────────┼────────┼────────┼────────┼────────┼────────┼────────┼────────┘
                _______, _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______, KC_P0,   KC_PDOT, KC_MPRV, KC_MNXT, KC_MPLY
    //         └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘        └────────┴────────┴────────┴────────┴────────┴────────┴────────┴────────┘
  )
};

void keyboard_post_init_user(void) {
  // Debug options
  //debug_enable=true;
  //debug_matrix=true;
  //debug_keyboard=true;
  //debug_mouse=true;
}


#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (!is_keyboard_master()) {
        return OLED_ROTATION_270;
    }

   return OLED_ROTATION_270;
}


static void render_cruise(void) {
    oled_write_ln_P(PSTR(" "), false);
    oled_write_ln_P(PSTR("  \x92\x93\x94\x95\x96"), false);
    oled_write_ln_P(PSTR("  \xB2\xB3\xB4\xB5\xB6"), false);
    oled_write_ln_P(PSTR("  \xD2\xD3\xD4\xD5\xD6"), false);
    oled_write_ln_P(PSTR("   \x97\x98\x99 "), false);
    oled_write_ln_P(PSTR("   \xB7\xB8\xB9 "), false);
}

static void render_status(void) {
    // Host Keyboard Layer Status
    switch (get_highest_layer(layer_state)) {
        case _BASE:
            oled_write_ln_P(PSTR("   "), false);
            oled_write_ln_P(PSTR("   "), false);
            break;
        case _LOWER:
            oled_write_ln_P(PSTR("\x89\x8A\x8B"), false);
            oled_write_ln_P(PSTR("\xA9\xAA\xAB"), false);
            break;
        case _RAISE:
            oled_write_ln_P(PSTR("\x86\x87\x88"), false);
            oled_write_ln_P(PSTR("\xA6\xA7\xA8"), false);
            break;
        default:
            // Or use the write_ln shortcut over adding '\n' to the end of your string
            oled_write_ln_P(PSTR("?"), false);
    }

    static const char PROGMEM icon_caps_1[] = { 0x80, 0x81 };
    static const char PROGMEM icon_caps_2[] = { 0xA0, 0xA1 };
    static const char PROGMEM icon_scroll_1[] = { 0x82, 0x83 };
    static const char PROGMEM icon_scroll_2[] = { 0xA2, 0xA3 };
    static const char PROGMEM icon_num_1[] = { 0x84, 0x85 };
    static const char PROGMEM icon_num_2[] = { 0xA4, 0xA5 };

    // Host Keyboard LED Status
    led_t led_state = host_keyboard_led_state();
    oled_set_cursor(0, 14);
    oled_write_P(led_state.caps_lock ? icon_caps_1 : PSTR("  "), false);
    oled_set_cursor(0, 15);
    oled_write_P(led_state.caps_lock ? icon_caps_2 : PSTR("  "), false);

    oled_set_cursor(3, 14);
    oled_write_P(led_state.num_lock ? icon_num_1 : PSTR("  "), false);
    oled_set_cursor(3, 15);
    oled_write_P(led_state.num_lock ? icon_num_2 : PSTR("  "), false);

    oled_set_cursor(6, 14);
    oled_write_P(led_state.scroll_lock ? icon_scroll_1 : PSTR("  "), false);
    oled_set_cursor(6, 15);
    oled_write_P(led_state.scroll_lock ? icon_scroll_2 : PSTR("  "), false);
}

int wpm = 0;
char wpm_text[5];
static void render_wpm(void) {
    wpm = get_current_wpm();
    sprintf(wpm_text, "%i", wpm);
    oled_write(wpm_text, false);
    oled_write_ln_P(PSTR(" WPM"), false);
}

bool oled_task_user(void) {
    render_wpm();
    render_cruise();
    oled_write_P(PSTR("\n"), false);
    render_status();
    // To render something different on each board, use `is_keyboard_master()`
    return false;
}
#endif
