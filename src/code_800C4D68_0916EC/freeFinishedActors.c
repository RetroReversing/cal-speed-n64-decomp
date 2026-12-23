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

M2C_UNK freeActor(void *);                      /* extern */
extern void *gActorPool;
extern s32 gActorPoolUsed;

/* Walks the actor pool and frees each actor whose update callback at +0x28 returns 0 (finished). */ void freeFinishedActors(void) {
    s32 (*temp_v0)(void *);
    s32 i;
    void **var_s1;
    void *actor;

    i = 0;
    if (i < gActorPoolUsed) {
        var_s1 = &gActorPool;
        do {
            actor = *var_s1;
            temp_v0 = M2C_FIELD(actor, s32 (**)(void *), 0x28);
            if ((temp_v0 != NULL) && (temp_v0(actor) == 0)) {
                freeActor(actor);
                var_s1 -= 1;
                i -= 1;
            }
            i += 1;
            var_s1 += 1;
        } while (i < gActorPoolUsed);
    }
}

