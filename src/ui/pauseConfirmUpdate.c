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

void playMenuSound();
void refreshActorDisplay();
s32 drawBorderedRect();
s32 releaseRectSlots();
s32 acquireSlot();
s32 releaseLoadSlotsOfType();
s32 freeActor();
void *spawnActorBatch();
void *findAssetInBanks();
extern s32 pauseConfirmOpen;
extern char buttonsPressed[];
extern char D_800D2DA0[];
extern char D_800D2DF0[];
extern void *D_800E2BD0;
extern s32 D_800E2BD4;
extern void *D_800E2BD8;
extern u8 gAssetBankCount;
extern s32 gPlayMode;

/**
 * one comment; body unchanged
 */
s32 pauseConfirmUpdate(s32 arg0) {
    s32 sp20;
    s32 var_v0;
    void *temp_v1;

    if (pauseConfirmOpen == 0)
    {
        acquireSlot(0xD, 0);
        drawBorderedRect(0, 0, 0x140, 0xF0, 0x80, 0, 0, 0);
        D_800E2BD0 = spawnActorBatch(0, 0, D_800D2DA0, 2);
        D_800E2BD4 = -1;
        temp_v1 = M2C_FIELD(findAssetInBanks(D_800D2DF0, &sp20, 0, (s8) (gAssetBankCount - 1), 1), s32 **, 0x14);
        M2C_FIELD(temp_v1, u16 *, 2) = 0xFFFF;
        D_800E2BD8 = temp_v1;
        M2C_FIELD(temp_v1, u16 *, 4) = 0x8421;
        refreshActorDisplay(D_800E2BD0);
        pauseConfirmOpen = 1;
    }
    if (*(u16 *)(buttonsPressed + (arg0 * 0x30)) & 0x100)
    {
        if (D_800E2BD4 == -1)
        {
            playMenuSound(0x5A);
            M2C_FIELD(D_800E2BD8, u16 *, 2) = 0x8421;
            M2C_FIELD(D_800E2BD8, u16 *, 4) = 0xFFFF;
            refreshActorDisplay(D_800E2BD0);
            D_800E2BD4 = 1;
            goto block_5;
        }
    }
    else
    {
block_5:
    }
    if (*(u16 *)(buttonsPressed + (((arg0 * 2) + arg0) * 0x10)) & 0x200)
    {
        if (D_800E2BD4 == 1)
        {
            playMenuSound(0x5A);
            M2C_FIELD(D_800E2BD8, u16 *, 2) = 0xFFFF;
            M2C_FIELD(D_800E2BD8, u16 *, 4) = 0x8421;
            refreshActorDisplay(D_800E2BD0);
            D_800E2BD4 = -1;
            goto block_9;
        }
    }
    else
    {
block_9:
    }
    if (*(u16 *)(buttonsPressed + (((arg0 * 2) + arg0) * 0x10)) & 0x8000)
    {
        playMenuSound(0x58);
        freeActor(D_800E2BD0);
        releaseRectSlots(0);
        if (gPlayMode == 0)
        {
            releaseLoadSlotsOfType(0xD);
        }
        var_v0 = D_800E2BD4;
        pauseConfirmOpen = 0;
    }
    else
    {
      var_v0 = 0;
    }
    return var_v0;
}

