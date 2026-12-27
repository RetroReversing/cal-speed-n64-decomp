#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern signed char D_80020ACA;
void refreshActorDisplay();
u8 setActorFlagAndRefresh();
void *findAssetInBanks();
extern char D_80020AC0[];
extern s32 D_8008A94C;
extern s32 D_8008A950;
extern s32 D_8008A954;
extern s32 womanFadeCycle;
extern char assetNameWoman1[];
extern u8 womanFadingOut;
extern s32 womanAssetData;
extern u8 gAssetBankCount;
extern s8 gTurboActive;
extern u32 gPlayMode;
extern char D_A6C70[];
typedef struct { s32 *p; s32 a; s32 b; s32 c; s32 d; } Blk;
extern Blk gWomanFadeState;

/* Drives the woman's palette fade for one frame: fades in on first call, greys the palette for turbo, fades the actor out, and returns 1 once it is done. */
s32 updateWomanFadeActor(void *actor) {
    s32 assetIndex;
    s32 savedValue;
    s32 cycle;
    s32 entryIndex;
    char *greyEntry;
    char *paletteEntry;
    u32 level;
    u8 fadeLevel;

    if (M2C_FIELD(actor, s32 *, 0x2C) == 0) {
        gWomanFadeState.p = (s32 *) D_A6C70;
        savedValue = (*(s32 **)((u8 *)actor + 8))[6];
        gWomanFadeState.b = 0x1000;
        gWomanFadeState.c = 0;
        gWomanFadeState.d = 0;
        gWomanFadeState.a = savedValue;
        *((u8 *)actor + 0x18) = 0xFF;
        setActorFlagAndRefresh(actor, NULL);
        refreshActorDisplay(actor);
        womanAssetData = M2C_FIELD(findAssetInBanks(assetNameWoman1, &assetIndex, 0, (s8) (gAssetBankCount - 1), 1), s32 *, 0x14);
        entryIndex = 0xF8;
        paletteEntry = womanAssetData + 0x1F0;
        do {
            entryIndex += 1;
            *(u16 *)paletteEntry &= 0x7C1;
            paletteEntry += 2;
        } while (entryIndex < 0x100);
        womanFadingOut = 0;
    }
    if ((D_80020ACA != 0) || (gPlayMode == 5)) {
        {
{
s32 *cyclePtr = &womanFadeCycle;
gWomanFadeState.c = (*cyclePtr);
}
setActorFlagAndRefresh(actor, 1);
return 1;
}
    }
    entryIndex = 0xF8;
    if (gTurboActive != 0) {
        greyEntry = womanAssetData + 0x1F0;
        do {
            entryIndex += 1;
            level = (u16) *(u16 *)greyEntry >> 6;
            *(u16 *)greyEntry = (level << 0xB) | (level << 6) | (level * 2) | 1;
            greyEntry += 2;
        } while (entryIndex < 0x100);
        M2C_FIELD(actor, u8 *, 0x18) = 0xFFU;
        setActorFlagAndRefresh(actor, 0);
    }
    if (womanFadingOut != 0) {
        fadeLevel = M2C_FIELD(actor, u8 *, 0x18);
        if (fadeLevel >= 9U) {
            M2C_FIELD(actor, u8 *, 0x18) = (u8) (fadeLevel - 9);
            goto block_16;
        }
{
s32 *cyclePtr = &womanFadeCycle;
gWomanFadeState.c = (*cyclePtr);
}
        setActorFlagAndRefresh(actor, 1);
        return 1;
    }
    if (((u32) gPlayMode < 7U) & (gPlayMode != 4)) {
        womanFadingOut = 1;
    }
block_16:
    M2C_FIELD(actor, s32 *, 0x2C) += 1;
    refreshActorDisplay(actor);
    if (!(M2C_FIELD(actor, s32 *, 0x2C) & 1)) {
{
s32 *cyclePtr = &womanFadeCycle;
cycle = (*cyclePtr) + 1;
        (*cyclePtr) = cycle;
}
        if (cycle >= 0xB) {
{
s32 *cyclePtr = &womanFadeCycle;
(*cyclePtr) = 0;
}
            M2C_FIELD(actor, s32 *, 0x2C) = 1;
        }
    }
    return 1;
}
