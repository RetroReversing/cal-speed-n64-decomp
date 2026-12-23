#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 getNextTrackSegment();
f32 getTrackDistance();
extern f32 gTrackLengthBeforeMarker;
extern f32 gTrackLengthTail;
extern s16 gTrackMarkerSegment;
extern s16 gTrackSegmentCount;
typedef struct { s16 a; char pad[0x4E]; } Slot;
typedef struct { f32 f; char pad[0x4C]; } FRow;
extern Slot gTrackStartTable[];
#define F(i) ((FRow *)((char *)&gTrackSegmentCount + 0x50))[i].f

/* Recomputes each track segment length, then totals the lengths before the marker segment and from the tail limit onward. */ void updateTrackDistances(void) {
    s16 *trackTable;
    s16 *limit;
    s32 i;
    s32 passedMarker;
    f32 zeroF;

    passedMarker = 0;
    zeroF = 0.0f;
    gTrackLengthBeforeMarker = zeroF;
    gTrackLengthTail = zeroF;
    trackTable = &gTrackSegmentCount;
    i = 0;
    if (i < *trackTable) {
        limit = trackTable - 3;
        do {
            F(i) = getTrackDistance(gTrackStartTable[i].a, gTrackStartTable[getNextTrackSegment(i)].a);
            if (i > 0 && gTrackMarkerSegment == i) {
                passedMarker = 1;
            }
            if (passedMarker == 0) {
                gTrackLengthBeforeMarker += F(i);
            }
            if (i >= limit[0]) {
                gTrackLengthTail += F(i);
            }
            i++;
        } while (i < limit[3]);
    }
}

