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

s32 scHandleRdpTask();
s32 scStartTasks();
s32 __scSchedule();

/* Called when the RDP finishes a task: clears its done flag, runs the RDP task handler, then schedules and starts the next RSP/RDP tasks. */ void __scHandleRDP(void *sc) {
    s32 spTask;
    s32 dpTask;
    s32 availMask;
    void *rdpTask;

    rdpTask = M2C_FIELD(sc, s32 **, 0x278);
    spTask = 0;
    dpTask = 0;
    M2C_FIELD(sc, s32 **, 0x278) = NULL;
    M2C_FIELD(rdpTask, s32 *, 4) &= ~1;
    scHandleRdpTask(sc, rdpTask);
    availMask = (M2C_FIELD(sc, s32 *, 0x274) == 0) * 2;
    if (M2C_FIELD(sc, s32 **, 0x278) == NULL) {
        availMask |= 1;
    }
    if (__scSchedule(sc, &spTask, &dpTask, availMask) != availMask) {
        scStartTasks(sc, spTask, dpTask);
    }
}

