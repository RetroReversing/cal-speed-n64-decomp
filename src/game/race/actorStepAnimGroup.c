#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* Steps an actor through its animation group: picks the group's speed, starts it, and marks the animation dirty. Returns 1 when the group is finished or the actor is still busy. */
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

void refreshActorDisplay();
s32 setActorFlagAndRefresh();
s32 formatTimerDigits(f32, void *, s32);
f32 getTimeSinceMark();
extern s16 gAnimGroupDirty;
extern u8 gAnimGroupTable[];
extern s16 gAnimGroupCount;
extern u8 D_800EC928;
extern char D_80151C02[];
extern char D_80151C04[];
extern s32 gPlayMode;

s32 actorStepAnimGroup(void *actor) {
    f32 speed;
    s32 temp_a0;
    s32 group;
    s32 flag;
    s32 temp_v0;
    s32 temp_v1;

    group = M2C_FIELD(actor, s32 *, 0x2C);
    flag = 0;
    if ((u32) (gPlayMode - 9) >= 2U) {
        temp_v0 = gPlayMode != 3;
        temp_v1 = gPlayMode != 0;
        flag = temp_v0 & temp_v1;
    }
    if (!(!(setActorFlagAndRefresh(actor, flag) & 0xFF))) {
        return 1;
    }
    if (gAnimGroupCount != 1) {
        if (group == 0) {
            M2C_FIELD(actor, s16 *, 0x10) = 0x26;
        }
        refreshActorDisplay(actor);
    }
    if (!(group < gAnimGroupCount)) {
        M2C_FIELD(actor, s32 *, 0x28) = 0;
        return setActorFlagAndRefresh(actor, 1) & 0xFF;
    }
    temp_a0 = group * 0x2C8;
    if (*(D_80151C02 + temp_a0) == 1) {
        speed = *(f32 *)(D_80151C04 + temp_a0);
    } else {
        speed = getTimeSinceMark(temp_a0);
    }
    formatTimerDigits(speed, (group * 8) + gAnimGroupTable, 0x66);
    gAnimGroupDirty = 1;
    M2C_FIELD(actor, u8 *, 0x18) = 0xFF;
    refreshActorDisplay(actor);
    setActorFlagAndRefresh(actor, D_800EC928 == 0);
    return 1;
}
