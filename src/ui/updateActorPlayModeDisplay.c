#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

extern s32 gPlayMode;
extern s16 gAnimGroupCount;
void refreshActorDisplay(void *); /* matched callee */
u8 setActorFlagAndRefresh(void *, s32); /* matched callee */

/* Per actor: when the play mode is not 4 or 5 and at least two animation groups are loaded, sets the actor's +0x10 state to 0x6B and refreshes its display. */
s32 updateActorPlayModeDisplay(void *actor) {
    if (!(setActorFlagAndRefresh(actor, (u32) (gPlayMode - 4) >= 2U) & 0xFF) && (gAnimGroupCount >= 2)) {
        M2C_FIELD(actor, s16 *, 0x10) = 0x6B;
        refreshActorDisplay(actor);
    }
    return 1;
}

