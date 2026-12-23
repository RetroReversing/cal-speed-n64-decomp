#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gTintPalette[];

/* Adds a delta to one 5-bit colour channel (1 red, 2 green, 3 blue) of a tint palette entry, clamped to 0..31. */ void adjustTintChannel(s32 index, s32 channel, s32 delta) {
    s32 color = gTintPalette[index];
    s32 r = (color & 0xF800) >> 11;
    s32 g = (color & 0x7C0) >> 6;
    s32 b = (color & 0x3E) >> 1;

    switch (channel) {
    case 1:
        r += delta;
        if (r >= 0x20) {
            r = 0x1F;
        }
        if (r < 0) {
            r = 0;
        }
        break;
    case 2:
        g += delta;
        if (g >= 0x20) {
            g = 0x1F;
        }
        if (g < 0) {
            g = 0;
        }
        break;
    case 3:
        b += delta;
        if (b >= 0x20) {
            b = 0x1F;
        }
        if (b < 0) {
            b = 0;
        }
        break;
    }
    gTintPalette[index] = (r << 11) | (g << 6) | (b << 1) | 1;
}

