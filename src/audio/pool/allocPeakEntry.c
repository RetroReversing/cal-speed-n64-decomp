#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updatePeakLevels();
s32 memset();
extern s32 gEntryTable;
extern s32 gLiveEntryCount;

/* Finds a free 0x1C-byte peak-level entry among the 50 in gEntryTable (a zero first word marks a free slot), clears it, bumps the allocation count gLiveEntryCount, refreshes the peak levels, and returns it; returns NULL when none is free. */ s32 *allocPeakEntry(void) {
    s32 *__g_D_800E1530 = &gEntryTable;
    char *entry;
    s32 remaining;
    s32 temp;

    entry = __g_D_800E1530;
    remaining = 0x32;
    if ((*__g_D_800E1530) != 0) {
for (;;)
{
        remaining -= 1;
        if (remaining != -1) {
            entry += 0x1C;
            temp = *(s32 *)entry;
            if (temp != 0) {
                continue;
            }
        }
break;
}
    }
    do { if (remaining != 0) {
        do {/*__repair_call_balance*/if(remaining){ memset(entry, 0, 0x1C);}else{ memset(entry, 0, 0x1C);} } while (0);
        gLiveEntryCount += 1;
        updatePeakLevels();
        return entry;
    } } while (0);
    return NULL;
}

