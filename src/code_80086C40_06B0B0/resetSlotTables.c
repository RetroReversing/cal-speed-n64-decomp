#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    s16 unk2;
    s16 unk4;
    s16 unk6[20];
    u8 pad2E[0x50 - 0x2E];
} TrackSlot;

typedef struct {
    s16 unk0;
    s16 firstSegment;
    s16 markerSegment;
    s16 slotIndex;
    s16 segmentCount;
    u8 padA[0x28 - 0xA];
    TrackSlot slots[9];
    u8 pad2F8[0x32C - 0x2F8];
} TrackData;

extern TrackData *D_801410E4;
extern TrackData gTrackData;

void resetSlotTables(void) {
    s16 i;
    s16 j;
    s16 k;
    TrackData *td;

    gTrackData = *D_801410E4;
    gTrackData.markerSegment = gTrackData.firstSegment = gTrackData.slotIndex = -1;
    gTrackData.unk0 = 0x5A;
    for (i = 0; i < gTrackData.segmentCount; i++) {
        for (k = 0; k < 3; k++) {
        }
        if ((gTrackData.markerSegment < 0) && (gTrackData.slots[i].flags & 1)) {
            gTrackData.markerSegment = i;
        }
        if ((gTrackData.firstSegment < 0) && (gTrackData.slots[i].flags & 4)) {
            gTrackData.firstSegment = i;
        }
        if ((gTrackData.slotIndex < 0) && (gTrackData.slots[i].flags & 2)) {
            gTrackData.slotIndex = i;
        }
        for (j = 0; j < 20; j++) {
            gTrackData.slots[i].unk6[j] = 0;
        }
        td = &gTrackData;
        td->slots[i].unk4 = 0x2D;
        gTrackData.slots[i].unk2 = 0x2D;
    }
    if (gTrackData.markerSegment < 0) {
        gTrackData.markerSegment = 0;
    }
    if (gTrackData.firstSegment < 0) {
        gTrackData.firstSegment = 0;
    }
    if (gTrackData.slotIndex < 0) {
        gTrackData.slotIndex = 0;
    }
}

