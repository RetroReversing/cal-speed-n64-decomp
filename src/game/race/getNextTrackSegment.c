#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 gTrackFirstSegment;
extern s16 gTrackSegmentCount;

/* Returns the following track segment, wrapping from the last segment back to gTrackFirstSegment. */ int getNextTrackSegment(s32 segment) {
    int next;

    if (segment != (gTrackSegmentCount - 1)) {
        next = segment + 1;
        return next;
    }
    next = gTrackFirstSegment;
    return next;
}

