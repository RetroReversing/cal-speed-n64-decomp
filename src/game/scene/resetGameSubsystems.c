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

M2C_UNK beginSceneLoad();                            /* extern */
M2C_UNK initAnimGroups();                            /* extern */
M2C_UNK resetRacerInputs();                            /* extern */
M2C_UNK setSlotValue(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK resetScene();                            /* extern */
M2C_UNK initDefaultSaveData();                            /* extern */
M2C_UNK clearSerialCounter();                            /* extern */
M2C_UNK initSerialIds();                            /* extern */
M2C_UNK fillSerialTable();                            /* extern */
M2C_UNK initActorPool();                            /* extern */
M2C_UNK setFrameTiming();                            /* extern */
M2C_UNK resetDialog();                            /* extern */
extern s16 D_8014B79C;
extern s32 gPlayMode;

/* Resets the game's subsystems in turn, then sets the play mode to 0 and clears D_8014B79C to -1. */ void resetGameSubsystems(void) {
    setFrameTiming();
    resetDialog();
    initDefaultSaveData();
    resetScene();
    resetRacerInputs();
    setSlotValue(-1, 0);
    initAnimGroups();
    initActorPool();
    beginSceneLoad();
    clearSerialCounter();
    initSerialIds();
    fillSerialTable();
    gPlayMode = 0;
    D_8014B79C = -1;
}

