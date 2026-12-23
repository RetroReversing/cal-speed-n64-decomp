#include "common.h"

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

s32 osSetIntMask(s32);                             /* extern */

/* Pushes a player onto the front of the synth's player list with interrupts masked. */ void alSynAddPlayer(void *synth, void *player) {
    s32 oldIntMask;

    oldIntMask = osSetIntMask(1);
    M2C_FIELD(player, s32 *, 0x10) = (s32) M2C_FIELD(synth, s32 *, 0x20);
    M2C_FIELD(player, M2C_UNK **, 0) = (void *) M2C_FIELD(synth, M2C_UNK **, 0);
    M2C_FIELD(synth, M2C_UNK **, 0) = player;
    osSetIntMask(oldIntMask);
}
