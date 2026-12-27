#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 randomFloat(f32);
void updateRacerTransform(void *);
void syncSlotPositions(void);
extern f32 gRacerSlotShuffleTime[];
extern u8 gLeadRows[];
extern u8 gRacerRecords[];
extern s16 gAnimGroupCount;
extern f32 gGameTime;
extern u8 gSplitTimingOff;

/* Once per frame, updates each racer's slot-shuffle state (timed or lead-driven), then its transform, and syncs the slot positions. */ void updateRacerSlots(void) {
    s32 racerIndex;
    u8 *slotEntry;
    u8 *racerRec;
    f32 elapsed;

    for (racerIndex = 0; racerIndex < gAnimGroupCount; racerIndex++) {
        slotEntry = gLeadRows + racerIndex * 0x30;
        racerRec = gRacerRecords + racerIndex * 0x2C8;
        if (gSplitTimingOff == 0) {
            if (*(u16 *)(slotEntry + 2) & *(s16 *)(slotEntry + 0x16)) {
                *(f32 *)(racerRec + 0x2BC) = -1.0f;
                racerRec[0x2BB] = racerRec[0x2BA];
                racerRec[0x2BA] = (s8) ((*(s8 *)(racerRec + 0x2BA) + 1) % 3);
            }
        } else {
            elapsed = gGameTime;
            elapsed -= gRacerSlotShuffleTime[racerIndex];
            if ((elapsed > 6.0f) || (gGameTime < gRacerSlotShuffleTime[racerIndex])) {
                gRacerSlotShuffleTime[racerIndex] = gGameTime;
                racerRec[0x2BB] = racerRec[0x2BA];
                racerRec[0x2BA] = (s8) randomFloat(3.0f);
                *(f32 *)(racerRec + 0x2BC) = -1.0f;
            }
        }
        updateRacerTransform(racerRec);
    }
    syncSlotPositions();
}

