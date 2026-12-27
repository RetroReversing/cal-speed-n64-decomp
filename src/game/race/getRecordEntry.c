#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gRecordTable[];

/* Returns the address of record recordId in gRecordTable (0x38 bytes per record). */ void *getRecordEntry(s16 recordId) {
    return (recordId * 0x38) + gRecordTable;
}

