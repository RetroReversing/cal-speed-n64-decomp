#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 randomU15();
extern s32 gColorLookupTable;
extern s32 gLookupTableB;
extern s32 gTintPalette;
extern s32 gLookupArrayB;

/* If randomize is set, fills gTintPalette with odd random values; otherwise copies the 16-bit entries of gColorLookupTable and gLookupTableB into gTintPalette and gLookupArrayB. */ void initLookupTables(s32 randomize) {
    s32 *p;
    s32 i;
    s32 *dst;
    s32 *dst2;
    s32 off;
    s32 *arr;

    if (randomize != 0) {
        i = 0;
        p = &gTintPalette;
        do {
            i += 1;
            *p = (randomU15() * 2) | 1;
            p += 1;
        } while (i < 0x54);
        return;
    }
    i = 0;
    arr = &gTintPalette;
    dst2 = arr + 0x15;
    dst = arr;
    do {
        off = i * 8;
        *dst = (s32)*(u16 *)((s8 *)gColorLookupTable + off + 0x536);
        i += 1;
        dst += 1;
        *dst2 = (s32)*(u16 *)((s8 *)gColorLookupTable + off + 0x538);
        dst2 += 1;
    } while (i < 0x15);
    i = 0;
    arr = &gLookupArrayB;
    dst2 = arr + 0x15;
    dst = arr;
    do {
        off = i * 8;
        *dst = (s32)*(u16 *)((s8 *)gLookupTableB + off + 0x536);
        i += 1;
        dst += 1;
        *dst2 = (s32)*(u16 *)((s8 *)gLookupTableB + off + 0x538);
        dst2 += 1;
    } while (i < 0x15);
}

