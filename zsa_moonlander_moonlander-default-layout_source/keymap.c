#include QMK_KEYBOARD_H
#include "version.h"
#define MOON_LED_LEVEL LED_LEVEL
#ifndef ZSA_SAFE_RANGE
#define ZSA_SAFE_RANGE SAFE_RANGE
#endif

// Cyberdream RGB colors (defined in config.h, redefined here for rgb_matrix_set_color)
#define RGB_CYBERDREAM_CYAN     0x5e, 0xf1, 0xff  // base0C - BASE layer
#define RGB_CYBERDREAM_BLUE     0x5e, 0xa1, 0xff  // base0D - NAV layer
#define RGB_CYBERDREAM_PURPLE   0xbd, 0x5e, 0xff  // base0E - SYM layer
#define RGB_CYBERDREAM_ORANGE   0xff, 0xbd, 0x5e  // base09 - NUM layer
#define RGB_CYBERDREAM_RED      0xff, 0x6e, 0x5e  // base08 - FN layer
#define RGB_CYBERDREAM_GREEN    0x5e, 0xff, 0x6c  // base0B - mods active
#define RGB_CYBERDREAM_PINK     0xff, 0x5e, 0xf1  // base0F - special keys
#define RGB_CYBERDREAM_YELLOW   0xf1, 0xff, 0x5e  // base0A - warnings
#define RGB_CYBERDREAM_DIM      0x3c, 0x40, 0x48  // base02 - inactive keys

// Layer definitions
enum layers {
    _BASE = 0,
    _NAV,
    _SYM,
    _NUM,
    _FN,
};

// Home row mods (GACS - GUI, Alt, Ctrl, Shift)
#define HM_A    LGUI_T(KC_A)
#define HM_S    LALT_T(KC_S)
#define HM_D    LCTL_T(KC_D)
#define HM_F    LSFT_T(KC_F)
#define HM_J    RSFT_T(KC_J)
#define HM_K    RCTL_T(KC_K)
#define HM_L    LALT_T(KC_L)
#define HM_SCLN RGUI_T(KC_SCLN)

// Thumb keys - redesigned for thumb-centric mods
// Left thumb cluster
#define TH_L_R4   LT(_NAV, KC_TAB)       // 4,5: Tab/NAV (row 4 inner)
#define TH_L_BIG  MT(MOD_LCTL, KC_ESC)   // 5,0: Esc/Ctrl (big thumb)
#define TH_L_IN   LGUI_T(KC_SPC)         // 5,1: Space/⌘ (inner thumb) - PRIMARY CMD
#define TH_L_OUT  LT(_SYM, KC_GRV)       // 5,2: `/SYM (outer thumb)

// Right thumb cluster
#define TH_R_R4   LT(_NAV, KC_DEL)       // 4,8: Del/NAV (row 4 inner)
#define TH_R_BIG  LT(_SYM, KC_ENT)       // 5,5: Enter/SYM (big thumb)
#define TH_R_IN   RGUI_T(KC_BSPC)        // 5,4: Backspace/⌘ (inner thumb) - SECONDARY CMD
#define TH_R_OUT  MT(MOD_RALT, KC_DEL)   // 5,3: Del/⌥ (outer thumb)

// Pinky column keys (KLOR 42-style offset)
#define PK_L_R2   KC_TAB                 // 2,0: Tab
#define PK_L_R3   HYPR_T(KC_NO)          // 3,0: Hyper (hold only)
#define PK_L_R4   OSM(MOD_LSFT)          // 4,0: One-shot Shift (offset)

#define PK_R_R2   KC_QUOT                // 2,13: Quote
#define PK_R_R3   MEH_T(KC_NO)           // 3,13: Meh (hold only)
#define PK_R_R4   OSM(MOD_RSFT)          // 4,13: One-shot Shift (offset)

// Unused key placeholder
#define ___x___ KC_NO

