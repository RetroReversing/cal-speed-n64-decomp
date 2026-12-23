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

void copyTransformNegated(void *, void *); /* matched callee */
M2C_UNK updateRacerEffectGroups(s32);                         /* extern */
extern M2C_UNK D_80020AC0;
extern s16 gAnimGroupCount;
extern M2C_UNK D_800F8268;
extern M2C_UNK gTransformMatrix;

/* Runs each animation group's transform copy, and calls updateRacerEffectGroups for the group when the flag byte at D_80020AC0+0xA is clear. */ void updateAnimGroups(void) {
    s32 group;
/* Inferred frame reservation; original purpose unknown. */
char __repair_stack_padding[8];

    group = 0;
    if (gAnimGroupCount > 0) {
        do {
            copyTransformNegated(((M2C_UNK *)((u8 *)&gTransformMatrix + group * 48)), ((M2C_UNK *)((u8 *)&D_800F8268 + group * 48)));
            if (M2C_FIELD(&D_80020AC0, s8 *, 0xA) == 0) {
                updateRacerEffectGroups(group);
            }
            group += 1;
        } while (group < gAnimGroupCount);
    }
}

