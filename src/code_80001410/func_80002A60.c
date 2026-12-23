#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns a pointer to the first of the n bytes at buf that equals c, or NULL if there is none. */ u8 *memchr(u8 *buf, s32 c, s32 n) {
    u8 __repair_frame[8];
    s32 left;
    u8 *p;

    p = buf;
    left = n - 1;
    if (n != 0) {
for (;;)
{
        left -= 1;
        if (*p == c) {
            return p;
        }
        p += 1;
        if (left == -1) {
            goto block_5;
        }
        continue;
break;
}
    }
block_5:
    return NULL;
}
