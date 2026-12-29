#pragma once

// Sticky keys / layers release after 2.5s, like the Totem's &sk / &sl.
#define ONESHOT_TIMEOUT 2500

// Positional combos: look keys up on DEF so they work on every layer.
#define COMBO_TERM 50
#define COMBO_ONLY_FROM_LAYER 0

// RP2040 controllers (built with CONVERT_TO=...): use the slower but
// universal flash boot stage, since cheap Pro Micro RP2040 clones often
// carry flash chips the default W25Q080 boot stage can't start from.
#ifdef CONVERTER_ENABLED
#    define RP2040_FLASH_GENERIC_03H
#endif
