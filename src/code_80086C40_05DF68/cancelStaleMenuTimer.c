#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 D_800D8C40;
extern f32 gGameTime;
extern u8 D_800F8E04;
extern f32 gMenuTimerStart;
extern s16 playerCount;

/* Clears the menu timer (gMenuTimerStart) once 10 or more time units have passed or the menu selection has changed. The trailing loop over players does no work. */ void cancelStaleMenuTimer(void) {
    u32 hasPlayers;
    s16 i;

    if ((gMenuTimerStart != 0.0f) && (!((gGameTime - gMenuTimerStart) < 10.0f) || (D_800F8E04 != D_800D8C40))) {
        gMenuTimerStart = 0.0f;
    }
    hasPlayers = (playerCount > 0);
    i = 0;
    if (hasPlayers) {
        do {
            i = i + 1;
        } while (i < playerCount);
    }
}

