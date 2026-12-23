#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void releaseActorSlot(s32);
extern void *gActorPool;
extern s32 gActorPoolUsed;

/* Removes actor from the active actor pool by moving the last pooled actor into its place, releases its slot, and frees its child actor. */
void freeActor(void *actor) {
    s32 poolIndex;
    s32 lastIndex;
    void *child;

    if (actor != NULL) {
        for (poolIndex = 0; poolIndex < gActorPoolUsed; poolIndex++) {
            if (actor == (&gActorPool)[poolIndex]) {
                break;
            }
        }
        if ((poolIndex != gActorPoolUsed) && (gActorPoolUsed > 0)) {
            releaseActorSlot(*(u16 *)((u8 *)actor + 0x34));
            lastIndex = gActorPoolUsed - 1;
            (&gActorPool)[poolIndex] = (&gActorPool)[lastIndex];
            (&gActorPool)[lastIndex] = actor;
            child = *(void **)((u8 *)actor + 0x3C);
            gActorPoolUsed = lastIndex;
            if (child != NULL) {
                freeActor(child);
            }
        }
    }
}
