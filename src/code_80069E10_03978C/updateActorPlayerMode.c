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

s32 setActorFlagAndRefresh();
extern s16 playerCount;

/* Clears the actor's +0x28 field, then turns its active flag on when its player-mode bits (0x10 one player, 0x20 two or more) match the current player count. */ s32 updateActorPlayerMode(void *actor) {
    M2C_FIELD(actor, s32 *, 0x28) = 0;
    if (((M2C_FIELD(actor, s32 *, 0x2C) & 0xF0) == 0x10) && (playerCount == 1)) {
        setActorFlagAndRefresh(actor, (void *)1);
    }
    if (((M2C_FIELD(actor, s32 *, 0x2C) & 0xF0) == 0x20) && (playerCount >= 2)) {
        setActorFlagAndRefresh(actor, 1);
    }
    return 1;
}

