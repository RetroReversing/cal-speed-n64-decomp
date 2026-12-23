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

extern f32 D_8007D484;

typedef struct {
    void *m0;
    char pad4[0x43E];
    s16 m442;
    char pad444[0x3C];
    f32 m480;
    f32 m484;
} Rec_func_8008E748_arg0;

/* Looks up the ratio for the car's current gear (s16 at 0x442) in its ratio table (pointer at 0x0), stores it at 0x480, and stores that ratio times the value at 0xA8 in 0x484. */ void updateGearRatios(void *arg0) {
    f32 gearRatio;

    gearRatio = D_8007D484 * M2C_FIELD((((((Rec_func_8008E748_arg0 *) arg0)->m442) * 4) + (((Rec_func_8008E748_arg0 *) arg0)->m0)), f32 *, 0xC0);
    (((Rec_func_8008E748_arg0 *) arg0)->m480) = gearRatio;
    (((Rec_func_8008E748_arg0 *) arg0)->m484) = (f32) (gearRatio * M2C_FIELD((((Rec_func_8008E748_arg0 *) arg0)->m0), f32 *, 0xA8));
}

