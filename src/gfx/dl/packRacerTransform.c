#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 racerBodies[];
extern u8 D_801531D8[];
extern u8 D_801531DC[];

/* Packs a racer transform (nine rotation floats, then the position, relative to the racer body unless absolute is set) into a 16-word N64 Mtx; returns 0 when the position is out of range. */ s32 packRacerTransform(s32 racerIdx, f32 *xform, s32 *mtx, s32 absolute) {
    f32 *m;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 X;
    s32 yFix;
    s32 zFix;
    
    
    s32 bodyOff;

    m = xform;
    if (absolute != 0) {
        dx = m[9];
        dy = m[10];
        dz = m[11];
    } else {
        bodyOff = racerIdx * 0x30;
        dx = m[9] - *(f32 *)(racerBodies + bodyOff);
        dy = m[10] - *(f32 *)(D_801531D8 + bodyOff);
        dz = m[11] - *(f32 *)(D_801531DC + bodyOff);
    }
    if ((dx <= -2048.0f) | (dx >= 2048.0f)) {
        return 0;
    }
    if ((dy <= -2048.0f) | (dy >= 2048.0f)) {
        return 0;
    }
    if ((dz <= -2048.0f) | (dz >= 2048.0f)) {
        return 0;
    }
    zFix = (s32) (dx * 1048576.0f);
    yFix = (s32) (dy * 1048576.0f);
mtx[6] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
mtx[14] = (zFix << 16) | (yFix & 0xFFFF);
zFix = (s32) (dz * 1048576.0f);
mtx[7] = (zFix & 0xFFFF0000) | 1;
mtx[15] = zFix << 16;

    zFix = (s32) (m[0] * 65536.0f);
    yFix = (s32) (m[1] * 65536.0f);
    mtx[0] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[8] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (m[2] * 65536.0f);
    mtx[1] = zFix & 0xFFFF0000;
    mtx[9] = zFix << 16;
    zFix = (s32) (m[3] * 65536.0f);
    yFix = (s32) (m[4] * 65536.0f);
    mtx[2] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[10] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (m[5] * 65536.0f);
    mtx[3] = zFix & 0xFFFF0000;
    mtx[11] = zFix << 16;
    zFix = (s32) (m[6] * 65536.0f);
    yFix = (s32) (m[7] * 65536.0f);
    mtx[4] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[12] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (m[8] * 65536.0f);
    mtx[5] = zFix & 0xFFFF0000;
    mtx[13] = zFix << 16;
    return 1;
}
