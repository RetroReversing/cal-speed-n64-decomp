#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns the low 8 bits of the sum of the size bytes at data (save checksum helper). */ s32 sumSaveBytes(u8 *data, s32 size) {
    s32 remaining;
    s32 sum;
    u8 *cursor;
    u8 byte;

    cursor = data;
    remaining = size;
    sum = 0;
    if (remaining != 0) {
        do {
            byte = *cursor;
            sum += byte;
            cursor += 1;
            remaining -= 1;
        } while (remaining != 0);
    }
    return sum & 0xFF;
}

