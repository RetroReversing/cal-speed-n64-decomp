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

/* Compares up to count bytes; returns 0 if equal, else the difference of the first mismatching bytes (like compareStringsN). */ s32 compareBytes(u8 *lhs, u8 *rhs, s32 count) {
    s32 left;
    u8 *lhsCur;
    u8 *rhsCur;
    u8 rhsByte;
    u8 lhsByte;

    lhsCur = lhs;
    rhsCur = rhs;
    left = count;
    if (left != 0) {
loop_1:
        lhsByte = *lhsCur;
        rhsByte = *rhsCur;
        rhsCur += 1;
        lhsCur += 1;
        if (lhsByte != rhsByte) {
            return M2C_FIELD(lhsCur, u8 *, -1) - M2C_FIELD(rhsCur, u8 *, -1);
        }
        left -= 1;
        if (left == 0) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_1;
    }
    return 0;
}

