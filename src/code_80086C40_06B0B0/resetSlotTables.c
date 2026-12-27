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

extern TrackData *gTrackDataDefaults;
extern TrackData gTrackData;

/* Copies the default track data, then resets every slot's flags and marker, first-segment and slot indices (defaulting to 0 when none is found). */ void resetSlotTables(void) {
    s16 segment;
    s16 entry;
    s16 pass;
    TrackData *track;

    gTrackData = *gTrackDataDefaults;
    gTrackData.markerSegment = gTrackData.firstSegment = gTrackData.slotIndex = -1;
    gTrackData.unk0 = 0x5A;
    for (segment = 0; segment < gTrackData.segmentCount; segment++) {
        for (pass = 0; pass < 3; pass++) {
        }
        if ((gTrackData.markerSegment < 0) && (gTrackData.slots[segment].flags & 1)) {
            gTrackData.markerSegment = segment;
        }
        if ((gTrackData.firstSegment < 0) && (gTrackData.slots[segment].flags & 4)) {
            gTrackData.firstSegment = segment;
        }
        if ((gTrackData.slotIndex < 0) && (gTrackData.slots[segment].flags & 2)) {
            gTrackData.slotIndex = segment;
        }
        for (entry = 0; entry < 20; entry++) {
            gTrackData.slots[segment].unk6[entry] = 0;
        }
        track = &gTrackData;
        track->slots[segment].unk4 = 0x2D;
        gTrackData.slots[segment].unk2 = 0x2D;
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

