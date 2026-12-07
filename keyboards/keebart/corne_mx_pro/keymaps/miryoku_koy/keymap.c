#include QMK_KEYBOARD_H
#include "keymap_german.h"

enum layer_names {
    BASE,
    FUN,
    MEDIA,
    MOUSE
    NAV,
    NUM,
    SYM
}

#ifdef LAYOUT_split_3x6_3_ex2
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [BASE] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        // * = not set up
        // second entry is when held
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    k   |    .   |    o   |    ,   |    y   |    *   |
        //|    *   |    v   |    g   |    c   |    l   |    ß   |    z   |
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_NO,   KC_K, KC_DOT,   KC_O, KC_COMMA,   KC_Y,   KC_NO,
        KC_NO,   KC_V,   KC_G,   KC_C,     KC_L,   KC_Z,   KC_NO,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    h   |    a   |    e   |    i   |    u   |    *   |
        //|    *   |    d   |    t   |    r   |    n   |    s   |    f   |
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |  Super |   Alt  |  Ctrl  |  Shift |    *   |    *   |
        //|    *   |  Shift |  Ctrl  |   Alt  |  Super |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_NO, KC_H, KC_A, KC_E, KC_I, KC_U, KC_NO,
        KC_NO, KC_D, KC_T, KC_R, KC_N, KC_S, KC_F,
        //|--------+--------+--------+--------+--------+--------|
        //|    *   |    x   |    q   |    ä   |    ü   |    ö   |
        //|    b   |    p   |    w   |    m   |    j   |    *   |
        //|--------+--------+--------+--------+--------+--------|
        KC_NO, KC_X, KC_Q, DE_ADIA, DE_UDIA, DE_ODIA,
         KC_B, KC_P, KC_W,    KC_M,    KC_J,   KC_NO,
        //|--------+--------+--------|
        //|   Esc  |   Spc  |   Tab  |
        //|  Enter | BckSpc |   Del  |
        //|--------+--------+--------|
        //|  Media |   Nav  |  Mouse |
        //|   Sym  |   Num  |   Fun  |
        //|--------+--------+--------|
        LT(MEDIA, KC_ESC), LT(NAV, KC_SPC), KC_TAB(MOUSE),
        KC_ENT(SYM), TL_BSPC(NUM), KC_DELETE(FUN)
        ),

    [FUN] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        KC_TAB, KC_1, KC_2, KC_3, KC_4, KC_5, KC_LCTL, KC_RCTL, KC_6, KC_7,
        KC_8, KC_9, KC_0, KC_BSPC,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LCTL, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_LALT, KC_RALT,
        KC_LEFT, KC_DOWN, KC_UP, KC_RIGHT, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'
        //`--------+--------+--------+--------+--------+--------+--------|
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.
        //,--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RGUI
        //`--------------------------'  `--------------------------'
        ),

    [2] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        KC_TAB, KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, KC_LCTL, KC_RCTL,
        KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_BSPC,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LCTL, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_LALT, KC_RALT,
        KC_MINS, KC_EQL, KC_LBRC, KC_RBRC, KC_BSLS, KC_GRV,
        //|--------+--------+--------+--------+--------+--------+--------'
        //`--------+--------+--------+--------+--------+--------+--------|
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_UNDS, KC_PLUS,
        KC_LCBR, KC_RCBR, KC_PIPE, KC_TILD,
        //|--------+--------+--------+--------+--------+--------+--------.
        //,--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RGUI
        //`--------------------------'  `--------------------------'
        ),

    [3] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'
        //`--------+--------+--------+--------+--------+--------+--------|
        RGB_MOD, RGB_HUD, RGB_SAD, RGB_VAD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------.
        //,--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RGUI
        //`--------------------------'  `--------------------------'
        )};
#else
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_3x6_3(
        //,-----------------------------------------------------.
        //,-----------------------------------------------------.
        KC_TAB, KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y, KC_U, KC_I, KC_O, KC_P,
        KC_BSPC,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LCTL, KC_A, KC_S, KC_D, KC_F, KC_G, KC_H, KC_J, KC_K, KC_L, KC_SCLN,
        KC_QUOT,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LSFT, KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N, KC_M, KC_COMM, KC_DOT,
        KC_SLSH, KC_ESC,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, TL_LOWR, KC_SPC, KC_ENT, TL_UPPR, KC_RALT
        //`--------------------------'  `--------------------------'

        ),

    [1] = LAYOUT_split_3x6_3(
        //,-----------------------------------------------------.
        //,-----------------------------------------------------.
        KC_TAB, KC_1, KC_2, KC_3, KC_4, KC_5, KC_6, KC_7, KC_8, KC_9, KC_0,
        KC_BSPC,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LCTL, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_LEFT, KC_DOWN,
        KC_UP, KC_RIGHT, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RALT
        //`--------------------------'  `--------------------------'
        ),

    [2] = LAYOUT_split_3x6_3(
        //,-----------------------------------------------------.
        //,-----------------------------------------------------.
        KC_TAB, KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, KC_CIRC, KC_AMPR,
        KC_ASTR, KC_LPRN, KC_RPRN, KC_BSPC,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LCTL, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_MINS, KC_EQL,
        KC_LBRC, KC_RBRC, KC_BSLS, KC_GRV,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_UNDS, KC_PLUS,
        KC_LCBR, KC_RCBR, KC_PIPE, KC_TILD,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RALT
        //`--------------------------'  `--------------------------'
        ),

    [3] = LAYOUT_split_3x6_3(
        //,-----------------------------------------------------.
        //,-----------------------------------------------------.
        QK_BOOT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        RGB_TOG, RGB_HUI, RGB_SAI, RGB_VAI, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------|
        RGB_MOD, RGB_HUD, RGB_SAD, RGB_VAD, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LGUI, _______, KC_SPC, KC_ENT, _______, KC_RALT
        //`--------------------------'  `--------------------------'
        )};
#endif

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] =
        {
            ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
            ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
            ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
            ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
        },
    [1] =
        {
            ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
            ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
            ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
            ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
        },
    [2] =
        {
            ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
            ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
            ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
            ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
        },
    [3] =
        {
            ENCODER_CCW_CW(RGB_MOD, RGB_RMOD),
            ENCODER_CCW_CW(RGB_HUI, RGB_HUD),
            ENCODER_CCW_CW(RGB_VAI, RGB_VAD),
            ENCODER_CCW_CW(RGB_SAI, RGB_SAD),
        },
};
#endif
