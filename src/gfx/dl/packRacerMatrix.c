#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 racerBodies[];
extern u8 D_801531D8[];
extern u8 D_801531DC[];

/* Packs a racer's 3x3 rotation and its position (relative to the racer body unless absolute is set) into a 16-word N64 Mtx; returns 0 when the offset is out of range. */ s32 packRacerMatrix(s32 racerIdx, f32 *rot, f32 *pos, s32 *mtx, s32 absolute) {
    f32 dx;
    f32 dy;
    f32 dz;
    s32 yFix;
    s32 zFix;
    s32 bodyOff;

    if (absolute != 0) {
        dx = pos[0];
        dy = pos[1];
        dz = pos[2];
    } else {
        bodyOff = racerIdx * 0x30;
        dx = pos[0] - *(f32 *)(racerBodies + bodyOff);
        dy = pos[1] - *(f32 *)(D_801531D8 + bodyOff);
        dz = pos[2] - *(f32 *)(D_801531DC + bodyOff);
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

    zFix = (s32) (rot[0] * 65536.0f);
    yFix = (s32) (rot[4] * 65536.0f);
    mtx[0] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[8] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (rot[8] * 65536.0f);
    mtx[1] = zFix & 0xFFFF0000;
    mtx[9] = zFix << 16;
    zFix = (s32) (rot[1] * 65536.0f);
    yFix = (s32) (rot[5] * 65536.0f);
    mtx[2] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[10] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (rot[9] * 65536.0f);
    mtx[3] = zFix & 0xFFFF0000;
    mtx[11] = zFix << 16;
    zFix = (s32) (rot[2] * 65536.0f);
    yFix = (s32) (rot[6] * 65536.0f);
    mtx[4] = (zFix & 0xFFFF0000) | ((u32) yFix >> 16);
    mtx[12] = (zFix << 16) | (yFix & 0xFFFF);
    zFix = (s32) (rot[10] * 65536.0f);
    mtx[5] = zFix & 0xFFFF0000;
    mtx[13] = zFix << 16;
    return 1;
}

