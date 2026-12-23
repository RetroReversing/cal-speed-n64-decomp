#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gTrackPointCount[];
extern s32 gTrackSlots;
typedef struct { u16 f0; u8 pad[6]; } Slot_80153258;
extern Slot_80153258 gTrackPathHeaders[];
extern s16 gTrackFirstSegment;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern IndexedRow gTrackStartTable[];
typedef struct { s16 cur; u8 pad[0x2C]; s16 start[1][40]; } TrackStarts;

/* Moves a position forward by delta along a path or slot chain, wrapping at the end of the lap. */ void advanceTrackPosition(u8 slotMode, s32 segment, s32 offset, s32 delta, s32 *outSegment, s32 *outOffset) {
    s8 *slot;
    s16 *startIndexPtr;
    TrackStarts *starts;
    s16 *startRow;
    s32 slotLength;
    s32 rowOffset;
    s32 remainder;

    if (slotMode == 0 || segment < 0) {
        *outSegment = segment;
        *outOffset = offset + delta;
        if (slotMode != 0) {
            while (*outOffset >= gTrackPointCount[0]) {
                startIndexPtr = &gTrackFirstSegment;
                *outOffset = *outOffset - gTrackPointCount[0] + gTrackStartTable[*startIndexPtr].m0;
            }
        } else {
            while (*outOffset >= gTrackPathHeaders[segment].f0) {
                starts = (TrackStarts *) &gTrackFirstSegment;
                startRow = starts->start[0];
                remainder = *outOffset - gTrackPathHeaders[segment].f0;
                rowOffset = starts->cur * 80;
                *outOffset = remainder + *(s16 *) ((u8 *) (startRow + segment) + rowOffset);
            }
        }
    } else {
        slot = (s8 *)(segment * 0x10) + gTrackSlots;
        slotLength = *(u16 *)(slot + 0xA);
        if (offset + delta < slotLength) {
            *outSegment = segment;
            *outOffset = offset + delta;
            return;
        }
        advanceTrackPosition(slotMode, *(s8 *)(slot + 4), *(u16 *)(slot + 6), delta - slotLength + offset, outSegment, outOffset);
    }
}

