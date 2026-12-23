#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void mulMat3Vec3(void *, void *, void *);
void multiplyVec3ByMat3(void *, void *, void *);
f32 normalizeHorizontalVec(void *);
extern u32 D_8008197C[];
extern f32 D_800C95B0[];
extern s8 gColorIndex;

/* Pushes the car out of a box zone (bounds in D_8008197C) when it sits inside it, then adds a bounce impulse to its rotation. */
void repelCarFromZone(void *car) {

    f32 basis[10];
    f32 localOffset[3];

    f32 dx;
    f32 dy;
    f32 dz;
    f32 floorY;
    f32 reach;
    s32 zoneIdx;
    s32 zoneCount;
    void *carMat;
    f32 *zone;
    f32 *offset;

    if (gColorIndex == 2) {
        zoneCount = 1; zone = (f32 *)D_8008197C; zoneIdx = 0;
        do {
            offset = localOffset;
            carMat = (char *)car + 0x814;
            dx = *(f32 *)((char *)car + 0x808) - zone[0];
            offset[0] = dx;
            dy = *(f32 *)((char *)car + 0x80C) - zone[1];
            offset[1] = dy;
            dz = *(f32 *)((char *)car + 0x810) - zone[2];
            offset[2] = dz;
            floorY = *(f32 *)((char *)car + 0x6B0);
            reach = floorY + zone[3];
            if (!(reach < fabsf(dx)) && !(reach < fabsf(dz)) && !((floorY + zone[4]) < dy)) {
      f32 localPos[4];
                offset[1] = 0.0f;
                mulMat3Vec3(offset, localPos, carMat);
                if (!((*(f32 *)((char *)car + 0xF0) + zone[3]) < localPos[2]) && !(localPos[2] < (*(f32 *)((char *)car + 0x108) - zone[3])) && !((*(f32 *)((char *)car + 0xE8) + zone[3]) < localPos[0]) && !(localPos[0] < (*(f32 *)((char *)car + 0xF4) - zone[3]))) {
      f32 localVel[3];
                    normalizeHorizontalVec(offset);
                    basis[3] = offset[0];
                    basis[4] = offset[1];
                    basis[5] = offset[2];
                    basis[6] = D_800C95B0[0];
                    basis[7] = D_800C95B0[1];
                    basis[8] = D_800C95B0[2];
                    basis[0] = -offset[2];
                    basis[1] = 0;
                    basis[2] = offset[0];
                    mulMat3Vec3((char *)car + 0x23C, localVel, basis);
                    if (!(localVel[1] >= 0.0f)) {
      f32 impulse[3];
                        do { do { *(f32 *)((char *)car + 0x248) = (f32)((offset[0] * 0.08f) + *(f32 *)((char *)car + 0x248)); } while (0); } while (0);
                        *(f32 *)((char *)car + 0x24C) = (f32)((offset[1] * 0.08f) + *(f32 *)((char *)car + 0x24C));
                        *(f32 *)((char *)car + 0x250) = (f32)((offset[2] * 0.08f) + *(f32 *)((char *)car + 0x250));
                        impulse[1] = -localVel[1] * *(f32 *)((char *)car + 0x614) * *(f32 *)((char *)car + 0x698) * 0.6f;
                        impulse[2] = -localVel[2] * *(f32 *)((char *)car + 0x614) * *(f32 *)((char *)car + 0x698) * 0.2f;
                        impulse[0] = -localVel[0] * *(f32 *)((char *)car + 0x614) * *(f32 *)((char *)car + 0x698) * 0.2f;
                        multiplyVec3ByMat3(impulse, offset, basis);
                        mulMat3Vec3(offset, impulse, carMat);
                        *(f32 *)((char *)car + 0x11C) = (f32)(*(f32 *)((char *)car + 0x11C) + impulse[0]);
                        *(f32 *)((char *)car + 0x120) = (f32)(*(f32 *)((char *)car + 0x120) + impulse[1]);
                        *(f32 *)((char *)car + 0x124) = (f32)(*(f32 *)((char *)car + 0x124) + impulse[2]);
                    }
                }
            }
            zoneIdx += 1;
        } while (zoneIdx < zoneCount);
    }
}
