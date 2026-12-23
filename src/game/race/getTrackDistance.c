#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
void getNextTrackEntry(s32 slot, s32 index, s32 *outSlot, s32 *outIndex);
typedef struct { s16 x, y, z; } TrackPoint;
typedef struct { s16 m0; char pad2[0x4E]; } IndexedRow;
extern u16 gTrackPointCount;
extern TrackPoint *gRawTrackPoints;
extern s16 gTrackFirstSegment;
extern IndexedRow gTrackStartTable[];

/* Returns the horizontal (XZ) track distance from point fromPt to toPt, wrapping past the end of the raw point list; -1 if the range is invalid. */
f32 getTrackDistance(s32 fromPt, s32 toPt) {
    s32 next;
    f32 delta[3];
    f32 dist;
    s32 endPt;
    s32 i;

    if (toPt < fromPt && toPt < gTrackStartTable[gTrackFirstSegment].m0) {
        return -1.0f;
    }
    if (toPt < fromPt) {
        endPt = gTrackPointCount;
    } else {
        endPt = toPt;
    }
    dist = 0.0f;
    for (i = fromPt; i < endPt; i++) {
        getNextTrackEntry(-1, i, 0, &next);
        delta[0] = gRawTrackPoints[next].x - gRawTrackPoints[i].x;
        delta[1] = gRawTrackPoints[next].y - gRawTrackPoints[i].y;
        delta[2] = gRawTrackPoints[next].z - gRawTrackPoints[i].z;
        delta[1] = 0.0f;
        dist += sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]);
    }
    if (endPt != toPt) {
        for (i = gTrackStartTable[gTrackFirstSegment].m0; i < toPt; i++) {
            getNextTrackEntry(-1, i, 0, &next);
            delta[0] = gRawTrackPoints[next].x - gRawTrackPoints[i].x;
            delta[1] = gRawTrackPoints[next].y - gRawTrackPoints[i].y;
            delta[2] = gRawTrackPoints[next].z - gRawTrackPoints[i].z;
            delta[1] = 0.0f;
            dist += sqrtf(delta[0] * delta[0] + delta[1] * delta[1] + delta[2] * delta[2]);
        }
    }
    return dist;
}
