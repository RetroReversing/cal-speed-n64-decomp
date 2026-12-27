#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void *gActorPool[];
extern s32 gActorPoolUsed;

void refreshActorDisplay(void *);
void resetActorAsset(void *);
s32 allocDisplayEntry(u16, s32, s32, s32, s32, s32, s32);

/* Takes the next free slot from the 180-entry actor pool, sets its fields and refreshes its display; returns NULL when the pool is full. */ void *spawnActor(s32 kind, s32 x, s32 y) {
    void *actor;

    if (gActorPoolUsed >= 0xB4) {
        return NULL;
    }
    actor = gActorPool[gActorPoolUsed];
    gActorPoolUsed += 1;
    *(s32 *)((s8 *)actor + 0) = kind;
    *(s16 *)((s8 *)actor + 0xE) = x;
    *(s16 *)((s8 *)actor + 0x10) = y;
    *(s8 *)((s8 *)actor + 0x1A) = 0;
    *(s8 *)((s8 *)actor + 0x19) = 0;
    *(s8 *)((s8 *)actor + 0x1B) = 1;
    *(s32 *)((s8 *)actor + 0x3C) = 0;
    *(s32 *)((s8 *)actor + 0x28) = 0;
    *(s32 *)((s8 *)actor + 0x2C) = -1;
    *(s32 *)((s8 *)actor + 0x30) = -1;
    *(s32 *)((s8 *)actor + 0x38) = 0;
    resetActorAsset(actor);
    *(s16 *)((s8 *)actor + 0x34) = allocDisplayEntry(*(u16 *)((s8 *)actor + 0xC), 0, 0, x, y, -1, -1);
    refreshActorDisplay(actor);
    return actor;
}

