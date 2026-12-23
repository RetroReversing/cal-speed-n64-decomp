#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* adapted from similar verified C in __scYield in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* identical to __scYield in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scYield in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK setRspYieldSignal(void *);                      /* extern */

/* Marks the current scheduler task for yield (flag 0x10) and hands it to setRspYieldSignal when its state at +0x28 is 1. */ void __scYield(void *sched) {
    void *task;

    task = M2C_FIELD(sched, void **, 0x274);
    if (M2C_FIELD(task, s32 *, 0x28) == 1) {
        M2C_FIELD(task, s32 *, 4) = (s32) (M2C_FIELD(task, s32 *, 4) | 0x10);
        setRspYieldSignal(task);
    }
}

