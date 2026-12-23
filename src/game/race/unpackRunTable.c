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

/* Expands 16-bit values into dst as runs of consecutive numbers, using a flag byte to set each run length; returns the 16-bit value that follows the packed data. */ s32 unpackRunTable(u8 *src, s32 remaining, s16 *dst) {
    char *out;
    s16 value;
    s32 left;
    s32 runLen;
    char *cursor;
    u8 flags;
    int word;

    cursor = src;
    left = remaining;
    out = dst;
    if (left > 0) {
        do {
            word = (M2C_FIELD(cursor, u8 *, 0) << 8) + M2C_FIELD(cursor, u8 *, 1);
            value = word;
            cursor += 2;
            if ((left >= 2) && (flags = *(u8 *)cursor, ((flags < 0xC0U) == 0))) {
                runLen = flags & ~0xC0;
                cursor += 1;
            } else {
                runLen = 0;
            }
            {
                s32 span = left - 1;
                left = span - runLen;
            }
loop_7:
            *(s16 *)out = value;
            value += 1;
            runLen -= 1;
            out += 2;
            if (runLen >= 0) {
                goto loop_7;
            }
        } while (left > 0);
    }
    return (M2C_FIELD(cursor, u8 *, 0) << 8) | M2C_FIELD(cursor, u8 *, 1);
}

