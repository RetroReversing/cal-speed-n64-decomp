#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void markSaveRange(s32 addr, s32 size);
s32 randomUpTo(s32 maxValue);
extern u8 gColorCycleTable0[];
extern u8 gColorMapMode1[];
extern u8 gColorCycleTable2[];
extern u8 gColorCycleTable3[];
extern u8 gColorCycleTable4[];
extern s32 gSharedRandomState;
extern s32 gGameTime;
extern u8 gColorIndex;

/* Advances the colour cycle for one mode: picks the next colour from its table, reseeds the row offsets when the cycle wraps, and marks the mode's save range dirty. */
void advanceColorCycle(s8 *state, u32 mode) {
    s32 i;
    s32 resetRows;
    s8 *entry;
    u8 color;

    gSharedRandomState = gGameTime & 0xFFFFFF;
    resetRows = 0;
    switch (mode) {
    case 0:
        if (!(state[0x3FD] & 2)) {
            if (++state[0x3FF] >= 3) {
                state[0x3FF] = 0;
                state[0x3FE]++;
            }
        } else {
            state[0x3FD] = 1;
        }
        { u8 *p = &gColorCycleTable0[state[0x3FF] * 33]; gColorIndex = p[state[0x3FE]]; }
        if (state[0x3FF] == 0) {
            for (i = 0; i < 3; i++) {
                (state + i)[0x405] = randomUpTo(3);
                (state + i)[0x400] = randomUpTo(3);
                (state + i)[0x40A] = 0;
            }
            resetRows = 1;
        }
        markSaveRange((s32) (state + 0x3FC), 0x13);
        break;
    case 1:
        { u8 *p = &gColorMapMode1[state[0x412] * 33]; color = p[state[0x411]]; }
        state[0x410] = 1;
        gColorIndex = color;
        if (state[0x412] == 0) {
            resetRows = 1;
            for (i = 0; i < 3; i++) {
                (state + i)[0x418] = randomUpTo(3);
                (state + i)[0x413] = randomUpTo(3);
                (state + i)[0x41D] = 0;
            }
        }
        markSaveRange((s32) (state + 0x40F), 0x13);
        break;
    case 2:
        { u8 *p = &gColorCycleTable2[state[0x425] * 33]; color = p[state[0x424]]; }
        state[0x423] = 1;
        gColorIndex = color;
        if (state[0x425] == 0) {
            resetRows = 1;
            for (i = 0; i < 3; i++) {
                (state + i)[0x42B] = randomUpTo(3);
                (state + i)[0x426] = randomUpTo(3);
                (state + i)[0x430] = 0;
            }
        }
        markSaveRange((s32) (state + 0x422), 0x13);
        break;
    case 3:
        color = gColorCycleTable3[state[0x43A]];
        state[0x439] = 1;
        gColorIndex = color;
        state[0x43C] = randomUpTo(3);
        state[0x43B] = randomUpTo(3);
        markSaveRange((s32) (state + 0x438), 0xE8);
        break;
    case 4:
        { u8 *p = &gColorCycleTable4[state[0x522] * 33]; color = p[state[0x523]]; }
        state[0x521] = 1;
        gColorIndex = color;
        if (state[0x524] == 0) {
            resetRows = 1;
            for (i = 0; i < 3; i++) {
                (state + i)[0x52A] = randomUpTo(3);
                (state + i)[0x525] = randomUpTo(3);
                (state + i)[0x52F] = 0;
            }
        }
        markSaveRange((s32) (state + 0x520), 0x14);
        break;
    }
    if (resetRows) {
        for (i = 0; i < 8; i++) {
            entry = state + (mode * 0xC0 + 0x3C) + i * 0x18;
            entry[0x12] = 0;
            entry[0x14] = 0;
            markSaveRange((s32) &entry, 0x18);
        }
    }
}
