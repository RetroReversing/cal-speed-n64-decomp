#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 setActorFlagAndRefresh(void *, s32);
void refreshActorDisplay(void *);
extern s8 D_80020AC0[];

/* Idle-state actor update: keeps the actor's flag in sync with the menu state, and when a new state is entered recentres its x position and refreshes the display. */ s32 updateIdleActorState(void *actor) {
    if (setActorFlagAndRefresh(actor, D_80020AC0[0xA] < 5)) {
        return 1;
    }
    if (*(s32 *)((s8 *)actor + 0x2C) & 0xF0) {
        *(s32 *)((s8 *)actor + 0x2C) &= 0xF;
        *(s16 *)((s8 *)actor + 0xE) = 0xA0 - (*(s16 *)((s8 *)actor + 0x14) / 2);
        refreshActorDisplay(actor);
    }
    return 1;
}

