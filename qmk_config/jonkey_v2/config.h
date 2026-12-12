#pragma once

/**
 * Technically some of this should be in JSON - setting here until I've fully confirmed
 */
// Handedness is stored in EEPROM - set it by flashing with a split-left/split-right target
#define EE_HANDS

// The trackpad shares the I2C bus used to talk between halves, so only one half may drive it.
// USB must be connected to the right half.
#define SPLIT_POINTING_ENABLE
#define POINTING_DEVICE_RIGHT

// Use on-board LEDs to indicate caps and num lock
#define LED_PIN_ON_STATE 0
#define LED_NUM_LOCK_PIN B0
#define LED_CAPS_LOCK_PIN D5
#define LOCKING_RESYNC_ENABLE

// Screen0.96
#ifdef OLED_ENABLE
#define OLED_FONT_H "keyboards/atomicjon/jonkey_v2/keymaps/default/font.c"
#define OLED_DISPLAY_128X64
#define OLED_TIMEOUT 300000
#endif

// Encoder
#define ENCODER_DIRECTION_FLIP

/**
 *Debounce reduces chatter (unintended double-presses) - set 0 if debouncing is not needed
 */
#define DEBOUNCE 5
