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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *findAssetByName();
extern u8 gAssetBankCount;
extern s32 gDefaultAssetMarker;

/* Resets an actor's asset state: if its name at +0 is set, looks up the asset and copies two of its fields; otherwise clears them and points +4 at gDefaultAssetMarker. Then sets the default flags and -1 ids. */ void resetActorAsset(void *actor) {
    void *asset;
    s16 *assetId;

    assetId = actor + 0xC;
    if (M2C_FIELD(actor, s32 *, 0) != 0) {
        u16 assetValue;
        asset = findAssetByName(M2C_FIELD(actor, s32 *, 0), assetId, 0, (s8) (gAssetBankCount - 1), 1);
        M2C_FIELD(actor, s32 **, 8) = asset;
        M2C_FIELD(actor, u16 *, 0x14) = (u16) M2C_FIELD(asset, u16 *, 0x10);
        assetValue = (u16) M2C_FIELD(asset, u16 *, 0x12);
        M2C_FIELD(actor, s32 **, 4) = NULL;
        M2C_FIELD(actor, u16 *, 0x16) = assetValue;
    } else {
        *assetId = 0;
        M2C_FIELD(actor, s32 **, 8) = NULL;
        M2C_FIELD(actor, u16 *, 0x14) = 0U;
        M2C_FIELD(actor, u16 *, 0x16) = 0U;
        M2C_FIELD(actor, s32 **, 4) = &gDefaultAssetMarker;
    }
    M2C_FIELD(actor, u8 *, 0x18) = 0xFF;
    M2C_FIELD(actor, s16 *, 0x12) = 0;
    M2C_FIELD(actor, s16 *, 0x1C) = -1;
    M2C_FIELD(actor, s16 *, 0x1E) = -1;
    M2C_FIELD(actor, s16 *, 0x20) = -1;
    M2C_FIELD(actor, s16 *, 0x22) = -1;
    M2C_FIELD(actor, s16 *, 0x24) = -1;
}

