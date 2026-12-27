#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f32 speedLagOffset[];
extern f32 lagVelocity[];
extern s8 D_80141B5D;
f32 sqrtf(f32);
/* Per-car speed lag: compares 1.05x the target speed with the car's actual speed (length of the
 * velocity vector at 0x23C) and integrates the difference into a damped spring. The spring offset
 * and velocity are copied into the car at 0x718 and 0x71C. Both springs reset when the car
 * flags 0x28 in the split-screen modes. */
void updateSpeedLag(void *car, f32 speed) {
    s32 idx;
    f32 targetSpeed;
    f32 actualSpeed;
    f32 lagRate;
    f32 newVel;

    targetSpeed = speed * 1.05f;
    idx = *(s16 *)((s8 *)car + 0x83A);
    if (D_80141B5D < 2 && (*(s8 *)((s8 *)car + 0x4E0) == 0x28 || *(s8 *)((s8 *)car + 0x53C) == 0x28)) {
        speedLagOffset[idx] = 0.0f;
        lagVelocity[idx] = 0.0f;
    } else {
        f32 vx = *(f32 *)((s8 *)car + 0x23C);
        f32 vy = *(f32 *)((s8 *)car + 0x240);
        f32 vz = *(f32 *)((s8 *)car + 0x244);
        actualSpeed = sqrtf(vx * vx + vy * vy + vz * vz);
        lagRate = targetSpeed - actualSpeed;
        if (lagRate < 0.0f) {
            lagRate *= 0.5f;
        }
        newVel = lagVelocity[idx] + lagRate * 0.183f;
        lagVelocity[idx] = newVel;
        if (newVel < -0.75f) {
            speedLagOffset[idx] -= (newVel + 0.75f) / 4.0f;
        } else {
            speedLagOffset[idx] = 0.0f;
        }
    }
    if (lagVelocity[idx] < 0.0f) {
        lagVelocity[idx] = 0.0f;
    } else if (lagVelocity[idx] > 1.0f) {
        lagVelocity[idx] = 1.0f;
    }
    if (speedLagOffset[idx] < 0.0f) {
        speedLagOffset[idx] = 0.0f;
    } else if (speedLagOffset[idx] > 1.0f) {
        speedLagOffset[idx] = 1.0f;
    }
    *(f32 *)((s8 *)car + 0x71C) = lagVelocity[idx];
    *(f32 *)((s8 *)car + 0x718) = speedLagOffset[idx];
}

