#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[6]; } Slot_80153258;
extern Slot_80153258 gTrackPathHeaders[];
extern s16 gTrackFirstSegment;
typedef struct { s16 cur; u8 pad[0x2C]; s16 start[1][40]; } TrackStarts;

/* Returns the next segment index on a track path; at the path's last segment it wraps to that path's start segment in the current start table, else segment + 1. */ s16 getNextSegmentIndex(s16 segment, s16 path) {
    TrackStarts *starts;
    s16 *startRow;
    s32 rowOffset;
    if (segment == (gTrackPathHeaders[path].f0 - 1)) {
        starts = (TrackStarts *) &gTrackFirstSegment;
        rowOffset = starts->cur * 80;
        startRow = starts->start[0];
        return *(s16 *) ((u8 *) (startRow + path) + rowOffset);
    }
    return segment + 1;
}

