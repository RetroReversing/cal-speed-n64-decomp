#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 findAssetIndexByName();
s32 findAssetByName();
extern s32 D_800BF8B0;
extern s32 D_800DD270;
extern s32 D_800EB7E8;
typedef struct { s32 f0; u8 pad[4]; } Slot_800F8050;
extern Slot_800F8050 gAssetBankItems[];
extern s16 gSlotDefaultAnimFrame;
extern u8 gAssetBankCount;

/* Looks up the sound asset table: resolves 14 named assets to their item addresses, then the default frame index for each entry of the frame name list. */ void resolveSoundAssets(void) {
    u16 assetRef;
    char *frameDst;
    s32 *entryPtr;
    s32 *nameSrc;
    s32 *entryDst;
    s32 tmpSlot;
    
    s32 i;

    i = 0;
    for (; i < 14U; i++) {
        findAssetByName(*((&D_800BF8B0) + i), &assetRef, 0, (s8) (gAssetBankCount - 1), 1);
        *((&D_800EB7E8) + i) = gAssetBankItems[assetRef >> 0xA].f0 + ((assetRef & 0x3FF) << 5);
    }
    do { i = 0x2A; } while (0);
    frameDst = &gSlotDefaultAnimFrame;
    nameSrc = &D_800DD270;
    do {
        *(s16 *)frameDst = findAssetIndexByName(*nameSrc, 0, (s8) (gAssetBankCount - 1), 1);
        frameDst += 2;
        nameSrc += 1;
        i += 1;
    } while (i < 0x2B);
}

