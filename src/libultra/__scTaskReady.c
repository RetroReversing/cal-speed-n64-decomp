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

s32 readViCounter();                                /* extern */
s32 readViCurrCounter();                                /* extern */
extern s32 gDeferredSwapArg;
extern s32 gLastSwapFrame;

/* Returns task if it may run now (no RDP retrace lock or it is not in the last two frames), otherwise 0. */ s32 __scTaskReady(void *sc, s32 task) {
    s32 currentRetrace;
    s32 var_v0;

    if (task != 0) {
        currentRetrace = readViCounter();
        if (currentRetrace == readViCurrCounter()) {
            var_v0 = task;
            if (gDeferredSwapArg != 0) {
                if ((u32) (M2C_FIELD(sc, s32 *, 0x27C) - gLastSwapFrame) < 2U)
                { return 0;
                }
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    task = 0;
    return task;
}