// macOS shortcuts for NAV layer
#define MC_UNDO  G(KC_Z)                 // ⌘Z
#define MC_CUT   G(KC_X)                 // ⌘X
#define MC_COPY  G(KC_C)                 // ⌘C
#define MC_PSTE  G(KC_V)                 // ⌘V
#define MC_WLFT  A(KC_LEFT)              // ⌥← (word left)
#define MC_WRGT  A(KC_RGHT)              // ⌥→ (word right)
#define MC_LNST  G(KC_LEFT)              // ⌘← (line start)
#define MC_LNED  G(KC_RGHT)              // ⌘→ (line end)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * Base Layer - KLOR 42-style (3x5 + 3 pinky + 4 thumb per side)
     *
     *         ┌───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┐
     *         │ Q │ W │ E │ R │ T │               │ Y │ U │ I │ O │ P │
     *       ┌─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┐
     *       │ │ A │ S │ D │ F │ G │               │ H │ J │ K │ L │ ; │ │
     *       │T│GUI│ALT│CTL│SFT│   │               │   │SFT│CTL│ALT│GUI│'│
     *       ├─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┤
     *       │H│ Z │ X │ C │ V │ B │               │ N │ M │ , │ . │ / │M│
     *       ├─┴───┴───┴───┴───┼───┤               ├───┼───┴───┴───┴───┼─┤
     *       │OSS│             │TAB│               │DEL│             │OSS│
     *       └───┘ ┌───────┬───┼───┘               └───┼───┬───────┐ └───┘
     *             │  ESC  │SPC│                       │BSP│  ENT  │
     *             │  CTL  │ ⌘ │                       │ ⌘ │  SYM  │
     *             ├───────┼───┼───┐               ┌───┼───┼───────┤
     *             │   `   │   │   │               │   │   │  DEL  │
     *             │  SYM  │   │   │               │   │   │   ⌥   │
     *             └───────┴───┴───┘               └───┴───┴───────┘
     *
     * Pinky: T=Tab, H=Hyper, OSS=One-shot Shift, '=Quote, M=Meh
     */
    [_BASE] = LAYOUT_moonlander(
        // Row 0 (top number row) - UNUSED
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
        // Row 1 (QWERTY row) - no pinky keys on this row
        ___x___, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,    ___x___,     ___x___, KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    ___x___,
        // Row 2 (home row with mods) + pinky column
        PK_L_R2, HM_A,    HM_S,    HM_D,    HM_F,    KC_G,    ___x___,     ___x___, KC_H,    HM_J,    HM_K,    HM_L,    HM_SCLN, PK_R_R2,
        // Row 3 (bottom alpha row) + pinky column
        PK_L_R3, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                          KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, PK_R_R3,
        // Row 4 (offset pinky + inner column)
        PK_L_R4, ___x___, ___x___, ___x___, ___x___, TH_L_R4,                        TH_R_R4, ___x___, ___x___, ___x___, ___x___, PK_R_R4,
        // Thumb cluster (big + inner + outer)
                                   TH_L_BIG, TH_L_IN, TH_L_OUT,           TH_R_OUT, TH_R_IN, TH_R_BIG
    ),

    /*
     * Navigation Layer (hold TAB or DEL)
     * Vim-style HJKL navigation on home row
     *
     *         ┌───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┐
     *         │   │W← │ ↑ │W→ │   │               │   │HOM│PGU│END│   │
     *       ┌─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┐
     *       │ │L← │ ← │ ↓ │ → │L→ │               │ ← │ ↓ │ ↑ │ → │   │ │
     *       │ │GUI│ALT│CTL│SFT│   │               │   │   │   │   │   │ │
     *       ├─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┤
     *       │ │UND│CUT│CPY│PST│   │               │INS│   │PGD│   │   │ │
     *       └─┴───┴───┴───┴───┼───┤               ├───┼───┴───┴───┴───┴─┘
     *
     * Left side: text editing (word/line jumps + clipboard)
     * Right side: vim-style HJKL + page navigation
     */
    [_NAV] = LAYOUT_moonlander(
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
        ___x___, ___x___, MC_WLFT, KC_UP,   MC_WRGT, ___x___, ___x___,     ___x___, ___x___, KC_HOME, KC_PGUP, KC_END,  ___x___, ___x___,
        ___x___, MC_LNST, KC_LEFT, KC_DOWN, KC_RGHT, MC_LNED, ___x___,     ___x___, KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, ___x___, ___x___,
        ___x___, MC_UNDO, MC_CUT,  MC_COPY, MC_PSTE, ___x___,                       KC_INS,  ___x___, KC_PGDN, ___x___, ___x___, ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, _______,                       _______, ___x___, ___x___, ___x___, ___x___, ___x___,
                                   ___x___, ___x___, ___x___,             ___x___, ___x___, ___x___
    ),

    /*
     * Symbol Layer (hold ENT or `)
     * Brackets clustered on right home row for easy access
     *
     *         ┌───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┐
     *         │ ! │ @ │ # │ $ │ % │               │ ^ │ & │ * │ ` │ ~ │
     *       ┌─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┐
     *       │ │ < │ { │ [ │ ( │ - │               │ = │ ) │ ] │ } │ > │ │
     *       │ │   │   │   │   │   │               │   │   │   │   │   │ │
     *       ├─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┤
     *       │ │ \ │ | │ / │ _ │ + │               │ : │ ; │ " │ ' │ ? │ │
     *       └─┴───┴───┴───┴───┼───┤               ├───┼───┴───┴───┴───┴─┘
     *
     * Left side: operators and opening brackets
     * Right side: closing brackets and punctuation
     * Home row: all bracket pairs for coding
     */
    [_SYM] = LAYOUT_moonlander(
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
        ___x___, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC, ___x___,     ___x___, KC_CIRC, KC_AMPR, KC_ASTR, KC_GRV,  KC_TILD, ___x___,
        ___x___, KC_LABK, KC_LCBR, KC_LBRC, KC_LPRN, KC_MINS, ___x___,     ___x___, KC_EQL,  KC_RPRN, KC_RBRC, KC_RCBR, KC_RABK, ___x___,
        ___x___, KC_BSLS, KC_PIPE, KC_SLSH, KC_UNDS, KC_PLUS,                       KC_COLN, KC_SCLN, KC_DQUO, KC_QUOT, KC_QUES, ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,                       ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
                                   ___x___, ___x___, _______,             ___x___, ___x___, _______
    ),

    /*
     * Number Layer (hold SPC)
     * Numpad on right, mods on left for calculations
     *
     *         ┌───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┐
     *         │   │   │   │   │   │               │ = │ 7 │ 8 │ 9 │ + │
     *       ┌─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┐
     *       │ │GUI│ALT│CTL│SFT│   │               │ * │ 4 │ 5 │ 6 │ - │ │
     *       ├─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┤
     *       │ │   │   │   │   │   │               │ / │ 1 │ 2 │ 3 │ . │ │
     *       └─┴───┴───┴───┴───┼───┤               ├───┼───┴───┴───┴───┴─┘
     *                         │   │               │ 0 │
     *             ┌───────┬───┼───┘               └───┼───┬───────┐
     *             │       │▓▓▓│                       │   │       │
     *             └───────┴───┘                       └───┴───────┘
     */
    [_NUM] = LAYOUT_moonlander(
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, KC_EQL,  KC_7,    KC_8,    KC_9,    KC_PLUS, ___x___,
        ___x___, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, ___x___, ___x___,     ___x___, KC_ASTR, KC_4,    KC_5,    KC_6,    KC_MINS, ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,                       KC_SLSH, KC_1,    KC_2,    KC_3,    KC_DOT,  ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,                       KC_0,    ___x___, ___x___, ___x___, ___x___, ___x___,
                                   ___x___, _______, ___x___,             ___x___, ___x___, ___x___
    ),

    /*
     * Function Layer (hold TAB from NAV, or combo)
     * F-keys on right, bootloader + mods on left
     *
     *         ┌───┬───┬───┬───┬───┐               ┌───┬───┬───┬───┬───┐
     *         │BOT│   │   │   │   │               │   │F7 │F8 │F9 │F12│
     *       ┌─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┐
     *       │ │GUI│ALT│CTL│SFT│   │               │   │F4 │F5 │F6 │F11│ │
     *       ├─┼───┼───┼───┼───┼───┤               ├───┼───┼───┼───┼───┼─┤
     *       │ │   │   │   │   │   │               │   │F1 │F2 │F3 │F10│ │
     *       └─┴───┴───┴───┴───┼───┤               ├───┼───┴───┴───┴───┴─┘
     */
    [_FN] = LAYOUT_moonlander(
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
        ___x___, QK_BOOT, ___x___, ___x___, ___x___, ___x___, ___x___,     ___x___, ___x___, KC_F7,   KC_F8,   KC_F9,   KC_F12,  ___x___,
        ___x___, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, ___x___, ___x___,     ___x___, ___x___, KC_F4,   KC_F5,   KC_F6,   KC_F11,  ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,                       ___x___, KC_F1,   KC_F2,   KC_F3,   KC_F10,  ___x___,
        ___x___, ___x___, ___x___, ___x___, ___x___, _______,                       ___x___, ___x___, ___x___, ___x___, ___x___, ___x___,
                                   ___x___, ___x___, ___x___,             ___x___, ___x___, ___x___
    ),
};

