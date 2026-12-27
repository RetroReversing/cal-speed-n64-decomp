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

extern M2C_UNK gAssetBankItems;
extern M2C_UNK D_800F8054;
extern M2C_UNK gBankTable;
extern M2C_UNK D_8014195C;
extern M2C_UNK gPoolBlockTable;
extern M2C_UNK D_8014AA5C;
extern M2C_UNK gBankNameIndexTable;
extern M2C_UNK D_80169F3C;

/* Points the four slot tables at a block's relocated sub-tables and stores their counts. */ void registerSlotTables(void *block, s32 slot) {
    s32 entryIndex;
    s32 slotWords;

    slotWords = slot * 2;
    entryIndex = slotWords;
    *(&gPoolBlockTable + entryIndex) = M2C_FIELD(block, s32 *, 0) + (s32)block;
    *(&D_8014AA5C + entryIndex) = M2C_FIELD(block, s32 *, 0x10);
    *(&gBankNameIndexTable + entryIndex) = M2C_FIELD(block, s32 *, 4) + (s32)block;
    *(&D_80169F3C + entryIndex) = M2C_FIELD(block, s32 *, 0x10);
    *(&gAssetBankItems + entryIndex) = M2C_FIELD(block, s32 *, 8) + (s32)block;
    *(&D_800F8054 + entryIndex) = M2C_FIELD(block, s32 *, 0x14);
    *(&gBankTable + entryIndex) = M2C_FIELD(block, s32 *, 0xC) + (s32)block;
    *(&D_8014195C + entryIndex) = M2C_FIELD(block, s32 *, 0x18);
}

