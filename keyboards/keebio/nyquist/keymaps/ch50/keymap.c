#include QMK_KEYBOARD_H
#if __has_include("keymap.h")
#    include "keymap.h"
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_ortho_5x12(
      KC_ESC,  KC_1,         KC_2,         KC_3,         KC_4,         KC_5,         KC_6,         KC_7,         KC_8,         KC_9,            KC_0,            KC_BSPC,
      KC_TAB,  KC_Q,         KC_W,         KC_E,         KC_R,         KC_T,         KC_Y,         KC_U,         KC_I,         KC_O,            KC_P,            KC_ENT,
      KC_CAPS, LSFT_T(KC_A), LALT_T(KC_S), LGUI_T(KC_D), LCTL_T(KC_F), LT(4,KC_G),   LT(4,KC_H),   LCTL_T(KC_J), LGUI_T(KC_K), LALT_T(KC_L),    LSFT_T(KC_SCLN), KC_QUOT,
      KC_LSFT, KC_Z,         KC_X,         KC_C,         KC_V,         KC_B,         KC_N,         KC_M,         KC_COMM,      KC_DOT,          KC_SLSH,         KC_RSFT,
      KC_LCTL, KC_LGUI,      KC_LALT,      MO(4),        MO(2),        LT(4,KC_SPC), LT(3,KC_SPC), MO(1),        KC_LEFT,      RALT_T(KC_DOWN), RGUI_T(KC_UP),   RCTL_T(KC_RGHT)
    ),
    [1] = LAYOUT_ortho_5x12(
      KC_GRV,  KC_1,   KC_2,  KC_3,    KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_MINS, KC_EQL,  KC_BSPC,
      KC_NO,   KC_4,   KC_5,  KC_6,    KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_LBRC, KC_RBRC, KC_NO,
      KC_NO,   KC_7,   KC_8,  KC_9,    KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO,   KC_NO,   KC_BSLS,
      KC_NUBS, KC_DOT, KC_0,  KC_TRNS, KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO,   KC_NO,   KC_NO,
      KC_NO,   KC_NO,  KC_NO, KC_NO,   KC_NO, KC_NO, KC_NO, KC_TRNS, KC_NO, KC_NO,   KC_NO,   KC_NO
    ),
    [2] = LAYOUT_ortho_5x12(
      KC_TILD,       KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO, KC_NO, KC_NO,   KC_UNDS, KC_PLUS, KC_DEL,
      KC_NO,         KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO, KC_NO, KC_NO,   KC_LCBR, KC_RCBR, KC_ENT,
      KC_NO,         KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_PIPE,
      LSFT(KC_NUBS), KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO, KC_NO, KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,
      KC_NO,         KC_NO, KC_NO, KC_NO, KC_TRNS, KC_NO, KC_NO, KC_NO, KC_HOME, KC_PGDN, KC_PGUP, KC_END
    ),
    [3] = LAYOUT_ortho_5x12(
      KC_NO,         RALT(KC_1), RALT(KC_2), RALT(KC_3), KC_NO, KC_NO, RALT(KC_6), RALT(KC_7), RALT(KC_8), RALT(KC_MINS), RALT(KC_EQL),  KC_NO,
      KC_NO,         KC_NO,      KC_NO,      KC_NO,      KC_NO, KC_NO, KC_NO,      KC_NO,      KC_NO,      RALT(KC_LBRC), RALT(KC_RBRC), KC_NO,
      KC_NO,         KC_NO,      KC_NO,      KC_NO,      KC_NO, KC_NO, KC_NO,      KC_NO,      KC_NO,      KC_NO,         RALT(KC_QUOT), RALT(KC_BSLS),
      RALT(KC_NUBS), KC_NO,      KC_NO,      KC_NO,      KC_NO, KC_NO, KC_NO,      KC_NO,      KC_NO,      KC_NO,         KC_NO,         KC_NO,
      KC_NO,         KC_NO,      KC_NO,      KC_NO,      KC_NO, KC_NO, KC_TRNS,    KC_NO,      KC_NO,      KC_NO,         KC_NO,         KC_NO
    ),
    [4] = LAYOUT_ortho_5x12(
      KC_NO, KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_NO,
      KC_NO, KC_F11,  KC_F12,  KC_NO,   KC_NO,   KC_NO,   KC_HOME, KC_PGDN, KC_PGUP, KC_END,  KC_NO,   KC_NO,
      KC_NO, KC_LSFT, KC_LALT, KC_LGUI, KC_LCTL, KC_TRNS, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_NO,   KC_NO,
      KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_NO,   RM_VALD, RM_VALU, KC_MPLY, KC_MPRV, KC_MNXT, KC_NO,
      KC_NO, KC_NO,   KC_NO,   KC_NO,   KC_NO,   KC_TRNS, KC_NO,   KC_NO,   KC_MUTE, KC_VOLD, KC_VOLU, KC_NO
    )
};