/*
 * RGB Matrix - Cyberdream Color Scheme
 * Layer colors:
 *   BASE = Cyan (5ef1ff)
 *   NAV  = Blue (5ea1ff)
 *   SYM  = Purple (bd5eff)
 *   NUM  = Orange (ffbd5e)
 *   FN   = Red (ff6e5e)
 */
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t layer = get_highest_layer(layer_state);

    for (uint8_t i = led_min; i < led_max; i++) {
        switch (layer) {
            case _BASE:
                // Cyan for active keys, dim for inactive
                if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                    rgb_matrix_set_color(i, RGB_CYBERDREAM_CYAN);
                }
                break;
            case _NAV:
                // Blue for navigation
                if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                    rgb_matrix_set_color(i, RGB_CYBERDREAM_BLUE);
                }
                break;
            case _SYM:
                // Purple for symbols
                if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                    rgb_matrix_set_color(i, RGB_CYBERDREAM_PURPLE);
                }
                break;
            case _NUM:
                // Orange for numbers
                if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                    rgb_matrix_set_color(i, RGB_CYBERDREAM_ORANGE);
                }
                break;
            case _FN:
                // Red for function keys (danger zone - bootloader here)
                if (HAS_FLAGS(g_led_config.flags[i], LED_FLAG_KEYLIGHT)) {
                    rgb_matrix_set_color(i, RGB_CYBERDREAM_RED);
                }
                break;
        }
    }

    // Highlight modifier keys when held (green)
    uint8_t mods = get_mods() | get_oneshot_mods();
    if (mods) {
        // Light up home row mod indicators
        if (mods & MOD_MASK_GUI) {
            rgb_matrix_set_color(7, RGB_CYBERDREAM_GREEN);   // A position (left)
            rgb_matrix_set_color(40, RGB_CYBERDREAM_GREEN);  // ; position (right)
        }
        if (mods & MOD_MASK_ALT) {
            rgb_matrix_set_color(8, RGB_CYBERDREAM_GREEN);   // S position
            rgb_matrix_set_color(39, RGB_CYBERDREAM_GREEN);  // L position
        }
        if (mods & MOD_MASK_CTRL) {
            rgb_matrix_set_color(9, RGB_CYBERDREAM_GREEN);   // D position
            rgb_matrix_set_color(38, RGB_CYBERDREAM_GREEN);  // K position
        }
        if (mods & MOD_MASK_SHIFT) {
            rgb_matrix_set_color(10, RGB_CYBERDREAM_GREEN);  // F position
            rgb_matrix_set_color(37, RGB_CYBERDREAM_GREEN);  // J position
        }
    }

    // Pink for thumb cluster (special keys)
    rgb_matrix_set_color(32, RGB_CYBERDREAM_PINK);  // Left big thumb
    rgb_matrix_set_color(33, RGB_CYBERDREAM_PINK);  // Left inner thumb
    rgb_matrix_set_color(68, RGB_CYBERDREAM_PINK);  // Right inner thumb
    rgb_matrix_set_color(69, RGB_CYBERDREAM_PINK);  // Right big thumb

    return false;
}
