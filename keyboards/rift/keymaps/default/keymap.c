#include QMK_KEYBOARD_H

#define PERMISSIVE_HOLD

// Key Definitions
#define LRB         KC_MUTE
#define RRB         XXXXXXX

// Home Row Mods
#define HRM_A       LALT_T(KC_A)
#define HRM_S       LGUI_T(KC_S)
#define HRM_D       LCTL_T(KC_D)
#define HRM_F       LSFT_T(KC_F)

#define HRM_SCLN    LALT_T(KC_SCLN)
#define HRM_L       LGUI_T(KC_L)
#define HRM_K       LCTL_T(KC_K)
#define HRM_J       LSFT_T(KC_J)

// Layers
enum rift_layers {
    _BASE,
    _NAV,
    _MOUSE,
    _MEDIA,
    _NUM,
    _SYM,
    _FUN,
    _BUTTON,
    _GAME,
};
#define L_SYM       LT(_SYM,   KC_TAB)
#define L_NUM       LT(_NUM,   KC_SPC)
#define L_FUN       LT(_FUN,   KC_ESC)
#define L_NAV       LT(_NAV,   KC_SPC)
#define L_MOUSE     LT(_MOUSE, KC_ENT)
#define L_MEDIA     LT(_MEDIA, KC_BSPC)

// Button Layer Key Def
#define BTN_UNDO    LCTL(KC_Z)
#define BTN_CUT     LCTL(KC_X)
#define BTN_COPY    LCTL(KC_C)
#define BTN_PASTE   LCTL(KC_V)
#define BTN_REDO    LCTL(KC_Y)

// Sym Layer Key Def
#define SKC_MINUS   LSFT(KC_MINUS)
#define SKC_PLUS    KC_EQUAL
#define SKC_GRAVE   LSFT(KC_GRAVE)
#define CKC_BSPC    LCTL(KC_BSPC)

#define L_CURLY     LSFT(KC_LEFT_BRACKET)
#define R_CURLY     LSFT(KC_RIGHT_BRACKET)
#define L_BRACKET   KC_LEFT_BRACKET
#define R_BRACKET   KC_RIGHT_BRACKET

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
[_BASE] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,TG(_GAME) ,
_______  ,KC_Q      ,KC_W      ,KC_E      ,KC_R      ,KC_T      ,        KC_Y      ,KC_U      ,KC_I      ,KC_O      ,KC_P      ,_______   ,
_______  ,HRM_A     ,HRM_S     ,HRM_D     ,HRM_F     ,KC_G      ,        KC_H      ,HRM_J     ,HRM_K     ,HRM_L     ,HRM_SCLN  ,KC_QUOT   ,
_______  ,KC_Z      ,KC_X      ,KC_C      ,KC_V      ,KC_B      ,LRB,RRB,KC_N      ,KC_M      ,KC_COMM   ,KC_DOT    ,KC_SLSH   ,_______   ,
          _______   ,_______   ,L_FUN     ,L_NUM     ,L_SYM     ,        L_MOUSE   ,L_NAV     ,L_MEDIA   ,_______   ,_______
),
[_NAV] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,KC_HOME   ,KC_UP     ,KC_END    ,KC_PGUP   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,KC_LEFT   ,KC_DOWN   ,KC_RIGHT  ,KC_PGDN   ,        _______   ,KC_LSFT   ,KC_LCTL   ,KC_LGUI   ,KC_LALT   ,_______   ,
_______  ,_______   ,_______   ,KC_DEL    ,KC_INS    ,_______   ,LRB,RRB,_______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______
),
[_MOUSE] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,MS_BTN3   ,MS_UP     ,MS_BTN1   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,MS_LEFT   ,MS_DOWN   ,MS_RGHT   ,MS_BTN2   ,        _______   ,KC_LSFT   ,KC_LCTL   ,KC_LGUI   ,KC_LALT   ,_______   ,
_______  ,_______   ,MS_WHLU   ,_______   ,MS_WHLD   ,_______   ,LRB,RRB,_______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______
),
[_MEDIA] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,KC_MPRV   ,KC_MPLY   ,KC_MNXT   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,KC_VOLD   ,KC_MUTE   ,KC_VOLU   ,_______   ,        _______   ,KC_LSFT   ,KC_LCTL   ,KC_LGUI   ,KC_LALT   ,_______   ,
_______  ,_______   ,_______   ,KC_MSTP   ,_______   ,_______   ,LRB,RRB,_______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______
),
[_NUM] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        KC_BSLS   ,KC_7      ,KC_8      ,KC_9      ,KC_MINUS  ,_______   ,
_______  ,KC_LALT   ,KC_LGUI   ,KC_LCTL   ,KC_LSFT   ,_______   ,        SKC_PLUS  ,KC_4      ,KC_5      ,KC_6      ,KC_PLUS   ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,LRB,RRB,KC_PIPE   ,KC_1      ,KC_2      ,KC_3      ,KC_GRAVE  ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        KC_MINUS  ,KC_0      ,KC_DOT    ,_______   ,_______
),
[_SYM] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        LSFT(KC_6),LSFT(KC_7),L_BRACKET ,R_BRACKET ,LSFT(KC_3),_______   ,
_______  ,KC_LALT   ,KC_LGUI   ,KC_LCTL   ,KC_LSFT   ,_______   ,        LSFT(KC_8),LSFT(KC_4),LSFT(KC_9),LSFT(KC_0),LSFT(KC_2),_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,LRB,RRB,LSFT(KC_5),LSFT(KC_1),L_CURLY   ,R_CURLY   ,SKC_GRAVE ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        SKC_MINUS ,CW_TOGG   ,CKC_BSPC  ,_______   ,_______
),
[_FUN] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        KC_PSCR   ,KC_F7     ,KC_F8     ,KC_F9     ,KC_F12    ,_______   ,
_______  ,KC_LALT   ,KC_LGUI   ,KC_LCTL   ,KC_LSFT   ,_______   ,        KC_CAPS   ,KC_F4     ,KC_F5     ,KC_F6     ,KC_F11    ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,LRB,RRB,_______   ,KC_F1     ,KC_F2     ,KC_F3     ,KC_F10    ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______
),
[_BUTTON] = LAYOUT(
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,_______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
_______  ,BTN_UNDO  ,BTN_CUT   ,BTN_COPY  ,BTN_PASTE ,BTN_REDO  ,        BTN_REDO  ,BTN_PASTE ,BTN_COPY  ,BTN_CUT   ,BTN_UNDO  ,_______   ,
_______  ,BTN_UNDO  ,BTN_CUT   ,BTN_COPY  ,BTN_PASTE ,BTN_REDO  ,LRB,RRB,BTN_REDO  ,BTN_PASTE ,BTN_COPY  ,BTN_CUT   ,BTN_UNDO  ,_______   ,
          _______   ,_______   ,_______   ,_______   ,_______   ,        _______   ,_______   ,_______   ,_______   ,_______
),
[_GAME] = LAYOUT(
KC_ESC   ,KC_T      ,KC_1      ,KC_2      ,KC_3      ,KC_4      ,        KC_5      ,KC_6      ,KC_7      ,_______   ,_______   ,TG(_GAME) ,
KC_H     ,KC_TAB    ,KC_Q      ,KC_W      ,KC_E      ,KC_R      ,        _______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
KC_B     ,KC_LSFT   ,KC_A      ,KC_S      ,KC_D      ,KC_F      ,        _______   ,KC_LSFT   ,KC_LCTL   ,KC_LGUI   ,KC_LALT   ,_______   ,
KC_M     ,KC_LCTL   ,KC_Z      ,KC_X      ,KC_G      ,KC_V      ,LRB,RRB,_______   ,_______   ,_______   ,_______   ,_______   ,_______   ,
          KC_F2     ,KC_F1     ,KC_LCTL   ,KC_SPC    ,KC_C      ,        KC_SPC    ,KC_SPC    ,KC_SPC    ,KC_SPC    ,KC_SPC
),
};

