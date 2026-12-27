#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    u8 b8;
    u8 active;
    u8 padA[2];
    s32 actors[5];
} Slot;

void freeActor(s32);
extern Slot gRectSlots[4];

/* Frees the actors held by each active rect slot and deactivates it. Slots whose b8 flag is set are kept unless force is nonzero. */ void releaseRectSlots(u8 force) {
    s32 slotIndex;
    s32 actorIndex;
    Slot *slot;

    for (slotIndex = 0; slotIndex < 4; slotIndex++) {
        slot = &gRectSlots[slotIndex];
        if (slot->active != 0) {
            if (force != 0 || slot->b8 == 0) {
                for (actorIndex = 0; actorIndex < 5; actorIndex++) {
                    if (slot->actors[actorIndex] != 0) {
                        freeActor(slot->actors[actorIndex]);
                        slot->actors[actorIndex] = 0;
                    }
                }
                slot->active = 0;
            }
        }
    }
}

