#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s16 gVertBoundsMin[];
extern s16 D_800EC8CE;
extern s16 D_800EC8D0;
extern s16 gVertBoundsMax[];
extern s16 D_800F5F4A;
extern s16 D_800F5F4C;
extern s16 *gBoundsVerts;
extern u16 gBoundsVertCount;

/* Computes the min and max of each axis over the vertex positions, into gVertBoundsMin and gVertBoundsMax. */ void computeVertexBounds(void) {
    s32 vertIdx;
    s32 axis;
    s16 *vert;

    D_800EC8D0 = 0x7FFF;
    D_800EC8CE = 0x7FFF;
    gVertBoundsMin[0] = 0x7FFF;
    D_800F5F4C = -0x7FFF;
    D_800F5F4A = -0x7FFF;
    gVertBoundsMax[0] = -0x7FFF;

    for (vertIdx = 0; vertIdx < gBoundsVertCount; vertIdx++) {
        vert = &gBoundsVerts[vertIdx * 3];
        for (axis = 0; axis < 3; axis++) {
            if (vert[axis] < gVertBoundsMin[axis]) {
                gVertBoundsMin[axis] = vert[axis];
            }
            if (vert[axis] > gVertBoundsMax[axis]) {
                gVertBoundsMax[axis] = vert[axis];
            }
        }

    }
}

