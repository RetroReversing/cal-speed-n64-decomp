#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char gConeRecords[];

/* Returns the cone record at index in gConeRecords (84-byte records). */ void *getConeRecord(s32 index) {
    return (index * 0x54) + gConeRecords;
}

