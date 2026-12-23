#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gTrackPointCount;
extern s32 gTrackSlots;
typedef struct { u16 f0; u8 pad[6]; } Slot_80153258;
extern Slot_80153258 gTrackPathHeaders[];
extern s16 gTrackFirstSegment;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern IndexedRow gTrackStartTable[];
typedef struct { u8 pad0[4]; s8 next; u8 pad5; u16 start; u8 pad8[2]; u16 count; u8 padC[4]; } TrackSlot;
typedef struct { s16 cur; u8 pad[0x2C]; s16 start[1][40]; } TrackStarts;

/* Counts how many path points lie between point startIndex and the target, going forward
 * along the track. A kind of 0 uses the lap path lists; kind < 0 uses gTrackStartTable; any other
 * kind recurses through the track slot chain. segment is the lap/segment being measured. */
/* Counts track points from startIndex forward to the target on the given segment. kind 0 reads gTrackPathHeaders, a negative pathIndex reads gTrackStartTable, and other kinds recurse through the gTrackSlots chain. */ s32 countPointsToTarget(u8 kind, s32 pathIndex, s32 startIndex, s32 segment) {
    TrackStarts *starts;
    s16 *startRow;
    s32 rowOff;
    s32 segStart;
    s32 dist;
    s32 entry;
    s32 e;
    s32 x;
    s32 rowOff2;
    s16 *startRow2;

    if (kind == 0) {
        starts = (TrackStarts *) &gTrackFirstSegment;
        rowOff = segment * 80;
        startRow = starts->start[0];
        segStart = *(s16 *) ((u8 *) (startRow + pathIndex) + rowOff);
        if (segStart < startIndex) {
            dist = gTrackPathHeaders[pathIndex].f0 - startIndex + segStart;
            if (segment >= gTrackFirstSegment) {
                rowOff = gTrackFirstSegment * 80;
                dist -= *(s16 *) ((u8 *) (startRow + pathIndex) + rowOff);
            }
            return dist;
        }
        return segStart - startIndex;
    }
    if (pathIndex < 0) {
        entry = gTrackStartTable[segment].m0;
        if (entry < startIndex) {
            e = gTrackPointCount - startIndex + entry;
            if (segment >= gTrackFirstSegment) {
                e -= gTrackStartTable[gTrackFirstSegment].m0;
            }
            return e;
        }
        return entry - startIndex;
    }
    starts = (TrackStarts *) &gTrackFirstSegment;
    rowOff2 = segment * 80;
    startRow2 = &starts->start[0][4];
    x = *(s16 *) ((u8 *) (startRow2 + pathIndex) + rowOff2);
    if (x >= 0) {
        if (x >= startIndex) {
            return x - startIndex;
        }
    }
    return ((TrackSlot *) gTrackSlots)[pathIndex].count - startIndex
        + countPointsToTarget(kind, ((TrackSlot *) gTrackSlots)[pathIndex].next,
                              ((TrackSlot *) gTrackSlots)[pathIndex].start, segment);
}
