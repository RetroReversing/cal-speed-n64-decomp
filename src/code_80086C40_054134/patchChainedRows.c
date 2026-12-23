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

extern M2C_UNK D_80000008;

/* Walks a chain of 16-byte rows starting at addr (in KSEG0). Each row is marked done with 0x4000 in its flag word; when rescale is set, its count field is rescaled. The chain continues while the 0x8000 bit is set. */
void patchChainedRows(s32 addr, s32 rescale) {
    s32 flags;
    s32 count;
    s32 row;
    s32 more;
    u16 word;

    row = (addr | 0x80000000) + 8;
    __repair_rows: {
        do
        {
          word = M2C_FIELD(row, u16 *, -2);
        }
        while (0);
        flags = word & 0xFFFF;
        if (!(flags & 0x4000))
        {
            M2C_FIELD(row, u16 *, -2) = (u16) (word | 0x4000);
            if (rescale != 0)
            {
                count = flags & 0x1FF;
                if (count != 0)
                {
                    M2C_FIELD(row, u16 *, 0) = (u16) ((count <<= 5) - M2C_FIELD(row, u16 *, 0));
                }
            }
            more = flags & 0x8000;
        }
        else
        {
          more = flags & 0x8000;
        }
        row += 0x10;
    }
if (more != 0) goto __repair_rows;
}