/* ---------- RGB layer indicators ---------- */

// Indicator color per layer: {R, G, B}. Index 0 (base layer) is unused.
static const uint8_t PROGMEM layer_colors[][3] = {
    [1] = {  0, 125, 255},  // cyan
    [2] = {255,   0, 255},    // magenta
    [3] = {255, 100,   0},    // orange
    [4] = {  0, 255,   0},    // green
};

void keyboard_post_init_user(void) {
    rgb_matrix_enable_noeeprom();                              // matrix always running
    rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);          // solid effect
    rgb_matrix_sethsv_noeeprom(0, 0, rgb_matrix_get_val());    // saturation 0 = white
}

// RM_TOGG switches between solid white and "no effect" (all LEDs dark).
// The mode is part of the RGB Matrix config, which is synced to both halves.
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    if (keycode == RM_TOGG) {
        if (record->event.pressed) {
            if (rgb_matrix_get_mode() == RGB_MATRIX_NONE) {
                rgb_matrix_mode_noeeprom(RGB_MATRIX_SOLID_COLOR);
            } else {
                rgb_matrix_mode_noeeprom(RGB_MATRIX_NONE);
            }
        }
        return false;
    }
    return true;
}

bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t layer = get_highest_layer(layer_state);

    // Layer indicators (skipped on the base layer)
    if (layer != 0 && layer < ARRAY_SIZE(layer_colors)) {
        uint8_t val = rgb_matrix_get_val();

        uint8_t r = pgm_read_byte(&layer_colors[layer][0]) * val / 255;
        uint8_t g = pgm_read_byte(&layer_colors[layer][1]) * val / 255;
        uint8_t b = pgm_read_byte(&layer_colors[layer][2]) * val / 255;

        for (uint8_t row = 0; row < MATRIX_ROWS; row++) {
            for (uint8_t col = 0; col < MATRIX_COLS; col++) {
                uint16_t kc = keymap_key_to_keycode(layer, (keypos_t){.row = row, .col = col});
                if (kc == KC_NO || kc == KC_TRNS) {
                    continue;
                }

                uint8_t led = g_led_config.matrix_co[row][col];
                if (led != NO_LED && led >= led_min && led < led_max) {
                    rgb_matrix_set_color(led, r, g, b);
                }
            }
        }
    }

    // Caps Lock indicator: follows brightness, never below CAPS_MIN_BRIGHTNESS
    if (host_keyboard_led_state().caps_lock) {
        uint8_t led = g_led_config.matrix_co[2][0];   // KC_CAPS position (row 2, col 0)
        if (led != NO_LED && led >= led_min && led < led_max) {
            uint8_t level = 40;  // CAPS min brightness

            // When the lighting is on, follow the global brightness (with the floor)
            if (rgb_matrix_get_mode() != RGB_MATRIX_NONE) {
                level = MAX(rgb_matrix_get_val(), 40);
            }

            rgb_matrix_set_color(led, level, 0, 0);   // red
        }
    }

    return false;
}

#ifdef OTHER_KEYMAP_C
#    include OTHER_KEYMAP_C
#endif // OTHER_KEYMAP_C