#include QMK_KEYBOARD_H

// ===========================================================================
// Rift  -  Sofle now, Corne 3x6 + 3 thumbs later.
//
// Sofle number row and outer thumb keys do not exist on the Corne.
// They are XXXXXXX so the layout stays portable. Anything that must live
// there is marked SOFLE ONLY.
//
// NOTE: PERMISSIVE_HOLD / TAPPING_TERM belong in config.h, not here.
//       Recommended for deliberate-only mods:
//           #define TAPPING_TERM     250
//           #define QUICK_TAP_TERM   0
//       and do NOT define PERMISSIVE_HOLD or HOLD_ON_OTHER_KEY_PRESS.
// ===========================================================================

// Key Definitions
#define LRB         KC_MUTE
#define RRB         XXXXXXX

// Home Row Mods  -  deliberate hold only. D/K = GUI, F/J = ALT.
// Ctrl lives at the caps position, Shift is a one-shot on the left thumb.
#define HRM_D       LGUI_T(KC_D)
#define HRM_F       LALT_T(KC_F)
#define HRM_J       LALT_T(KC_J)
#define HRM_K       LGUI_T(KC_K)

// Sym layer keeps GUI/ALT on the same physical keys, tap keycode changes.
// KC_LCBR is LSFT(KC_LBRC) and cannot go in a mod-tap, so K has no GUI here.
#define HRM_LBRC    LALT_T(KC_LBRC)

#define OS_SFT      OSM(MOD_LSFT)

// Layers
enum rift_layers {
    _BASE,
    _SYM,
    _NUM,
    _FUN,
    _GAME,
};

// Toggle chain: BASE -> SYM -> NUM -> FUN -> BASE
// SPC on any non-base layer returns to BASE.
#define TG_SYM      TO(_SYM)
#define TG_NUM      TO(_NUM)
#define TG_FUN      TO(_FUN)
#define TG_BASE     TO(_BASE)

// Sym Layer Key Def
#define S_EXLM      LSFT(KC_1)
#define S_AT        LSFT(KC_2)
#define S_HASH      LSFT(KC_3)
#define S_DLR       LSFT(KC_4)
#define S_PERC      LSFT(KC_5)
#define S_CIRC      LSFT(KC_6)
#define S_AMPR      LSFT(KC_7)
#define S_ASTR      LSFT(KC_8)
#define S_LPRN      LSFT(KC_9)
#define S_RPRN      LSFT(KC_0)
#define S_UNDS      LSFT(KC_MINUS)
#define S_TILD      LSFT(KC_GRAVE)
#define S_PLUS      LSFT(KC_EQUAL)
#define L_CURLY     LSFT(KC_LEFT_BRACKET)
#define R_CURLY     LSFT(KC_RIGHT_BRACKET)
#define L_BRACKET   KC_LEFT_BRACKET
#define R_BRACKET   KC_RIGHT_BRACKET
#define CKC_BSPC    LCTL(KC_BSPC)

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

// ---------------------------------------------------------------------------
// BASE
//   .----------------------------------.  .----------------------------------.
//   |     |  Q  |  W  |  E  |  R  |  T  |  |  Y  |  U  |  I  |  O  |  P  |     |
//   | CTL |  A  |  S  | D/G | F/A |  G  |  |  H  | J/A | K/G |  L  |  ;  |  '  |
//   |     |  Z  |  X  |  C  |  V  |  B  |  |  N  |  M  |  ,  |  .  |  /  |     |
//   '-----------------| ESC | TOG | SFT |  | ENT | SPC | BSP |------------------'
//   D/K = GUI hold, F/J = ALT hold. 4 outer slots deferred.
// ---------------------------------------------------------------------------
[_BASE] = LAYOUT(
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,TG(_GAME) ,
XXXXXXX  ,KC_Q      ,KC_W      ,KC_E      ,KC_R      ,KC_T      ,        KC_Y      ,KC_U      ,KC_I      ,KC_O      ,KC_P      ,XXXXXXX   ,
KC_LCTL  ,KC_A      ,KC_S      ,HRM_D     ,HRM_F     ,KC_G      ,        KC_H      ,HRM_J     ,HRM_K     ,KC_L      ,KC_SCLN   ,KC_QUOT   ,
XXXXXXX  ,KC_Z      ,KC_X      ,KC_C      ,KC_V      ,KC_B      ,LRB,RRB,KC_N      ,KC_M      ,KC_COMM   ,KC_DOT    ,KC_SLSH   ,XXXXXXX   ,
          XXXXXXX   ,XXXXXXX   ,KC_ESC    ,TG_SYM    ,OS_SFT    ,        KC_ENT    ,KC_SPC    ,KC_BSPC   ,XXXXXXX   ,XXXXXXX
),
// TG(_GAME) above is SOFLE ONLY - needs a Corne home.

