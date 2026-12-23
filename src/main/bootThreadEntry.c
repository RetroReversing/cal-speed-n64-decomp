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

M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK osSetThreadPri(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osStartThread(M2C_UNK *);                   /* extern */
M2C_UNK osCreatePiManager(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK D_8001F868;
extern M2C_UNK D_80020AC0;
extern M2C_UNK D_80020EB0;
extern M2C_UNK D_80022B00;
extern M2C_UNK D_80022DD0;
extern M2C_UNK D_80022E00;
extern M2C_UNK mainInit;
extern M2C_UNK gameThreadEntry;

/* Runs on the main thread after boot: creates the two worker threads (priority 6 and 7) and the PI manager, lowers this thread to priority 0, then starts the first worker and idles. */ void bootThreadEntry(s32 threadArg) {
    osCreateThread(&D_80020EB0, 6, &mainInit, threadArg, &D_80020AC0, 4);
    osCreateThread(&D_80022E00, 7, &gameThreadEntry, threadArg, &D_80022B00, 6);
    osCreatePiManager(0x96, &D_80022DD0, &D_8001F868, 0xC8);
    osSetThreadPri(0, 0);
    osStartThread(&D_80020EB0);
loop_1:
    goto loop_1;
}

