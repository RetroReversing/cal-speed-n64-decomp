#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s32 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u16)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findAssetInBanks(M2C_UNK *, M2C_UNK *, M2C_UNK, s8, s32); /* extern */
extern M2C_UNK D_800DBD48;
extern u8 gAssetBankCount;

/* Stores a 16-bit value in entry 0 or 1 of the table at +0x14 of the bank record for the current bank; entries of 2 or more are ignored. */ void setBankSlotWord(s32 entry, s32 value) {
    M2C_UNK slotIndex;

    if (entry < 2) {
        *(s16 *)((entry * 2) + M2C_FIELD(findAssetInBanks(&D_800DBD48, &slotIndex, 0, (s8) (gAssetBankCount - 1), 1), s32 *, 0x14)) = value;
    }
}

