#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x838];
    s16 slot;
    s16 idx;
    s16 active;
    s16 empty;
    s8 kind;
    u8 pad841[0x8B4 - 0x841];
} RacerState;

typedef struct {
    u8 pad0[0x101];
    u8 b101;
    u8 pad102[0x2B8 - 0x102];
    s8 b2B8;
    u8 pad2B9[0x2C8 - 0x2B9];
} RacerRec;

extern RacerState gRacerStates[];
extern RacerRec gRacerRecords[];
extern u8 D_8014FD7C[][7];
extern u8 D_8014FD7D[][7];
extern u8 gSlotKindTable[][7];
extern volatile s16 gRacerSlotCount;
extern s8 gSceneSlotCount;
extern volatile s16 gKind2SlotCount;
extern volatile s16 gKind1SlotCount;
extern s16 gEmptySlotCount;
extern s16 gKind2SlotList[];
extern s16 gKind1SlotList[];
extern s16 gEmptySlotList[];

/* Rebuilds the per-frame racer state: marks active slots and counts them, then sorts active slots into the kind-1, kind-2 and empty lists. */ void buildRacerSlotLists(void) {
    s32 i;
    s16 slotId;
    RacerState *state;
    RacerRec *rec;

    gSceneSlotCount = 0;
    for (i = 0; i < gRacerSlotCount; i++) {
        state = &gRacerStates[i];
        rec = &gRacerRecords[i];
        state->empty = gSlotKindTable[i][0] == 0;
        state->kind = 0;
        state->active = D_8014FD7D[i][0] >> 7;
        if (state->active) {
            gRacerStates[gSceneSlotCount++].slot = i;
            rec->b2B8 = i;
            rec->b101 = D_8014FD7C[i][0];
            state->kind = gSlotKindTable[i][0] < 8 ? 1 : 2;
            state->idx = i;
        }
    }
    for (i = gRacerSlotCount; i < 8; i++) {
        state = &gRacerStates[i];
        rec = &gRacerRecords[i];
        state->empty = gSlotKindTable[i][0] == 0;
        state->kind = 0;
        state->active = 0;
    }
    gKind2SlotCount = gKind1SlotCount = 0;
    gEmptySlotCount = 0;
    i = 0;
    if (gSceneSlotCount > 0) {
    do {
        slotId = gRacerStates[i].slot;
        if (gRacerStates[slotId].kind == 2) {
            gKind2SlotList[gKind2SlotCount++] = slotId;
        } else {
            gKind1SlotList[gKind1SlotCount++] = slotId;
            if (gRacerStates[slotId].empty != 0) {
                gEmptySlotList[gEmptySlotCount++] = slotId;
            }
        }
        i++;
    } while (i < gSceneSlotCount);
    }
}

