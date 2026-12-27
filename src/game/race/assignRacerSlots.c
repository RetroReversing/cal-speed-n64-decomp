#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 randomFloat(f32);
typedef struct {
    u8 color;
    u8 pad[3];
    u8 id;
    u8 flags;
    u8 kind;
} RacerSlot;
extern u8 gColorIndex;
extern s16 D_80134350;
extern s16 playerCount;
extern s32 gRacerSelectMode;
extern RacerSlot gRacerSlotEntries[];
extern s8 gDebugCounter;
extern volatile u16 gRacerSlotCount;

/* Assigns each of the 8 racer slots its id, colour and kind: human players take the first ids, AI racers fill the rest, shuffled when gRacerSelectMode is set. */
void assignRacerSlots(void) {
    s32 i;
    s32 j;
    s32 humanId;
    s8 aiId;
    u8 randomId;
    RacerSlot *slot;

    humanId = D_80134350;
    aiId = 0;
    if ((humanId + playerCount) >= 8) {
        humanId = 8 - playerCount;
    }
    gRacerSlotCount = playerCount + humanId;
    for (i = 0, slot = gRacerSlotEntries; i < 8; i++, slot++) {
        if ((gRacerSelectMode == 1) && (i < (s16) gRacerSlotCount) && (gDebugCounter > 0)) {
            slot->flags = 0xB0;
            if (i < playerCount) {
                slot->kind = 8;
            } else {
                slot->kind = 0;
            }
        } else if (i < playerCount) {
            slot->id = humanId++;
            slot->kind = 8;
            slot->flags = 0xB0;
        } else if (i < (s16) gRacerSlotCount) {
            if (gRacerSelectMode == 1) {
                for (;;) {
                    randomId = (u32) randomFloat((s16) gRacerSlotCount);
                    slot->id = randomId;
                    for (j = 0; j < i; j++) {
                        if (randomId == gRacerSlotEntries[j].id) {
                            break;
                        }
                    }
                    if (i == j) {
                        goto done;
                    }
                }
            } else {
                slot->id = aiId++;
            }
        done:
            slot->kind = 0;
            slot->flags = 0xB0;
        } else {
            slot->kind = 9;
            slot->flags = 0;
        }
        slot->color = gColorIndex;
    }
}

