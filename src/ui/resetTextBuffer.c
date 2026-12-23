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

M2C_UNK markSaveRange(void *, M2C_UNK);             /* extern */
M2C_UNK memset(void *, M2C_UNK, M2C_UNK);    /* extern */

/* Clears one of five fixed text buffers in obj (selected by index), then marks it dirty by setting bits 0 and 1 of its flag byte. */ void resetTextBuffer(void *obj, u32 index) {
    void *buf;
    void *buf2;
    void *buf3;
    void *buf4;
    void *buf5;

    switch (index) {
    case 0:
        buf = obj + 0x3FC;
        memset(buf, 0, 0x13);
        markSaveRange(buf, 0x13);
        M2C_FIELD(obj, u8 *, 0x3FD) = (u8) (M2C_FIELD(obj, u8 *, 0x3FD) | 3);
        return;
    case 1:
        buf2 = obj + 0x40F;
        memset(buf2, 0, 0x13);
        markSaveRange(buf2, 0x13);
        M2C_FIELD(obj, u8 *, 0x410) = (u8) (M2C_FIELD(obj, u8 *, 0x410) | 3);
        return;
    case 2:
        buf3 = obj + 0x422;
        memset(buf3, 0, 0x13);
        markSaveRange(buf3, 0x13);
        M2C_FIELD(obj, u8 *, 0x423) = (u8) (M2C_FIELD(obj, u8 *, 0x423) | 3);
        return;
    case 3:
        buf4 = obj + 0x438;
        memset(buf4, 0, 0xE8);
        markSaveRange(buf4, 0xE8);
        M2C_FIELD(obj, u8 *, 0x439) = (u8) (M2C_FIELD(obj, u8 *, 0x439) | 3);
        return;
    case 4:
        buf5 = obj + 0x520;
        memset(buf5, 0, 0x14);
        markSaveRange(buf5, 0x14);
        M2C_FIELD(obj, u8 *, 0x521) = (u8) (M2C_FIELD(obj, u8 *, 0x521) | 3);
        /* fallthrough */
    default:
        return;
    }
}

