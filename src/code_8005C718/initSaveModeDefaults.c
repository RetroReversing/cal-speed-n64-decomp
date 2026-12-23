#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
void markSaveRange(s32, s32);
s32 randomUpTo(s32);

/* Resets the per-mode save data: randomizes the tracked choices for the given mode, clears its entry flags, and marks the changed save range for writing. */ void initSaveModeDefaults(s8 *saveBuf, u32 mode) {
    s32 i;
    s32 entryOff;

    switch (mode) {
    case 0:
        for (i = 0; i < 5; i++) {
            (saveBuf + i)[0x405] = randomUpTo(3);
            (saveBuf + i)[0x400] = randomUpTo(3);
            (saveBuf + i)[0x40A] = 0;
        }
        for (i = 0, entryOff = mode * 0xC0; i < 8; i++, entryOff += 0x18) {
            (saveBuf + entryOff)[0x50] = 0;
        }
        markSaveRange((s32) (saveBuf + 0x3FC), 0x13);
        break;
    case 1:
        for (i = 0; i < 5; i++) {
            (saveBuf + i)[0x418] = randomUpTo(3);
            (saveBuf + i)[0x413] = randomUpTo(3);
            (saveBuf + i)[0x41D] = 0;
        }
        for (i = 0, entryOff = mode * 0xC0; i < 8; i++, entryOff += 0x18) {
            (saveBuf + entryOff)[0x50] = 0;
        }
        markSaveRange((s32) (saveBuf + 0x40F), 0x13);
        break;
    case 2:
        for (i = 0, entryOff = mode * 0xC0; i < 8; i++, entryOff += 0x18) {
            (saveBuf + entryOff)[0x50] = 0;
        }
        for (i = 0; i < 5; i++) {
            (saveBuf + i)[0x42B] = randomUpTo(3);
            (saveBuf + i)[0x426] = randomUpTo(3);
            (saveBuf + i)[0x430] = 0;
        }
        markSaveRange((s32) (saveBuf + 0x422), 0x13);
        break;
    case 3:
        saveBuf[0x43C] = randomUpTo(3);
        saveBuf[0x43B] = randomUpTo(3);
        break;
    case 4:
        for (i = 0; i < 3; i++) {
            (saveBuf + i)[0x52A] = randomUpTo(3);
            (saveBuf + i)[0x525] = randomUpTo(3);
            (saveBuf + i)[0x52F] = 0;
        }
        for (i = 0, entryOff = mode * 0xC0; i < 8; i++, entryOff += 0x18) {
            (saveBuf + entryOff)[0x50] = 0;
        }
        markSaveRange((s32) (saveBuf + 0x520), 0x14);
        break;
    }
}

