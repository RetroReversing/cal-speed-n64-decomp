#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void *memset(void *dst, int value, unsigned int count);

typedef struct {
    f32 v[9];
} KeyVals;

typedef struct {
    u16 time;
    u16 linear;
    KeyVals vals;
    f32 tension;
    f32 continuity;
    f32 bias;
} Key;

typedef struct {
    u8 pad0[6];
    s16 count;
} KeyInfo;

typedef struct {
    s32 kind;
    KeyInfo *info;
} KeyAnim;

void func_800596FC(KeyAnim *anim, f32 t, Key *keys, KeyVals *out) {
    s32 last = anim->info->count - 1;
    s32 i = 0;
    Key *k0;
    Key *k1;
    Key *prev;
    Key *next;
    s32 t0, t1, dt;
    f64 s;
    f32 s2, s3, h2f;
    f64 h1, h2, h3, h4;
    f64 inA, inB, outA, outB;
    f64 inScale, outScale;
    f64 d, tin, tout;
    s32 j;

    if (last < 0) {
        memset(out, 0, sizeof(KeyVals));
        return;
    }
    for (i = 0; i <= last; i++) {
        if (t < keys[i].time) {
            break;
        }
    }
    if (i > 0) {
        i--;
    }
    if (i >= last) {
        *out = keys[last].vals;
        return;
    }
    k0 = &keys[i];
    k1 = k0 + 1;
    t0 = k0->time;
    t1 = k1->time;
    dt = t1 - t0;
    t -= t0;
    s = t / (f32) dt;
    if (k1->linear != 0) {
        for (i = 0; i < 9; i++) {
            f64 delta = s * (k1->vals.v[i] - k0->vals.v[i]);

            out->v[i] = k0->vals.v[i] + delta;
        }
        return;
    }
    prev = NULL;
    next = NULL;
    if (i != 0) {
        prev = &k0[-1];
    }
    if (i < last - 1) {
        next = &k0[2];
    }
    s2 = s * s;
    s3 = s * s2;
    h2f = s2 * 3.0 - s3 - s3;
    h1 = 1.0 - h2f;
    h2 = h2f;
    h3 = s3 - s2 - s2 + s;
    h4 = s3 - s2;
    inA = (1.0 - k0->tension) * (k0->continuity + 1.0) * (k0->bias + 1.0);
    inB = (1.0 - k0->tension) * (1.0 - k0->continuity) * (1.0 - k0->bias);
    outA = (1.0 - k1->tension) * (1.0 - k1->continuity) * (k1->bias + 1.0);
    outB = (1.0 - k1->tension) * (k1->continuity + 1.0) * (1.0 - k1->bias);
    if (prev != NULL) {
        inScale = (f64) dt / (f64) (t1 - prev->time);
    }
    if (next != NULL) {
        outScale = (f64) dt / (f64) (next->time - t0);
    }
    for (j = 0; j < 9; j++) {
        d = k1->vals.v[j] - k0->vals.v[j];
        if (prev != NULL) {
            tin = inScale * (inA * (k0->vals.v[j] - prev->vals.v[j]) + inB * d);
        } else {
            tin = (inA + inB) * 0.5 * d;
        }
        if (next != NULL) {
            tout = outScale * (outA * d + outB * (next->vals.v[j] - k1->vals.v[j]));
        } else {
            tout = (outA + outB) * 0.5 * d;
        }
        out->v[j] = k0->vals.v[j] * h1 + k1->vals.v[j] * h2 + tin * h3 + tout * h4;
    }
}

