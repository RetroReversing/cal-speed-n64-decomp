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

extern u8 gAssetBankCount;
extern M2C_UNK gBankNameIndexTable;
extern M2C_UNK D_80169F3C;

/* Looks up an entry packed as bank << 10 | index and returns the float at its 0x10 field, or 0.0f if the bank or index is out of range. */ f32 getBankEntryFloat(s32 packedId) {
    s32 entry;
    s32 bankOffset;
    s32 bank;

    bank = packedId >> 0xA;
    entry = packedId & 0x3FF;
    if (bank < (s32) gAssetBankCount) {
        bankOffset = bank * 2;
        if (entry < *(&D_80169F3C + bankOffset)) {
            return M2C_FIELD(((entry * 0x18) + *(&gBankNameIndexTable + bankOffset)), f32 *, 0x10);
        }
    }
    return 0.0f;
}

