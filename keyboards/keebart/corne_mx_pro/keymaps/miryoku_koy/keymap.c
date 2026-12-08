#include QMK_KEYBOARD_H
#include "keymap_german.h"

enum layer_names {
    BASE,
    NAV,
    MOUSE
    MEDIA,
    NUM,
    SYM
    FUN,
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
        XXXXXXX,   KC_K, KC_DOT,   KC_O, KC_COMMA,   KC_Y, XXXXXXX,
        XXXXXXX,   KC_V,   KC_G,   KC_C,     KC_L,   KC_Z, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    h   |    a   |    e   |    i   |    u   |    *   |
        //|    *   |    d   |    t   |    r   |    n   |    s   |    f   |
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |  Super |   Alt  |  Ctrl  |  Shift |    *   |    *   |
        //|    *   |  Shift |  Ctrl  |   Alt  |  Super |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, LGUI_T(KC_H), LALT_T(KC_A), LCTL_T(KC_E), LSFT_T(KC_I),         KC_U, XXXXXXX,
        XXXXXXX,         KC_D, LSFT_T(KC_T), LCTL_T(KC_R), LALT_T(KC_N), LGUI_T(KC_S),    KC_F,
        //|--------+--------+--------+--------+--------+--------|
        //|    *   |    x   |    q   |    ä   |    ü   |    ö   |
        //|    b   |    p   |    w   |    m   |    j   |    *   |
        //|--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_X, RALT_T(KC_Q),      DE_ADIA, DE_UDIA, DE_ODIA,
           KC_B, KC_P,         KC_W, RALT_T(KC_M),    KC_J, XXXXXXX,
        //|--------+--------+--------|
        //|   Esc  |   Spc  |   Tab  |
        //|  Enter | BckSpc |   Del  |
        //|--------+--------+--------|
        //|  Media |   Nav  |  Mouse |
        //|   Sym  |   Num  |   Fun  |
        //|--------+--------+--------|
        LT(MEDIA, KC_ESC), LT(NAV, KC_SPC), LT(MOUSE, KC_TAB),
        LT(SYM, KC_ENT), LT(NUM, KC_BSPC), LT(FUN, KC_DEL)
        ),

    [NAV] = LAYOUT_split_3x6_3_ex2(
        //|--------------------------------------------------------------.
        //|   Boot |  Reset |    *   |    *   |    *   |    *   |    *   |
        //|    *   |  Redo  |  Paste |  Copy  |  Cut   |  Undo  |    *   |
        //|--------------------------------------------------------------.
        QK_BOOT,  QK_RBT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, KC_AGIN, KC_PSTE, KC_COPY,  KC_CUT, KC_UNDO, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |  Super |   Alt  |  Ctrl  | Shift |    *   |    *   |
        //|    *   |  Caps  |   <-   |    V   |   A   |   ->   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX, XXXXXXX,
        XXXXXXX, KC_CAPS, KC_LEFT, KC_DOWN,   KC_UP, KC_RGHT, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //| Insert |  Home  |  PgDwn |  PgUp  |   End  |    *   |
        //|--------+--------+--------+--------+--------+--------|
        XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX, XXXXXXX,
         KC_INS, KC_HOME, KC_PGDN, KC_PGUP,  KC_END, XXXXXXX,
        //|--------+--------+--------|
        //|    *   |   *    |    *   |
        //|  Enter | BckSpc |   Del  |
        //,--------+--------+--------|
        XXXXXXX, XXXXXXX, XXXXXXX,
        KC_ENT, KC_BSP, KC_DEL
        //`--------------------------'  `--------------------------'
        ),

    [MOUSE] = LAYOUT_split_3x6_3_ex2(
        //|--------------------------------------------------------------.
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //|    *   |  Redo  |  Paste |  Copy  |  Cut   |  Undo  |    *   |
        //|--------------------------------------------------------------.
        QK_BOOT,  QK_RBT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, KC_AGIN, KC_PSTE, KC_COPY,  KC_CUT, KC_UNDO, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |  Super |   Alt  |  Ctrl  | Shift |    *   |    *   |
        //|    *   |    *   |   <-   |    V   |   A   |   ->   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, MS_LEFT, MS_DOWN,   MS_UP, MS_RGHT, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //|    *   |  <<-   |    V   |    A   |   ->>   |    *   |
        //|--------+--------+--------+--------+--------+--------|
        XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, MS_WHLL, MS_WHLD, MS_WHLU, MS_WHLR, XXXXXXX,
        //|--------+--------+--------|
        //|    *   |   *    |    *   |
        //|  Right |  Left  | Middle |
        //,--------+--------+--------|
        XXXXXXX, XXXXXXX, XXXXXXX,
        MS_BTN2, MS_BTN1, MS_BTN3
        //`--------------------------'  `--------------------------'
        ),

    [MEDIA] = LAYOUT_split_3x6_3_ex2(
        //|--------------------------------------------------------------.
        //|    *   |      *     |      *     |      *    |      *    |       *      |    *   |
        //|    *   | RGB Toggle | RGB Mode + | RGB Hue + | RGB Sat + | RGB Bright + |    *   |
        //|--------------------------------------------------------------.
        QK_BOOT,  QK_RBT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, RGB_TOG, RGB_MOD, RGB_HUEU, RGB_SATU, RGB_VALU, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |  Super |   Alt  |  Ctrl  |  Shift |    *   |    *   |
        //|    *   |    *   |  Prev  |  Vol - |  Vol + |  Next  |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, KC_MPRV, KC_VOLD, KC_VOLU, KC_MNXT, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------|
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------|
        XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+------------+--------|
        //|    *   |      *     |    *   |
        //|  Stop  | Play/Pause |  Mute  |
        //,--------+------------+--------|
        XXXXXXX, XXXXXXX, XXXXXXX,
        KC_MSTP, KC_MPLY, KC_MUTE
        //`--------------------------'  `--------------------------'
        ),

    [NUM] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |   [/{  |   7/&  |   8/*  |   9/(  |   ]/}  |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_LBRC,    KC_7,    KC_8,    KC_9, KC_RBRC, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |   ;/:  |    4   |    5   |    6   |   =/+  |    *   |
        //|    *   |    *   |  Shift |  Ctrl  |   Alt  |  Super |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_SCLN,    KC_4,    KC_5,    KC_6,  KC_EQL, XXXXXXX,
        XXXXXXX, XXXXXXX, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------'
        //|    *   |   `/~  |    1   |    2   |    3   |   \/|  |
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //`--------+--------+--------+--------+--------+--------|
        XXXXXXX,  KC_GRV,    KC_1,    KC_2,    KC_3, KC_BSLS,
        XXXXXXX, XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX,
        //|--------+--------+--------.
        //|   ./>  |   0/)  |   -/_  |
        //|    *   |    *   |    *   |
        //,--------+--------+--------|
         KC_DOT,    KC_0, KC_MINS,
        XXXXXXX, XXXXXXX, XXXXXXX
        //`--------------------------'  `--------------------------'
        ),

    [SYM] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    {   |    &   |    *   |    (   |    }   |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_LCBR, KC_AMPR, KC_ASTR, KC_LPRN, KC_RCBR, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    :   |    $   |    %   |    ^   |    +   |    *   |
        //|    *   |    *   |  Shift |  Ctrl  |   Alt  |  Super |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_COLN,  KC_DLR, KC_PERC, KC_CIRC, KC_PLUS, XXXXXXX,
        XXXXXXX, XXXXXXX, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------'
        //|    *   |    ~   |    !   |    @   |    #   |    |   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |
        //`--------+--------+--------+--------+--------+--------|
        XXXXXXX, KC_TILD, KC_EXLM,   KC_AT, KC_HASH, KC_PIPE,
        XXXXXXX, XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX,
        //|--------+--------+--------.
        //|    (   |    )   |    _   |
        //|    *   |    *   |    *   |
        //,--------+--------+--------|
        KC_LPRN, KC_RPRN, KC_UNDS,
        XXXXXXX, XXXXXXX, XXXXXXX
        //`--------------------------'  `--------------------------'
        ),

    [FUN] = LAYOUT_split_3x6_3_ex2(
        //,--------------------------------------------------------------.
        //,--------------------------------------------------------------.
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |   F12  |   F7   |   F8   |   F9   | PrtScn |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |    *   |    *   |    *   |    *   | SysRq  |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        XXXXXXX,  KC_F12,   KC_F7,   KC_F8,   KC_F9, KC_PSCR, XXXXXXX,
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------|
        //|    *   |   F11  |   F4   |   F5   |   F6   |  SCRL  |    *   |
        //|    *   |    *   | Shift  |  Ctrl  |   Alt  |  Super |    *   |
        //|--------+--------+--------+--------+--------+--------+--------|
        KC_LCTL,  KC_F11,   KC_F4,   KC_F5,   KC_F6, KC_SCRL, KC_LALT,
        XXXXXXX, XXXXXXX, KC_LSFT, KC_LCTL, KC_LALT, KC_LGUI, XXXXXXX,
        //|--------+--------+--------+--------+--------+--------+--------'
        //|    *   |   F10  |   F1   |   F2   |   F3   |  PAUS  |    *   |
        //|    *   |    *   |    *   |    *   |    *   |    *   |    *   |
        //`--------+--------+--------+--------+--------+--------+--------|
        KC_LSFT,  KC_F10,   KC_F1,   KC_F2,   KC_F3, KC_PAUS,
        XXXXXXX, XXXXXXX, XXXXXXX, KC_RALT, XXXXXXX, XXXXXXX,
        //|--------+--------+--------.
        //|   App  |  Space |  Tab   |
        //|    *   |    *   |   *    |
        //,--------+--------+--------|
        KC_APP,  KC_SPC, KC_TAB,
        XXXXXXX, XXXXXXX, XXXXXXX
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
