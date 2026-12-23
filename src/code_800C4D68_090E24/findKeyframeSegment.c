#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Finds the segment of the sorted keys array that contains t, returning its start index and the two linear blend weights for it. */ void findKeyframeSegment(f32 *keys, s32 keyCount, f32 t, s32 *outIndex, f32 *outWeight0, f32 *outWeight1) {
    u8 __repair_frame[8];
    char *keyPtr;
    f32 frac;
    s32 temp_a2;
    s32 segment;

    segment = 0;
    if (keyCount > 0) {
        do { keyPtr = keys; } while (0);
loop_2:
        if (!(t < (*(f32 *)keyPtr))) {
            segment += 1;
            keyPtr += 4;
            if (segment < keyCount) {
                goto loop_2;
            }
        }
    }
    segment = segment - 1;
    if (segment < 0) {
        *outWeight0 = 1.0f;
        *outWeight1 = 0.0f;
        *outIndex = 0;
        return;
    }
    if (segment == (keyCount - 1)) {
        *outWeight0 = 0.0f;
        *outWeight1 = 1.0f;
        *outIndex = keyCount - 2;
        return;
    }
    frac = (t - (M2C_FIELD(((segment * 4) + (s8 *)keys), f32 *, 0))) / (M2C_FIELD(((segment * 4) + (s8 *)keys), f32 *, 4) - (M2C_FIELD(((segment * 4) + (s8 *)keys), f32 *, 0)));
    *outWeight1 = frac;
    *outWeight0 = 1.0f - frac;
    *outIndex = segment;
}

