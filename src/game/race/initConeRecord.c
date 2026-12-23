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

void * setConeRecord(s32, f32, f32, f32, f32, f32, f32); /* matched callee */
void setPackedHalfword();
void setPackedHalfwordAlt();
extern char gConeRecords[];
extern f32 D_80142764;

/* Initialises cone record `index` (0x54 bytes each): stores the two pointers and default timing, sets the RGB colour, and sends the packed colour to both halfword setters. */ void *initConeRecord(s32 index, s32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8) {
    void *record;
    s32 colorBits;
    s32 colorBitsAlt;

    record = (index * 0x54) + gConeRecords;
    M2C_FIELD(record, s32 *, 0) = arg1;
    M2C_FIELD(record, s32 *, 4) = arg2;
    M2C_FIELD(record, f32 *, 0x34) = 2.5f;
    M2C_FIELD(record, f32 *, 0x38) = 2000.0f;
    D_80142764 = 2000.0f;
    setConeRecord(index, arg3, arg4, arg5, arg6, arg7, arg8);
    M2C_FIELD(record, u8 *, 0x50) = 0U;
    M2C_FIELD(record, s16 *, 0x4C) = 0x3E4;
    M2C_FIELD(record, s16 *, 0x4E) = 0x3E8;
    M2C_FIELD(record, u8 *, 0x51) = 0U;
    M2C_FIELD(record, u8 *, 0x53) = 0xFF;
    M2C_FIELD(record, u8 *, 0x52) = 0U;
    M2C_FIELD(record, f32 *, 0x3C) = 0.5f;
    M2C_FIELD(record, f32 *, 0x40) = 1.0f;
    M2C_FIELD(record, f32 *, 0x44) = 1.0f;
    M2C_FIELD(record, f32 *, 0x48) = 1.0f;
    colorBits = ((M2C_FIELD(record, u8 *, 0x50) << 8) & ~0x7FF) | ((M2C_FIELD(record, u8 *, 0x51) * 8) & 0x7C0);
    setPackedHalfword(((M2C_FIELD(record, u8 *, 0x52) >> 2) & 0x3E) | colorBits | 1);
    colorBitsAlt = ((M2C_FIELD(record, u8 *, 0x50) << 8) & ~0x7FF) | ((M2C_FIELD(record, u8 *, 0x51) * 8) & 0x7C0);
    setPackedHalfwordAlt(((M2C_FIELD(record, u8 *, 0x52) >> 2) & 0x3E) | colorBitsAlt | 1);
    return record;
}

