#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { s32 w[0x5DC / 4]; } Rec;
typedef struct { u8 hdr[0x5A0]; Rec recs[5]; u8 pad[0x14]; } Slot;
void writeSaveSlotToPak(s32 i);
void markSaveRange(s32 addr, s32 size);
extern u8 gSaveEnabled;
extern s8 gSaveFlushShowErrors;
extern Rec gPendingSaveRecData[];
extern Slot gSaveSlotBuffers[];
extern s16 gPendingSaveRecs[];
extern s16 gPendingSaveSlots[];

/* Copies each pending record into its save slot, marks that range for writing, then writes all four
 * slots to the controller pak. Does nothing while saving is disabled. */
void flushSaveSlots(s8 mode) {
    s32 i;
    if (gSaveEnabled != 0) {
        gSaveFlushShowErrors = mode;
        if (gPendingSaveSlots[0] != -1) {
            u8 *base;
            *(Rec *)((u8 *)&gSaveSlotBuffers[gPendingSaveSlots[0]].recs[0] + gPendingSaveRecs[0] * 0x5DC) = gPendingSaveRecData[0];
            base = (u8 *)gSaveSlotBuffers[0].recs;
            markSaveRange((s32)(base + gPendingSaveSlots[0] * 0x2300 + gPendingSaveRecs[0] * 0x5DC), 0x5DC);
        }
        if (gPendingSaveSlots[1] != -1) {
            u8 *base;
            *(Rec *)((u8 *)&gSaveSlotBuffers[gPendingSaveSlots[1]].recs[0] + gPendingSaveRecs[1] * 0x5DC) = gPendingSaveRecData[1];
            base = (u8 *)gSaveSlotBuffers[0].recs;
            markSaveRange((s32)(base + gPendingSaveSlots[1] * 0x2300 + gPendingSaveRecs[1] * 0x5DC), 0x5DC);
        }
        for (i = 0; i < 4; i++) {
            writeSaveSlotToPak(i);
        }
    }
}

