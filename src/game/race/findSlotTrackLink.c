#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z, w;
} Vec4s;

typedef struct {
    u16 count;
    Vec4s *points;
} PointList;

typedef struct {
    f32 m0;
    char pad4[0x4];
    f32 m8;
    f32 mC;
    char pad10[0x4];
    f32 m14;
    s32 m18;
    char pad1C[0x34];
} IndexedRow;

extern PointList gTrackPathHeaders[];
extern IndexedRow gTrackSegmentTable[];

/* Walks the points of a track path looking for where it crosses the given track segment's side, and returns that point index (or the closest point if none crosses). */ s16 findSlotTrackLink(s16 segIdx, s16 pathIdx) {
    f32 offset[4];
    f32 bestDistSq;
    f32 distSq;
    f32 prevDistSq;
    s16 step;
    s16 pointIdx;
    s16 sideSign;
    s16 prevSideSign;
    s16 bestPoint;

    bestDistSq = 1e20f;
    offset[2] = gTrackSegmentTable[segIdx].mC;
    offset[3] = gTrackSegmentTable[segIdx].m14;
    for (step = -1, pointIdx = 0; step < gTrackPathHeaders[pathIdx].count; step++) {
        if (pointIdx == gTrackPathHeaders[pathIdx].count) {
            pointIdx = 0;
        }
        offset[0] = gTrackPathHeaders[pathIdx].points[pointIdx].x - gTrackSegmentTable[segIdx].m0;
        offset[1] = gTrackPathHeaders[pathIdx].points[pointIdx].z - gTrackSegmentTable[segIdx].m8;
        distSq = offset[0] * offset[0] + offset[1] * offset[1];
        sideSign = 1;
        if (offset[0] * offset[2] + offset[1] * offset[3] < 0.0f) {
            sideSign = -1;
        }
        if (distSq < bestDistSq) {
            bestDistSq = distSq;
            bestPoint = pointIdx;
        }
        if (step >= 0 && distSq <= gTrackSegmentTable[segIdx].m18 && prevDistSq <= gTrackSegmentTable[segIdx].m18 && sideSign != prevSideSign) {
            break;
        }
        pointIdx++;
        prevDistSq = distSq;
        prevSideSign = sideSign;
    }
    if (step == gTrackPathHeaders[pathIdx].count) {
        return bestPoint;
    }
    return pointIdx;
}

