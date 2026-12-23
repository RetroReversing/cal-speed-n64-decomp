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

/* Returns 1 when obj's x and z position is within 5.5 units in x and 9.0 units in z of racer record racerIndex (its y is not checked), else 0. */ s32 isObjectNearRacer(s16 racerIndex, void *obj) {
    f32 pos[3];
    f32 delta[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_fv1;
    s32 nearRacer;
    void *racer;

    temp_ft1 = M2C_FIELD(obj, f32 *, 0x2C);
    pos[0] = temp_ft1;
    temp_fv1 = M2C_FIELD(obj, f32 *, 0x30);
    pos[1] = temp_fv1;
    temp_ft0 = M2C_FIELD(obj, f32 *, 0x34);
    racer = (racerIndex * 0x2C8) + gRacerRecords;
    pos[2] = temp_ft0;
    temp_ft1_2 = temp_ft1 - M2C_FIELD(racer, f32 *, 0);
    delta[0] = temp_ft1_2;
    delta[1] = temp_fv1 - M2C_FIELD(racer, f32 *, 4);
    temp_ft0_2 = temp_ft0 - M2C_FIELD(racer, f32 *, 8);
    nearRacer = 0;
    delta[2] = temp_ft0_2;
    if ((fabsf(temp_ft0_2) < 9.0f) && (fabsf(temp_ft1_2) < 5.5f)) {
        nearRacer = 1;
    }
    return nearRacer;
}

