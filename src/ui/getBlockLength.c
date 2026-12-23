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

/* Returns the byte length of a block. A block starting with 0xFF is a list of 2-byte entries ending at a zero pair; any other block is a zero-terminated string. */ s32 getBlockLength(u8 *block) {
    s32 length;
    u8 *cursor;
    u8 ch;
    void *entryEnd;

    cursor = block;
    length = 0;
    if (*cursor == 0xFF) {
        length = 1;
        do {
loop_2:
            length += 2;
            entryEnd = length + (s32)cursor;
            if (M2C_FIELD(entryEnd, u8 *, -1) != 0) {
                goto loop_2;
            }
        } while (M2C_FIELD(entryEnd, u8 *, -2) != 0);
    } else {
        do {
            ch = *cursor;
            length += 1;
            cursor += 1;
        } while (ch != 0);
    }
    return length;
}

