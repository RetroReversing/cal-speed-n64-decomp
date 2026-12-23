#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern struct { f32 value; } D_8007D484;

typedef struct {
    u8 *m0;
    char pad4[0x43E];
    s16 m442;
    char pad444[0x30];
    f32 m474;
    char pad478[0x214];
    f32 m68C;
    char pad690[0x24];
    f32 m6B4;
} GearState;

/* Checks the gears from 1 up to the count at m0+0xD4 and, at the first gear whose speed limit is below speed, sets the shift target m6B4 to one above m68C and stops. */
void initGear(GearState *state, f32 speed) {
    for (state->m442 = 1; state->m442 < *(s16 *)(state->m0 + 0xD4); state->m442++) {
        if (state->m474 * (D_8007D484.value * *(f32 *)(state->m0 + 0xA8) * *(f32 *)(state->m0 + state->m442 * 4 + 0xC0)) < speed) {
            state->m6B4 = state->m68C + 1.0f;
            return;
        }
    }
}
