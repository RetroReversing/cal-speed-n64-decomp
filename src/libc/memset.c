#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/**
 * Standard memset: fills a byte range
 */
void *memset(void *dst, int value, unsigned int count) {
    char *cursor = dst;
    int *wordCursor;
    int misalign;

    if (value == 0) {
        misalign = (int) cursor & 3;
        while (count != 0 && misalign > 0) {
            if (misalign == 4) break;
            *cursor++ = 0;
            misalign++;
            count--;
        }
        wordCursor = (int *) cursor;
        while (count >= 4) {
            *wordCursor++ = 0;
            count -= 4;
        }
        cursor = (char *) wordCursor;
    }
    while (count-- != 0) {
        *cursor++ = value;
    }
    return dst;
}

