#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x34];
    f32 f34;
    f32 f38;
    f32 f3C;
    char pad40[0x4];
    s16 s44;
    char pad46[0x6];
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
} Obj;

f32 sqrtf(f32);
void walkObjectChain(s32, void *, s32 *);
extern u16 D_80134838;
extern s32 gObjectPool;

/**
 * one comment; body unchanged
 */
void findNearestObjectInBox(Obj *arg0, f32 *arg1, s32 *arg2, f32 *arg3, s32 *arg4, s32 *arg5) {
    f32 d[3];
    f32 v;
    s32 sp20;

    for (;;) {
        if (D_80134838 & 0x2000) {
            sp20 = 0;
            walkObjectChain(gObjectPool, &arg0->f34, &sp20);
        }
        d[0] = arg1[0] - arg0->f34;
        d[1] = arg1[1] - arg0->f38;
        d[2] = arg1[2] - arg0->f3C;
        if (arg0->f4C <= d[0] && d[0] <= arg0->f58 && arg0->f50 <= d[1] && d[1] <= arg0->f5C && arg0->f54 <= d[2] && d[2] <= arg0->f60) {
            v = sqrtf(d[0] * d[0] + d[2] * d[2]);
            if (arg0->f5C * 0.75f < d[1]) {
                v += d[1] - arg0->f50;
            }
            if (*arg2 < 0 || v < *arg3) {
                *arg2 = *arg5;
                *arg4 = (s32) (arg0 - (Obj *) gObjectPool);
                *arg3 = v;
            }
        }
        if (arg0->s44 >= 0) {
            *arg5 += 1;
            arg0 = (Obj *) gObjectPool + arg0->s44;
        } else {
            break;
        }
    }
}

