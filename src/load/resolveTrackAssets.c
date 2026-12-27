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

void *findAssetByName();
void *findAssetInBanks();
extern char gColorAssetTables[];
extern s32 *gDefaultAssetTable;
extern s8 gColorIndex;
extern u8 gAssetBankCount;

/* Resolves each entry of the track asset table (the color table when arg0 is set, else the default one) to a loaded asset address. */
void resolveTrackAssets(s32 arg0) {
    s32 assetInfo;
    char *entry;
    void *asset;
    void *bankAsset;

    if (arg0 & 0xFF) {
        entry = *(u32 *)(gColorAssetTables + (gColorIndex * 4));
    } else {
        entry = gDefaultAssetTable;
    }
    if ((entry != NULL) && (*(s32 *)entry != 0)) {
        do {
            if (M2C_FIELD((entry + 0x10), s8 *, -7) >= 0xA) {
                asset = findAssetByName(*(s32 *)entry, &assetInfo, 0, (s8) (gAssetBankCount - 1), 1);
                if (asset != NULL) {
                    M2C_FIELD((entry + 0x10), s32 *, 0) = M2C_FIELD(asset, s32 *, 0x18);
                }
            } else {
                bankAsset = findAssetInBanks(*(s32 *)entry, &assetInfo, 0, (s8) (gAssetBankCount - 1), 1);
                if (bankAsset != NULL) {
                    M2C_FIELD((entry + 0x10), s32 *, 0) = M2C_FIELD(bankAsset, s32 *, 0x14);
                }
            }
            entry += 0x14;
        } while (*(s32 *)entry != 0);
    }
}

