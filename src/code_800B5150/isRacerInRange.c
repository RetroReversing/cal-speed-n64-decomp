#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

extern u8 gRacerRecords[];

/* Returns 1 if the racer is within radius plus an 11.2 margin of point; stores the squared distance minus the squared range in outDistSq when it is not NULL. */ s32 isRacerInRange(s16 racerIndex, void *point, f32 radius, f32 *outDistSq) {
    f32 sp0[3];
    f32 temp_ft0;
    f32 distSqDelta;
    f32 temp_ft1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 inRange;
    void *racer;

    racer = (racerIndex * 0x2C8) + gRacerRecords;
    temp_ft0 = M2C_FIELD(racer, f32 *, 0) - M2C_FIELD(point, f32 *, 0);
    do { sp0[0] = temp_ft0;
    temp_fv1 = M2C_FIELD(racer, f32 *, 4) - M2C_FIELD(point, f32 *, 4);
    sp0[1] = temp_fv1;
    temp_ft1 = M2C_FIELD(racer, f32 *, 8) - M2C_FIELD(point, f32 *, 8);
    temp_fv0 = radius + 11.2f;
    sp0[2] = temp_ft1;
    distSqDelta = ((temp_ft0 * temp_ft0) + (temp_fv1 * temp_fv1) + (temp_ft1 * temp_ft1)) - (temp_fv0 * temp_fv0);
    if (outDistSq != NULL) {
        *outDistSq = distSqDelta;
    }
    inRange = 1;
    if (!(distSqDelta <= 0.0f)) {
        inRange = 0;
    } } while (0);
    return inRange;
}

