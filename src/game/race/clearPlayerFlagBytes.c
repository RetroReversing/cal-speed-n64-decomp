#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gSplitCounts[];
extern s16 playerCount;

/* Zeroes one byte of the table at gSplitCounts for each player (playerCount entries). */ void clearPlayerFlagBytes(void) {
    s32 i;

    i = 0;
    if (i < playerCount) {
        do {
            *(gSplitCounts + i) = 0;
            i += 1;
        } while (i < playerCount);
    }
}

