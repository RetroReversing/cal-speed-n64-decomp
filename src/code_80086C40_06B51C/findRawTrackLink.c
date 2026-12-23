#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s16 x, y, z;
} Vec3s;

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

extern u16 gTrackPointCount[];
extern Vec3s *gRawTrackPoints;
extern IndexedRow gTrackSegmentTable[];

/* Walks the raw track points in order from the segment's start, looking for the first point where the path crosses the segment's line within its radius and returns that point; if the walk finds no crossing it returns the nearest point. */ s16 findRawTrackLink(s16 segmentIdx) {
    f32 offsetAndDir[4];
    f32 minDistSq;
    f32 distSq;
    f32 prevDistSq;
    s16 step;
    s16 pointIdx;
    s16 crossSide;
    s16 prevCrossSide;
    s16 nearestPoint;

    minDistSq = 1e20f;
    offsetAndDir[2] = gTrackSegmentTable[segmentIdx].mC;
    offsetAndDir[3] = gTrackSegmentTable[segmentIdx].m14;
    for (step = -1, pointIdx = 0; step < gTrackPointCount[0]; step++) {
        if (pointIdx == gTrackPointCount[0]) {
            pointIdx = 0;
        }
        offsetAndDir[0] = gRawTrackPoints[pointIdx].x - gTrackSegmentTable[segmentIdx].m0;
        offsetAndDir[1] = gRawTrackPoints[pointIdx].z - gTrackSegmentTable[segmentIdx].m8;
        distSq = offsetAndDir[0] * offsetAndDir[0] + offsetAndDir[1] * offsetAndDir[1];
        crossSide = 1;
        if (offsetAndDir[0] * offsetAndDir[2] + offsetAndDir[1] * offsetAndDir[3] < 0.0f) {
            crossSide = -1;
        }
        if (distSq < minDistSq) {
            minDistSq = distSq;
            nearestPoint = pointIdx;
        }
        if (step >= 0 && distSq <= gTrackSegmentTable[segmentIdx].m18 && prevDistSq <= gTrackSegmentTable[segmentIdx].m18 && crossSide != prevCrossSide) {
            break;
        }
        pointIdx++;
        prevDistSq = distSq;
        prevCrossSide = crossSide;
    }
    if (step == gTrackPointCount[0]) {
        return nearestPoint;
    }
    return pointIdx;
}

