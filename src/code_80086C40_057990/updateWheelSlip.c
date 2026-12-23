#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern f32 gWheelSlipScale;

typedef struct {
    u8 pad0[0xA4];
    f32 unkA4;
    u8 padA8[4];
    f32 unkAC;
} Sub;

typedef struct {
    Sub *sub;
    u8 pad4[0x414 - 4];
    f32 unk414;
    u8 pad418[0x442 - 0x418];
    s16 unk442;
    u8 pad444[0x458 - 0x444];
    f32 unk458;
    f32 unk45C;
    u8 pad460[8];
    f32 unk468;
    f32 unk46C;
    f32 unk470;
    f32 unk474;
    f32 unk478;
    f32 unk47C;
    u8 pad480[4];
    f32 unk484;
    u8 pad488[0x694 - 0x488];
    f32 unk694;
} Car;

/* Updates one wheel's slip force and spin speed: free-rolling when the drive mode is 0, otherwise capped by the grip limit from throttle. */
void updateWheelSlip(Car *c) {
    f32 speedScale;
    f32 speedScaleSq;
    f32 throttle;
    f32 maxSlip;

    speedScale = c->unk484;
    speedScaleSq = speedScale * speedScale;
    if (c->unk442 == 0) {
        c->unk478 = 0.0f;
        c->unk468 = 0.0f;
        c->unk47C = c->unk45C;
        c->unk45C += c->unk458 * c->sub->unkA4 * c->unk694;
        c->unk470 = c->unk46C;
        return;
    }
    c->unk47C = c->unk474 * speedScale;
    throttle = c->unk414;
    maxSlip = 0.0f;
    if (throttle < 0.0f) {
        maxSlip = c->sub->unkAC;
    } else if (!(throttle > 0.8f)) {
        maxSlip = (0.8f - throttle) * 1.25f * c->sub->unkAC;
    }
    if (maxSlip < 0.0f) {
        maxSlip = 0.0f;
    }
    maxSlip *= gWheelSlipScale;
    if (c->unk45C > c->unk47C) {
        c->unk478 = maxSlip;
        c->unk45C += (c->unk458 - maxSlip) * c->sub->unkA4 * c->unk694;
        if (c->unk45C < c->unk47C) {
            f32 negSlip = -maxSlip;
            if (c->unk458 < negSlip) {
                c->unk478 = negSlip;
                c->unk45C += (c->unk458 - negSlip) * c->sub->unkA4 * c->unk694;
                c->unk470 = c->unk46C;
            } else {
                c->unk45C = c->unk47C;
                c->unk478 = c->unk458;
                c->unk470 = 1.0f / (1.0f / c->unk46C + speedScaleSq / c->sub->unkA4);
            }
        } else {
            c->unk470 = 1.0f / (1.0f / c->unk46C + speedScaleSq / c->sub->unkA4);
        }
    } else {
        f32 negSlip = -maxSlip;
        c->unk478 = negSlip;
        c->unk45C += (c->unk458 - negSlip) * c->sub->unkA4 * c->unk694;
        if (c->unk45C > c->unk47C) {
            if (maxSlip < c->unk458) {
                c->unk478 = maxSlip;
                c->unk45C += (c->unk458 - maxSlip) * c->sub->unkA4 * c->unk694;
                c->unk470 = c->unk46C;
            } else {
                c->unk45C = c->unk47C;
                c->unk478 = c->unk458;
                c->unk470 = 1.0f / (1.0f / c->unk46C + speedScaleSq / c->sub->unkA4);
            }
        } else {
            c->unk470 = 1.0f / (1.0f / c->unk46C + speedScaleSq / c->sub->unkA4);
        }
    }
    c->unk468 = c->unk478 * c->unk484;
}
