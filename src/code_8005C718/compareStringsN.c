#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Compares at most maxLen bytes of two strings; returns 0 when equal, else the difference of the first mismatched bytes. */ s32 compareStringsN(u8 *a, u8 *b, s32 maxLen) {
    if (maxLen == 0) {
        return 0;
    }
    maxLen--;
    while (maxLen != -1) {
        if (*a != *b) {
            break;
        }
        if (maxLen == 0) {
            break;
        }
        if (*a == 0) {
            break;
        }
        a++;
        maxLen--;
        b++;
    }
    return *a - *b;
}

