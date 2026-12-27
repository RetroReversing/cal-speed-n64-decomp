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

s32 setActorFlagAndRefresh();
extern s8 gDlPatchMode;
extern s8 D_8014156E;
extern s8 D_80141B5D;
extern s8 D_80141DD0;

/* Picks a game-state test by the actor's mode at +0x2C and passes its negation to setActorFlagAndRefresh; unknown modes keep the incoming flag. */ s32 setActorVisibleByMode(void *actor, s32 flag) {
    s32 testResult;
    u32 mode;

    testResult = flag;
    mode = M2C_FIELD(actor, u32 *, 0x2C);
    switch (mode) {
    case 0:
        testResult = D_80141B5D == 0;
        break;
    case 1:
        testResult = D_80141B5D != 1;
        break;
    case 2:
        testResult = (D_80141B5D == 3) | (D_80141B5D == 0);
        break;
    case 3:
        testResult = gDlPatchMode == 1;
        break;
    case 4:
        testResult = gDlPatchMode == 2;
        break;
    case 5:
        testResult = D_8014156E;
        break;
    case 6:
        testResult = D_80141DD0;
        break;
    }
    setActorFlagAndRefresh(actor, testResult == 0);
    return 1;
}

