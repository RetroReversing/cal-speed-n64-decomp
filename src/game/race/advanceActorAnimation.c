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

void refreshActorDisplay(void *); /* matched callee */
s32 setActorFlagAndRefresh(void *, s32);                     /* extern */
extern s16 gAnimGroupCount;
extern u8 D_800F8251;
extern volatile u16 gRacerSlotCount;
extern s32 gPlayMode;

/* Steps an actor's animation group; stops playback when the group is out of range or play mode is off, else sets the start frame and refreshes the display. */ s32 advanceActorAnimation(void *actor) {
    s16 animId;
    s32 groupIndex;

    groupIndex = M2C_FIELD(actor, s32 *, 0x2C);
    if ((groupIndex >= gAnimGroupCount) || (gPlayMode == 0) || ((s16) gRacerSlotCount < 2)) {
        M2C_FIELD(actor, s32 *, 0x28) = 0;
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    if (!(setActorFlagAndRefresh(actor, D_800F8251 == 0) & 0xFF) && (gAnimGroupCount != 1)) {
        animId = 0xA2;
        if (groupIndex == 0) {
            animId = 0x34;
        }
        M2C_FIELD(actor, s16 *, 0x10) = animId;
        refreshActorDisplay(actor);
    }
    return 1;
}

