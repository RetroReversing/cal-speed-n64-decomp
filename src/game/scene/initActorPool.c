#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gActorFreeStack;
extern s32 gActorPoolUsed;
extern s32 gActorPoolEnd;

/* Fills the actor free stack with 180 actor slots (0x40 bytes each, from gActorPoolEnd downward) and clears the used count. */
void initActorPool(void) {
    s32 *entry;
    s32 actor;
    s32 count;

    count = 0xB3;
    entry = &gActorFreeStack;
    actor = (s32)&gActorPoolEnd;
    do {
        *entry = actor;
        entry -= 1;
        count -= 1;
        actor -= 0x40;
    } while (count >= 0);
    gActorPoolUsed = 0;
}
