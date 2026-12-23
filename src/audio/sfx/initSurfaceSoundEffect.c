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

void *addObjectRecord();                              /* extern */
extern M2C_UNK noopSurfaceSoundHook;
extern M2C_UNK startSurfaceSound;

/* Allocates a surface-sound effect slot, if one is free, and sets its sound id, timing fields and start/stop callbacks. */ void initSurfaceSoundEffect(void) {
    void *effect;

    effect = addObjectRecord();
    if (effect != NULL) {
        M2C_FIELD(effect, s16 *, 0x62) = 0x121;
        M2C_FIELD(effect, s16 *, 0x52) = 0x121;
        M2C_FIELD(effect, s16 *, 0x64) = 1;
        M2C_FIELD(effect, M2C_UNK **, 0x58) = &startSurfaceSound;
        M2C_FIELD(effect, M2C_UNK **, 0x5C) = &noopSurfaceSoundHook;
    }
}

