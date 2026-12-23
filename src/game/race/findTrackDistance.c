#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"

extern u16 gTrackPointCount[];
extern s32 gTrackSlots;
extern s16 gTrackFirstSegment;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern IndexedRow gTrackStartTable[];
/* Converts a segment and position into a distance along the track, relative to refPosition. A negative segment wraps the distance around the lap; otherwise it recurses into the slot's segment. */ void findTrackDistance(s32 segment, s32 position, s32 refPosition, s32 *outSegment, s32 *outDistance) {
    s8 *slot;

    s16 *startIndexPtr; s16 *indexPtr; s32 delta; s32 total;
    if (segment < 0) {
        delta = position - refPosition;
        *outSegment = segment;
        *outDistance = delta;
        startIndexPtr = &gTrackFirstSegment;
        if (position < gTrackStartTable[*startIndexPtr].m0) {
            if (delta < 0) *outDistance = 0;
        } else if (delta < gTrackStartTable[*startIndexPtr].m0) {
            indexPtr = startIndexPtr;
            do {
                total = *outDistance + (gTrackPointCount[0] - gTrackStartTable[*indexPtr].m0);
                *outDistance = total;
            } while (total < gTrackStartTable[*indexPtr].m0);
        }

    } else {
        if (position >= refPosition) {
            *outSegment = segment;
            *outDistance = position - refPosition;
            return;
        }
        slot = (s8 *)(segment * 0x10) + gTrackSlots;
        findTrackDistance(*(s8 *)slot, *(u16 *)(slot + 2), refPosition - position, outSegment, outDistance);
    }
}

