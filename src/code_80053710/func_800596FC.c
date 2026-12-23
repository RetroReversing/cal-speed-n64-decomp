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

/* Samples a keyed animation channel at time. Linear keys lerp; otherwise a
 * Kochanek-Bartels Hermite spline using each key's tension, continuity and bias. */
void func_800596FC(KeyAnim *anim, f32 time, Key *keys, KeyVals *out) {
    s32 lastKey = anim->info->count - 1;
    s32 seg = 0;
    Key *key0;
    Key *key1;
    Key *prev;
    Key *next;
    s32 time0, time1, span;
    f64 u;
    f32 u2, u3, h01f;
    f64 h00, h01, h10, h11;
    f64 inA, inB, outA, outB;
    f64 inScale, outScale;
    f64 chDelta, tanIn, tanOut;
    s32 ch;

    if (lastKey < 0) {
        memset(out, 0, sizeof(KeyVals));
        return;
    }
    for (seg = 0; seg <= lastKey; seg++) {
        if (time < keys[seg].time) {
            break;
        }
    }
    if (seg > 0) {
        seg--;
    }
    if (seg >= lastKey) {
        *out = keys[lastKey].vals;
        return;
    }
    key0 = &keys[seg];
    key1 = key0 + 1;
    time0 = key0->time;
    time1 = key1->time;
    span = time1 - time0;
    time -= time0;
    u = time / (f32) span;
    if (key1->linear != 0) {
        for (seg = 0; seg < 9; seg++) {
            f64 delta = u * (key1->vals.v[seg] - key0->vals.v[seg]);

            out->v[seg] = key0->vals.v[seg] + delta;
        }
        return;
    }
    prev = NULL;
    next = NULL;
    if (seg != 0) {
        prev = &key0[-1];
    }
    if (seg < lastKey - 1) {
        next = &key0[2];
    }
    u2 = u * u;
    u3 = u * u2;
    h01f = u2 * 3.0 - u3 - u3;
    h00 = 1.0 - h01f;
    h01 = h01f;
    h10 = u3 - u2 - u2 + u;
    h11 = u3 - u2;
    inA = (1.0 - key0->tension) * (key0->continuity + 1.0) * (key0->bias + 1.0);
    inB = (1.0 - key0->tension) * (1.0 - key0->continuity) * (1.0 - key0->bias);
    outA = (1.0 - key1->tension) * (1.0 - key1->continuity) * (key1->bias + 1.0);
    outB = (1.0 - key1->tension) * (key1->continuity + 1.0) * (1.0 - key1->bias);
    if (prev != NULL) {
        inScale = (f64) span / (f64) (time1 - prev->time);
    }
    if (next != NULL) {
        outScale = (f64) span / (f64) (next->time - time0);
    }
    for (ch = 0; ch < 9; ch++) {
        chDelta = key1->vals.v[ch] - key0->vals.v[ch];
        if (prev != NULL) {
            tanIn = inScale * (inA * (key0->vals.v[ch] - prev->vals.v[ch]) + inB * chDelta);
        } else {
            tanIn = (inA + inB) * 0.5 * chDelta;
        }
        if (next != NULL) {
            tanOut = outScale * (outA * chDelta + outB * (next->vals.v[ch] - key1->vals.v[ch]));
        } else {
            tanOut = (outA + outB) * 0.5 * chDelta;
        }
        out->v[ch] = key0->vals.v[ch] * h00 + key1->vals.v[ch] * h01 + tanIn * h10 + tanOut * h11;
    }
}

