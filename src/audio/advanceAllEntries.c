#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 advanceEntry(s32 *, f32);                  /* extern */
extern s32 gEntryTable;

/* Advances every active entry in gEntryTable (50 slots of 0x1C bytes) by step. */ void advanceAllEntries(f32 step) {
    char *entry;
    s32 remaining;

    entry = &gEntryTable;
    remaining = 0x31;
    do {
        if (*(s32 *)entry != 0) {
            advanceEntry(entry, step);
        }
        remaining -= 1;
        entry += 0x1C;
    } while (remaining != -1);
}

