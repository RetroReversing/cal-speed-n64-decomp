#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gTrackPointCount;
extern u8 *gRawTrackPoints;

/* Returns the index of the track point in gRawTrackPoints nearest to pos, comparing squared distances. */
s16 findNearestRawTrackPoint(s16 *pos) {
    s32 bestIndex;
    f32 minDist2;
    f32 dist2;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 i;

    minDist2 = 1e20f;
    for (i = 0; i < gTrackPointCount; i++) {
        s16 *point = (s16 *)(gRawTrackPoints + i * 6);
        dx = (f32)(point[0] - pos[0]);
        dy = (f32)(point[1] - pos[1]);
        dz = (f32)(point[2] - pos[2]);
        dist2 = dx * dx + dy * dy + dz * dz;
        if (dist2 < minDist2) {
            minDist2 = dist2;
            bestIndex = i;
        }
    }
    return (s16)bestIndex;
}
