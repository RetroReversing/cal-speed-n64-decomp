#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gTrackFirstSegment;
extern s16 gTrackSegmentCount;

/* Returns the preceding track segment, wrapping from the first segment back to the last. */
/* Returns the previous track segment; the first segment (gTrackFirstSegment, or 0) wraps to the last one, gTrackSegmentCount - 1. */ s32 getPrevTrackSegment(s32 segment) {
    int prev;

    if ((segment == gTrackFirstSegment) || (segment == 0)) {
        prev = gTrackSegmentCount - 1;
        return prev;
    }
    prev = segment - 1;
    return prev;
}

