#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Returns a pointer to the first occurrence of needle in haystack, or 0 if there is none. An empty needle matches at the start of haystack. */ s32 findSubstring(u8 *haystack, u8 *needle) {
    u8 *start;
    u8 *np;
    u8 *hp;
    u8 needleChar;

    start = haystack;
    hp = haystack;
    if (*start == 0) {
        return (s32)start & -(*needle == 0);
    }
    for (;;) {
        np = needle;
        for (;;) {
            needleChar = *np;
            if (needleChar == 0) {
                return (s32)start;
            }
            if (needleChar != *hp) {
                break;
            }
            hp++;
            np++;
        }
        start++;
        if (*start == 0) {
            return 0;
        }
        hp = start;
    }
}

