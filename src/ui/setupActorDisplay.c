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
void setActorFrameRect(void *, s32, s32, s32); /* matched callee */
extern s16 gSettingsRowCursor;
extern u16 D_800E3D08[];

typedef struct {
    char pad0[0xE];
    s16 mE;
    s16 m10;
    char pad12[0x1A];
    s32 m2C;
} Rec_func_80075E3C_arg0;

/* On first use, sets the actor's display rect and flags, then sets its display offsets from the speed index and refreshes its display. Returns 1. */ s32 setupActorDisplay(void *actor) {
    s32 flags;

    flags = (((Rec_func_80075E3C_arg0 *) actor)->m2C);
    if (!(flags & 0xF0)) {
        setActorFrameRect(actor, flags, 8, 8);
        (((Rec_func_80075E3C_arg0 *) actor)->m2C) = (s32) ((((Rec_func_80075E3C_arg0 *) actor)->m2C) | 0x10);
    }
    (((Rec_func_80075E3C_arg0 *) actor)->m10) = 0x32;
    if (gSettingsRowCursor != 0) {
        (((Rec_func_80075E3C_arg0 *) actor)->m10) = (s16) (((gSettingsRowCursor + 1) * 0xA) + 0x32);
    }
    if ((((Rec_func_80075E3C_arg0 *) actor)->m2C) & 0xF) {
        (((Rec_func_80075E3C_arg0 *) actor)->mE) = (s16) (D_800E3D08[gSettingsRowCursor] + 0xB0);
    }
    refreshActorDisplay(actor);
    return 1;
}

