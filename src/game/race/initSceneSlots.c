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

M2C_UNK setupMenuView(M2C_UNK);                     /* extern */
M2C_UNK resetSceneState(M2C_UNK);                     /* extern */
M2C_UNK acquireSlot(M2C_UNK, M2C_UNK);            /* extern */
s32 spawnActorBatch(M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_800AAAF8;
extern s32 gHudTintObj;
extern s32 gRacerSelectMode;

/* Resets the scene state, acquires the standard slots (4, 7, 10 and 25), selects the mode-specific slot from gRacerSelectMode, and spawns the scene's actor batch into gHudTintObj. */ void initSceneSlots(void) {
    M2C_UNK var_a0;

    resetSceneState(1);
    acquireSlot(4, 0);
    if (gRacerSelectMode == 1)
    {
      setupMenuView(1);
    }
    else
    {
      setupMenuView(0);
    }
    acquireSlot(7, 0);
    acquireSlot(0xA, 0);
    acquireSlot(0x19, 0);
    gHudTintObj = spawnActorBatch(0, 0, &D_800AAAF8, 9);
}

