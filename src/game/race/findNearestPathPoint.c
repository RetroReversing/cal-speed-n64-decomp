#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern char gTrackPathHeaders[];
extern char gTrackPaths[];

/* Returns the index of the point on track path pathIndex that is nearest to pos, comparing squared distances. */ s16 findNearestPathPoint(s16 *pos, s16 pathIndex) {
    s32 bestIndex;
    f32 minDist2;
    f32 dist2;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 i;

    minDist2 = 1e20f;
    for (i = 0; i < *(u16 *)(gTrackPathHeaders + pathIndex * 8); i++) {
            s16 *point = (s16 *)(*(u8 **)(gTrackPaths + pathIndex * 8) + i * 8);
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

