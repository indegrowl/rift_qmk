#pragma once

// ===========================================================================
// Rift  -  config.h
// ===========================================================================

// ---------------------------------------------------------------------------
// Tap-hold
//
// Only four keys are tap-hold: D/K = GUI, F/J = ALT. They are meant for
// deliberate presses only, so resolution is purely timing based.
//
// PERMISSIVE_HOLD and HOLD_ON_OTHER_KEY_PRESS are deliberately NOT defined.
// Either one would fire the mod on a fast roll like "df" or "jk" before the
// tapping term elapses, which is exactly the behaviour being avoided here.
// ---------------------------------------------------------------------------
#define TAPPING_TERM 250

// Typing the same key twice in quick succession always taps, never holds.
// 0 disables the "hold after a recent tap" shortcut entirely.
#define QUICK_TAP_TERM 0

// Optional: only allow a mod-tap to hold when the next key is on the other
// hand. Uncomment if same-hand misfires still show up after a week of use.
// Requires QMK 0.27 or newer.
// #define CHORDAL_HOLD

// ---------------------------------------------------------------------------
// One-shot
//
// OS_SFT sits on the left inner thumb. Longer timeout than default because
// the layers are toggled, so a shifted key can involve a toggle in between.
// ---------------------------------------------------------------------------
#define ONESHOT_TIMEOUT 3000

// Tap the one-shot this many times to lock it on. Tap once more to clear.
#define ONESHOT_TAP_TOGGLE 3

// ---------------------------------------------------------------------------
// Split
// ---------------------------------------------------------------------------
#define MASTER_LEFT
#define SPLIT_USB_DETECT

// Needed for the OLED layer readout on the master half.
#define SPLIT_LAYER_STATE_ENABLE
#define SPLIT_LED_STATE_ENABLE

// ---------------------------------------------------------------------------
// OLED
// ---------------------------------------------------------------------------
#define OLED_TIMEOUT 60000
#define OLED_BRIGHTNESS 120

// ---------------------------------------------------------------------------
// Encoders
// ---------------------------------------------------------------------------
#define ENCODER_RESOLUTION 4

// ---------------------------------------------------------------------------
// Misc
// ---------------------------------------------------------------------------
// Slightly longer than default so a held key does not start repeating during
// a deliberate mod hold.
#define TAP_CODE_DELAY 10
