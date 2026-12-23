#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void markSaveRange(s32, s32); /* matched callee */
u8 sumSaveBytes(s32);                              /* extern */

/* Recomputes the checksum byte at the head of a save record over the bytes after it; marks the save range dirty only if the stored checksum changed. */ void updateSaveChecksum(u8 *record) {
    u8 checksum;

    checksum = sumSaveBytes(record + 1);
    if ((checksum & 0xFF) != *record) {
        *record = checksum;
        markSaveRange((s32) record, 1);
    }
}

