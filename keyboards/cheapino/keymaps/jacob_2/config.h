#pragma once

// Same tap/hold timing as the Dasbob (the Cheapino defaults to 230ms).
#undef TAPPING_TERM
#define TAPPING_TERM 200
#define PERMISSIVE_HOLD

// Sticky keys / layers release after 2.5s, like the Totem's &sk / &sl.
#define ONESHOT_TIMEOUT 2500

// Positional combos: look keys up on DEF so they work on every layer.
#define COMBO_TERM 50
#define COMBO_ONLY_FROM_LAYER 0
