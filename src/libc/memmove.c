#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Copies size bytes from src to dst; copies backwards when the regions overlap with dst after src. */ u8 *memmove(u8 *dst, u8 *src, s32 size) {
    u8 *dstPtr;
    u8 *srcPtr;
    u8 *srcEnd;

    dstPtr = dst;
    if ((src < dst) && (dst < (srcEnd = src + size))) {
        srcPtr = srcEnd;
        dstPtr = dst + size;
        size -= 1;
        if (size != -1) {
            do {
                srcPtr--;
                dstPtr--;
                size -= 1;
                *dstPtr = *srcPtr;
            } while (size != -1);
        }
        return dst;
    }
    size -= 1;
    if (size != -1) {
        do {
            *dstPtr = *src;
            src++;
            dstPtr++;
            size -= 1;
        } while (size != -1);
    }
    return dst;
}

