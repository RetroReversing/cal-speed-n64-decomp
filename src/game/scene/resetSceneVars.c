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

M2C_UNK saveSceneAllocPtr();                            /* extern */
extern s8 trackLoadEnabled;
extern s8 D_800E46B4;
extern s8 D_800E46B5;
extern s8 D_800E46B6;
extern s8 D_800E46B7;
extern s8 D_800E46BC;
extern s8 D_800E46BD;
extern s8 D_800E46BE;
extern s8 D_800E46BF;
extern s8 D_800E46C4;
extern s8 D_800E46C5;
extern s8 D_800E46C6;
extern s8 D_800E46C7;
extern s8 D_800E46CC;
extern s8 D_800E46CD;
extern s8 D_800E46CE;
extern s8 D_800E46CF;
extern s8 D_800E46D4;

/* Clears the scene's byte-sized state variables (trackLoadEnabled to D_800E46D4) after calling saveSceneAllocPtr. */ void resetSceneVars(void) {
    saveSceneAllocPtr();
    trackLoadEnabled = 0;
    D_800E46B7 = 0;
    D_800E46B6 = 0;
    D_800E46B5 = 0;
    D_800E46B4 = 0;
    D_800E46BF = 0;
    D_800E46BE = 0;
    D_800E46BD = 0;
    D_800E46BC = 0;
    D_800E46C7 = 0;
    D_800E46C6 = 0;
    D_800E46C5 = 0;
    D_800E46C4 = 0;
    D_800E46CF = 0;
    D_800E46CE = 0;
    D_800E46CD = 0;
    D_800E46CC = 0;
    D_800E46D4 = 0;
}