#ifdef ENCODER_ENABLE
bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        tap_code(clockwise ? KC_VOLU : KC_VOLD);
    } else {
        tap_code(clockwise ? KC_PGDN : KC_PGUP);
    }
    return false;
}
#endif

#ifdef OLED_ENABLE
oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    if (is_keyboard_master()) {
        return OLED_ROTATION_270;
    }
    return rotation;
}

static void render_status(void) {
    oled_write_P(PSTR("\n\n"), false);
    oled_write_ln_P(PSTR("LAYER"), false);
    switch (get_highest_layer(layer_state)) {
        case _BASE:     oled_write_P(PSTR("Base\n"),   false); break;
        case _NAV:      oled_write_P(PSTR("Nav\n"),    false); break;
        case _MOUSE:    oled_write_P(PSTR("Mouse\n"),  false); break;
        case _MEDIA:    oled_write_P(PSTR("Media\n"),  false); break;
        case _NUM:      oled_write_P(PSTR("Num\n"),    false); break;
        case _SYM:      oled_write_P(PSTR("Sym\n"),    false); break;
        case _FUN:      oled_write_P(PSTR("Fun\n"),    false); break;
        case _BUTTON:   oled_write_P(PSTR("Btn\n"),    false); break;
        case _GAME:     oled_write_P(PSTR("Game\n"),   false); break;
        default:        oled_write_P(PSTR("????\n"),   false); break;
    }
    oled_write_P(PSTR("\n\n"), false);
    led_t led_state = host_keyboard_led_state();
    oled_write_ln_P(PSTR("CPSLK"), led_state.caps_lock);
}

static void render_logo(void) {
    static const char PROGMEM qmk_logo[] = {
        0x80,0x81,0x82,0x83,0x84,0x85,0x86,0x87,0x88,0x89,0x8a,0x8b,0x8c,0x8d,0x8e,0x8f,0x90,0x91,0x92,0x93,0x94,
        0xa0,0xa1,0xa2,0xa3,0xa4,0xa5,0xa6,0xa7,0xa8,0xa9,0xaa,0xab,0xac,0xad,0xae,0xaf,0xb0,0xb1,0xb2,0xb3,0xb4,
        0xc0,0xc1,0xc2,0xc3,0xc4,0xc5,0xc6,0xc7,0xc8,0xc9,0xca,0xcb,0xcc,0xcd,0xce,0xcf,0xd0,0xd1,0xd2,0xd3,0xd4,0
    };
    oled_write_P(qmk_logo, false);
}

bool oled_task_user(void) {
    if (is_keyboard_master()) {
        render_status();
    } else {
        render_logo();
    }
    return false;
}
#endif
