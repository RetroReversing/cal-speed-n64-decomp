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

M2C_UNK applyOverrideLevel(s32);                         /* extern */
extern s32 gOverrideFlags;
extern M2C_UNK gOverrideAmount;

/* Stores level; a negative level clears the override flag, otherwise it sets the flag and applies level as a 16-bit index. */ void setOverrideLevel(f32 level) {
    s32 levelIndex;

    M2C_FIELD(&gOverrideAmount, f32 *, 4) = level;
    if (level < 0.0f) {
        gOverrideFlags &= ~0x20;
        return;
    }
    gOverrideFlags |= 0x20;
    levelIndex = (u32)level;
    applyOverrideLevel(levelIndex & 0xFFFF);
}

