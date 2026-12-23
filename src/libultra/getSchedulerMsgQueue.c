#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the message queue inside the scheduler structure, at offset 0x78. */ s32 getSchedulerMsgQueue(s32 scheduler) {
    return scheduler + 0x78;
}

