#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 sqrtf(f32);
extern f32 gYawDirX;
extern f32 gYawDirZ;
extern s8 gMirrorMode;

/* Fills a 4x4 matrix with a yaw rotation around Y, taken from the (gYawDirX, gYawDirZ) direction. The direction is mirrored in X when gMirrorMode is set, and falls back to the identity yaw when it is near zero. */
void setYawMatrixFromDir(f32 *matrix) {
    f32 dirX;
    f32 dirZ;
    f32 len;

    dirX = gYawDirX;
    if (gMirrorMode != 0) {
        dirX = -dirX;
    }
    dirZ = gYawDirZ;
    len = sqrtf(dirX * dirX + dirZ * dirZ);
    if (len < 0.001f) {
        dirZ = 1.0f;
        dirX = 0.0f;
    } else {
        dirX /= len;
        dirZ /= len;
    }
    matrix[4] = 0;
    matrix[1] = 0;
    matrix[9] = 0;
    matrix[2] = dirX;
    matrix[6] = 0;
    matrix[0] = -dirZ;
    matrix[8] = -dirX;
    matrix[10] = -dirZ;
    matrix[5] = 1.0f;
}
