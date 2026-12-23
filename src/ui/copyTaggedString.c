#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
u8 *copyTaggedString(u8 *dst, const u8 *src) {
    u8 *out;
    s32 tagValue;
    u8 tag;

    tag = *src;
    tagValue = tag;
    if (tagValue == 0xFF) {
        *dst = tag;
        src++;
        out = dst + 1;
        while (src[0] != 0 || src[1] != 0) {
            u8 lead;
            u8 trail;
            lead = *src++;
            trail = *src++;
            *out++ = lead;
            *out++ = trail;
        }
        out[0] = 0;
        out[1] = 0;
    } else {
        *dst = tag;
        src++;
        out = dst + 1;
        if (tagValue != 0) {
            u8 ch;
            do {
                ch = *src++;
                *out++ = ch;
            } while (ch != 0);
        }
    }
    return dst;
}
