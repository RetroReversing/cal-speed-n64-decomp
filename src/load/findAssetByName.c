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

u8 * copyString(u8 *, u8 *); /* matched callee */
s32 binarySearch(u8 *, s32, s32, M2C_UNK, M2C_UNK *); /* extern */
extern u8 gAssetBankCount;
extern M2C_UNK compareAssetName;

typedef struct {
    s32 m0;
    s32 m4;
} IndexedRow;
extern IndexedRow gAssetBankItems[];

/* Looks up an asset name in the banks from firstBank to lastBank (clamped to the bank count), binary-searching each bank in turn. Returns the match's address, or 0 and sets *outId to 0. On a match *outId packs the entry index (32-byte entries) in the low bits and the bank from bit 10 up. */
s32 findAssetByName(u8 *name, s16 *outId, s8 firstBank, s8 lastBank) {
    char nameBuf[0x20];
    s32 found;
    s32 bank;

    found = 0;
    copyString(nameBuf, name);
    if (firstBank < 0) {
        firstBank = 0;
    }
    if (lastBank < 0 || lastBank >= gAssetBankCount) {
        lastBank = gAssetBankCount - 1;
    }
    for (bank = firstBank; bank <= lastBank; bank++) {
        found = binarySearch(nameBuf, gAssetBankItems[bank].m0, gAssetBankItems[bank].m4, 0x20, &compareAssetName);
        if (found != 0) {
            break;
        }
    }
    if (found == 0) {
        *outId = 0;
        return 0;
    }
    *outId = ((found - gAssetBankItems[bank].m0) >> 5) | (bank << 10);
    return found;
}

