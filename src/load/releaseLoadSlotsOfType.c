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

M2C_UNK freeTopPoolBlock(s32);                         /* extern */
extern M2C_UNK gLoadSlots;
extern volatile u8 gAssetBankCount;

/* Releases every active load slot of slotType, freeing its top pool block; types 0x19 and 0xD also drop one bank from gAssetBankCount. */ void releaseLoadSlotsOfType(s32 slotType) {
    M2C_UNK *slot;
    s32 slotIndex;

    slotIndex = 0;
    slot = &gLoadSlots;
    do {
        if ((M2C_FIELD(slot, s32 *, 4) != 0) && (M2C_FIELD(slot, u8 *, 0) == slotType)) {
            if (((slotType == 0x19) | (slotType == 0xD)) != 0) {
                --gAssetBankCount;
            }
            freeTopPoolBlock(slotIndex);
        }
        slotIndex += 1;
        slot += 3;
    } while (slotIndex < 0x19);
}

