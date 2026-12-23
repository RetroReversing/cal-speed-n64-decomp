#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
f32 clampScaledValue(s32, f32, f32); /* matched callee */
extern s8 gMirrorMode;

/* Eases the racer's steering angle towards the stick input, scaling it down at high speed, and mirrors it when gMirrorMode is set. */ void updateSteeringAngle(void *racer, void *ctrl) {
    f32 steer;
    f32 x;
    f32 a;
    f32 speedScale;
    f32 d;

    steer = *(f32 *)((s8 *)racer + 0x710);
    x = clampScaledValue(*(s8 *)((s8 *)ctrl + 8), (f32) *(s8 *)((s8 *)ctrl + 0xA) * 0.95f, 1.0f);
    if (*(s16 *)((s8 *)ctrl + 0x10) == -3) {
        if (x < -0.042857144f) {
            x += 0.042857144f;
        } else if (x > 0.042857144f) {
            x -= 0.042857144f;
        } else {
            x = 0.0f;
        }
    } else {
        a = (x >= 0.0f) ? x : -x;
        x *= a;
        speedScale = *(f32 *)((s8 *)racer + 0x438);
        if (speedScale > 100.0f) {
            speedScale = 100.0f / speedScale;
            if (a < 0.5f) {
                x *= speedScale;
            } else {
                x *= (2.0f * a - 1.0f) * (1.0f - speedScale) + speedScale;
            }
        }
    }
    d = x - steer;
    if (d > 0.005f) {
        steer = x - 0.005f;
    } else if (d < -0.005f) {
        steer = x + 0.005f;
    } else {
        d = x + steer;
        steer = d * 0.5f;
    }
    if (gMirrorMode == 1) {
        steer = -steer;
    }
    *(f32 *)((s8 *)racer + 0x710) = steer;
}

