#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[6]; } Slot_80153258;
extern Slot_80153258 gTrackPathHeaders[];
extern s16 gTrackFirstSegment;
typedef struct { s16 cur; u8 pad[0x2C]; s16 start[1][40]; } TrackStarts;
/* Returns the segment before segmentIndex on the racer's path; wraps to the path's last segment when segmentIndex is the path's start. */ s16 getPrevSegmentIndex(s16 segmentIndex, s16 pathIndex) {
    TrackStarts *trackStarts;
    s16 *startRow;
    s32 rowOffset;
    if (segmentIndex == 0) {
        if (gTrackFirstSegment > 0) { return 0; }
        goto last;
    }
    trackStarts = (TrackStarts *) &gTrackFirstSegment;
    rowOffset = trackStarts->cur * 80;
    startRow = trackStarts->start[0];
    if (segmentIndex == *(s16 *) ((u8 *) (startRow + pathIndex) + rowOffset)) {
last:
        return gTrackPathHeaders[pathIndex].f0 - 1;
    }
    return segmentIndex - 1;
}

