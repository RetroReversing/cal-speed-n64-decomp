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

s32 osSetIntMask(s32);                             /* extern */

/* Pushes a client onto the scheduler's client list (with interrupts masked) and stores its message queue. */ void osScAddClient(void *sched, void *client, s32 msgQ) {
    s32 savedIntMask;

    savedIntMask = osSetIntMask(1);
    M2C_FIELD(client, s32 *, 4) = msgQ;
    M2C_FIELD(client, M2C_UNK **, 0) = (void *) M2C_FIELD(sched, M2C_UNK **, 0x260);
    M2C_FIELD(sched, M2C_UNK **, 0x260) = client;
    osSetIntMask(savedIntMask);
}