// ---------------------------------------------------------------------------
// SYM   symbols sit on their shifted-number-row positions, except the parens
//       which drop to the bottom row to stack under the curlies
//   .----------------------------------.  .----------------------------------.
//   |     |  !  |  @  |  #  |  $  |  %  |  |  ^  |  &  |  *  |  _  |  ~  |     |
//   | CTL |     |     | GUI | ALT |     |  |  \  | [/A |  {  |  }  |  ]  |     |
//   |     |     |     |     |     |     |  |  |  |  +  |  (  |  )  |  `  |     |
//   '-----------------| ESC | TOG | SFT |  |  -  | SPC |  =  |------------------'
//   Every symbol is direct. Nothing needs Shift. Right hand is full.
// ---------------------------------------------------------------------------
[_SYM] = LAYOUT(
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,
XXXXXXX  ,S_EXLM    ,S_AT      ,S_HASH    ,S_DLR     ,S_PERC    ,        S_CIRC    ,S_AMPR    ,S_ASTR    ,S_UNDS    ,S_TILD    ,XXXXXXX   ,
_______  ,XXXXXXX   ,XXXXXXX   ,KC_LGUI   ,KC_LALT   ,XXXXXXX   ,        KC_BSLS   ,HRM_LBRC  ,L_CURLY   ,R_CURLY   ,R_BRACKET ,XXXXXXX   ,
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,LRB,RRB,KC_PIPE   ,S_PLUS    ,S_LPRN    ,S_RPRN    ,KC_GRAVE  ,XXXXXXX   ,
          XXXXXXX   ,XXXXXXX   ,KC_ESC    ,TG_NUM    ,OS_SFT    ,        KC_MINUS  ,TG_BASE   ,KC_EQUAL  ,XXXXXXX   ,XXXXXXX
),

// ---------------------------------------------------------------------------
// NUM   numpad on the right, mods stay on the left in their base positions
//   .----------------------------------.  .----------------------------------.
//   |     |     |     |     |     |     |  |     |  7  |  8  |  9  |     |     |
//   | CTL |     |     | GUI | ALT |     |  |     |  4  |  5  |  6  |     |     |
//   |     |     |     |     |     |     |  |     |  1  |  2  |  3  |     |     |
//   '-----------------| ESC | TOG | SFT |  |  0  | SPC |  .  |------------------'
//   GUI here covers Hyprland. Digits are plain keys, no mod-taps.
// ---------------------------------------------------------------------------
[_NUM] = LAYOUT(
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        XXXXXXX   ,KC_7      ,KC_8      ,KC_9      ,XXXXXXX   ,XXXXXXX   ,
_______  ,XXXXXXX   ,XXXXXXX   ,KC_LGUI   ,KC_LALT   ,XXXXXXX   ,        XXXXXXX   ,KC_4      ,KC_5      ,KC_6      ,XXXXXXX   ,XXXXXXX   ,
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,LRB,RRB,XXXXXXX   ,KC_1      ,KC_2      ,KC_3      ,XXXXXXX   ,XXXXXXX   ,
          XXXXXXX   ,XXXXXXX   ,KC_ESC    ,TG_FUN    ,OS_SFT    ,        KC_0      ,TG_BASE   ,KC_DOT    ,XXXXXXX   ,XXXXXXX
),

// ---------------------------------------------------------------------------
// FUN   F-keys in the same numpad shape, PrtSc and CapsLk on the index column
//   .----------------------------------.  .----------------------------------.
//   |     |     |     |     |     |     |  |PRTSC| F7  | F8  | F9  | F12 |     |
//   | CTL |     |     | GUI | ALT |     |  |CAPS | F4  | F5  | F6  | F11 |     |
//   |     |     |     |     |     |     |  |     | F1  | F2  | F3  | F10 |     |
//   '-----------------| ESC | TOG | SFT |  |     | SPC |     |------------------'
//   TOG here returns to BASE, closing the chain.
// ---------------------------------------------------------------------------
[_FUN] = LAYOUT(
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,        KC_PSCR   ,KC_F7     ,KC_F8     ,KC_F9     ,KC_F12    ,XXXXXXX   ,
_______  ,XXXXXXX   ,XXXXXXX   ,KC_LGUI   ,KC_LALT   ,XXXXXXX   ,        KC_CAPS   ,KC_F4     ,KC_F5     ,KC_F6     ,KC_F11    ,XXXXXXX   ,
XXXXXXX  ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX   ,LRB,RRB,XXXXXXX   ,KC_F1     ,KC_F2     ,KC_F3     ,KC_F10    ,XXXXXXX   ,
          XXXXXXX   ,XXXXXXX   ,KC_ESC    ,TG_BASE   ,OS_SFT    ,        XXXXXXX   ,TG_BASE   ,XXXXXXX   ,XXXXXXX   ,XXXXXXX
),

// ---------------------------------------------------------------------------
// GAME  -  SOFLE ONLY. Uses the number row, both outer columns and all five
//          thumbs. Needs a full redesign for the Corne.
// ---------------------------------------------------------------------------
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
        case _SYM:      oled_write_P(PSTR("Sym\n"),    false); break;
        case _NUM:      oled_write_P(PSTR("Num\n"),    false); break;
        case _FUN:      oled_write_P(PSTR("Fun\n"),    false); break;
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
