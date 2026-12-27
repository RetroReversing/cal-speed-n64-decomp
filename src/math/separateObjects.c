#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void mulMat3Vec3(void *, void *, void *);
f32 sqrtf(f32);

/* Pushes objA and its partner apart along the unit normal by pushDist, moving each object's offset (at 0x11C) by its rotated push vector. partner is objB, or altObj when both args are the same. */ void separateObjects(void *objA, void *objB, void *altObj, f32 *normal) {
    f32 push[3];
    f32 pushLocal[3];
    f32 sum;
    f32 len;
    f32 pushDist;
    void *partner;
    s32 i;

    partner = objB;
    if (objA == objB) {
        partner = altObj;
    }
    sum = (normal[0] * normal[0]) + (normal[1] * normal[1]) + (normal[2] * normal[2]);
    pushDist = 40000.0f;
    if (sum < 0.0001f) {
        push[0] = pushDist;
        len = 0.0f;
        push[2] = len;
        push[1] = len;
    } else {
        len = sqrtf(sum);
        sum = pushDist / len;
        for (i = 0; i < 3; i++) {
            push[i] = normal[i] * sum;
        }
    }
    mulMat3Vec3(push, pushLocal, (s8 *)objA + 0x814);
    *(f32 *)((s8 *)objA + 0x11C) = *(f32 *)((s8 *)objA + 0x11C) + pushLocal[0];
    *(f32 *)((s8 *)objA + 0x120) = *(f32 *)((s8 *)objA + 0x120) + pushLocal[1];
    *(f32 *)((s8 *)objA + 0x124) = *(f32 *)((s8 *)objA + 0x124) + pushLocal[2];
    mulMat3Vec3(push, pushLocal, (s8 *)partner + 0x814);
    *(f32 *)((s8 *)partner + 0x11C) = *(f32 *)((s8 *)partner + 0x11C) - pushLocal[0];
    *(f32 *)((s8 *)partner + 0x120) = *(f32 *)((s8 *)partner + 0x120) - pushLocal[1];
    *(f32 *)((s8 *)partner + 0x124) = *(f32 *)((s8 *)partner + 0x124) - pushLocal[2];
}

