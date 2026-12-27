#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 value; s8 pad[0xD4]; s32 slots[4]; } SlotRoot;
extern SlotRoot gRacerSlotRoots;
s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();
s32 setSlotAnimFrame();
s32 setSlotRecordWord();
extern char gRacerModelIds[];
extern char gRacerModelTables[];
extern u8 gRacerDisplayStates;
extern s16 gLastRacerSlot;
extern s16 gLastRacerSlotArg1;
extern s16 gLastRacerSlotArg2;
extern s16 gLastRacerModel;
extern char gAnimAssetIds[];
extern char gLoadBlocks[];
extern s32 gRacerStates;
extern s8 D_8012C022;
extern u16 gSlotAssetBanks;
extern s32 gRacerSlotRecs;

#define gSlotRecords (((short *)&gRacerSlotRoots)[1])

/* Sets the racer's slot state from its index: when the racer or its arguments change, reloads the animation frame and model state and flags the slot tree; otherwise only rewrites the slot record. */ void setRacerSlotState(s16 racer, s16 arg1Value, s16 arg2Value) {
    volatile u64 scratch;
    s32 *slotFlag;
    SlotRoot *root;
    s16 slot;
    u16 frame;
    s32 temp_a0;
    s32 i;
    s8 modelIndex;

    gSlotAssetBanks = (&gSlotAssetBanks)[racer];
    if (gRacerDisplayStates == 0) {
        gLastRacerModel = racer % 21;
        return;
    }
    i = 0;
    if (gLastRacerSlot == racer) {
        if (gLastRacerSlotArg1 == arg1Value) {
            if (gLastRacerSlotArg2 != arg2Value) {
                goto block_9;
            }
        } else {
            goto block_9;
        }
    } else {
        root = &gRacerSlotRoots;
        slotFlag = root->slots;
        frame = *(u16 *)(gAnimAssetIds + (racer * 2));
        gLastRacerSlot = racer;
        setSlotAnimFrame((s16)root->value, frame);
        gRacerSlotRecs = root->value;
        clearSlotTreeFlags(root->value, 1, 1);
        do {
            setSlotTreeFlags(*slotFlag, 1, 1);
            slotFlag += 1;
            i += 1;
        } while (i < 4);
        modelIndex = racer % 21;
        D_8012C022 = modelIndex;
        gRacerStates = *(s32 *)(gRacerModelTables + (*(gRacerModelIds + (s16)(racer % 21)) * 4));
block_9:
        gLastRacerSlotArg1 = arg1Value;
        gLastRacerSlotArg2 = arg2Value;
        setSlotRecordWord(gSlotRecords, (racer * 0x18) + gLoadBlocks);
    }
}
