#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Resets the override defaults: two RGBA colours (0xE6 and 0x3C greys, opaque), level -1.0f (off),
 * both 16-bit offsets to 0 and the active entry index to 0. */
void setOverrideDefaults(u8 *colors, f32 *level, s16 *offsetX, s16 *offsetY, s8 *activeIndex) {
    colors[2] = 0xE6;
    colors[1] = 0xE6;
    colors[0] = 0xE6;
    colors[3] = 0xFF;
    colors[6] = 0x3C;
    colors[5] = 0x3C;
    colors[4] = 0x3C;
    colors[7] = 0xFF;
    *level = -1.0f;
    *offsetX = 0;
    *offsetY = 0;
    *activeIndex = 0;
}

