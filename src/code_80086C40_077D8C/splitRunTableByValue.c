#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Expands packed runs (3-bit length, 13-bit start) into out: values equal to target fill from the front, others fill from the back. */ void splitRunTableByValue(u8 *packed, s32 count, s16 *out, s32 target) {
    s16 *backCursor;
    s16 *front;
    s32 remaining;
    s32 next;
    u32 value;
    s32 runLen;

    front = out;
    backCursor = (s16 *) ((char *) out + count * 2) - 1;
    remaining = count;
    if (remaining > 0) {
        do {
            value = (packed[0] << 8) + packed[1];
            packed += 2;
            runLen = value >> 13;
            value = value & 0x1FFF;
            next = remaining - 1;
            remaining = next - runLen;
            do {
                if (value == target) {
                    *front = value;
                    value += 1;
                    front += 1;
                } else {
                    *backCursor = value;
                    value += 1;
                    backCursor -= 1;
                }
                runLen -= 1;
            } while (runLen >= 0);
        } while (remaining > 0);
    }
}

