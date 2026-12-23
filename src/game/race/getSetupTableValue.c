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

extern f32 D_8007D088;
extern f32 D_8007D188;
extern f32 D_8007D47C;

/* Returns the setup table value at index, times the global scale. arg0 is unused. */ /* Returns entry index of the setup table, scaled by the global scale factor. arg0 is unused. */ /* Returns setup table entry index, scaled by the global scale. arg0 is unused. */ f32 getSetupTableValue(s32 unusedArg, s32 index) {
    f32 temp_fv1;
    s32 tableIndex;

    tableIndex = index;
    temp_fv1 = *(&D_8007D188 + tableIndex);
    return (*(&D_8007D088 + tableIndex) + ((temp_fv1 - temp_fv1) * 31.0559f)) * D_8007D47C;
}

