#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Appends src to the menu text buffer dst and returns the buffer's start. A buffer is either a 0-terminated string or a 0xFF-prefixed list of (0, char) byte pairs ended by 0, 0; if either side is a pair list the result is a pair list. */
u8 *appendMenuText(u8 *dst, const u8 *src) {
    u8 pairBuf[256];
    u8 *start;
    s32 first;
    u8 firstByte;

    start = dst;
    firstByte = *start;
    first = firstByte;
    if (first == 0xFF || *src == 0xFF) {
        if (first == 0xFF) {
            dst = start + 1;
            while (dst[0] != 0 || dst[1] != 0) {
                dst += 2;
            }
        } else {
            u8 *out;

            pairBuf[0] = firstByte;
            start++;
            out = pairBuf + 1;
            if (first != 0) {
                u8 ch;
                do {
                    ch = *start++;
                    *out++ = ch;
                } while (ch != 0);
            }
            start = dst;
            *start = 0xFF;
            dst = start + 1;
            for (out = pairBuf; *out != 0; out++) {
                *dst++ = 0;
                *dst++ = *out;
            }
        }
        if (*src == 0xFF) {
            src++;
            while (src[0] != 0 || src[1] != 0) {
                u8 pairFirst;
                u8 pairSecond;
                pairFirst = *src++;
                pairSecond = *src++;
                *dst++ = pairFirst;
                *dst++ = pairSecond;
            }
        } else {
            while (*src != 0) {
                u8 ch;
                ch = *src++;
                *dst++ = 0;
                *dst++ = ch;
            }
        }
        dst[0] = 0;
        dst[1] = 0;
    } else {
        if (first != 0) {
            do {
                dst++;
            } while (*dst != 0);
        }
        {
            u8 ch;
            do {
                ch = *src++;
                *dst++ = ch;
            } while (ch != 0);
        }
    }
    return start;
}
