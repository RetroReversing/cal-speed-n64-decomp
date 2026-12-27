#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Compares two NUL-terminated strings and returns the difference between the first bytes that differ. */ s32 strcmp(u8 *s1, u8 *s2) {
    u8 *p1;
    u8 *p2;
    u8 c;

    p1 = s1;
    p2 = s2;
    c = *p1;
    if (c != 0) {
loop_1:
        if (c == *p2) {
            p1 += 1;
            c = *p1;
            p2 += 1;
            if (c != 0) {
                goto loop_1;
            }
        }
    }
    return *p1 - *p2;
}

