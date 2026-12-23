#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Steps the 1..4 level stored at state+0x720 down or up from the input buttons (decrement mask at input+0x14, increment mask at input+0x12), clamped to that range. */
void stepLevelFromInput(u8 *state, u8 *input) {
    u16 buttons;
    s16 level;

    buttons = *(u16 *)(input + 2);
    if (buttons & *(s16 *)(input + 0x14)) {
        level = *(volatile u16 *)(state + 0x720) - 1;
        *(volatile u16 *)(state + 0x720) = level;
        if ((s16)*(volatile u16 *)(state + 0x720) > 0) {
            return;
        }
        level = 1;
    } else if (buttons & *(s16 *)(input + 0x12)) {
        level = *(volatile u16 *)(state + 0x720) + 1;
        *(volatile u16 *)(state + 0x720) = level;
        level = *(volatile u16 *)(state + 0x720);
        if ((s16)*(volatile u16 *)(state + 0x720) < 5) {
            return;
        }
        level = 4;
    } else {
        return;
    }
    *(volatile u16 *)(state + 0x720) = level;
}
