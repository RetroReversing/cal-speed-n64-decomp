#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 updateRacerFrame(s16, f32);
u8 getSlotReleaseFlag(void);
s32 updatePlayerSoundSlots(s16);
extern s16 gSlotBatchSet;
extern s8 gSlotBatchTable[];
extern u16 gSlotBatchStep;
extern s16 gEmptySlotList[];
extern s16 gEmptySlotCount;
extern s16 gEmptySlotCursor;

/* Each frame, advances the slot batch schedule one step and updates that many empty slots from the cursor in the empty slot list, releasing any slot that reports it is done. The schedule is wrapped back to its start at a -1 marker. */
void updateEmptySlotBatch(f32 dt) {
    s8 *__base_gSlotBatchTable;
    const s16 *schedule;
    u16 nextStep;
    s16 batchCount;
    s16 done;

    __base_gSlotBatchTable = gSlotBatchTable;
    schedule = (const s16 *)(__base_gSlotBatchTable + gSlotBatchSet * 6);
    nextStep = gSlotBatchStep + 1;
    gSlotBatchStep = nextStep;
    if (schedule[(s16)nextStep] == -1) {
        gSlotBatchStep = 0;
    }
    batchCount = schedule[(s16)gSlotBatchStep];
    if (batchCount != 0) {
        done = 0;
        if (batchCount > 0) {
        do {
            updateRacerFrame(gEmptySlotList[gEmptySlotCursor], dt);
            if (getSlotReleaseFlag() & 0xFF) {
                updatePlayerSoundSlots(gEmptySlotList[gEmptySlotCursor]);
            }
            gEmptySlotCursor = gEmptySlotCursor + 1;
            if (gEmptySlotCursor >= gEmptySlotCount) {
                gEmptySlotCursor = 0;
            }
            done++;
        } while (done < batchCount);
        }
    }
}

