#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gMenuGlyphTable[];

/* Converts a menu string to glyph codes via gMenuGlyphTable, dropping trailing zeros; chars from 0x42 up switch the output to 16-bit glyphs behind a 0xFF marker, and the result is zero-terminated. */ void encodeMenuText(u8 *out, u8 *text, u8 length) {
    u8 codes[64];
    s32 pos;
    s32 isWide;
    u8 ch;

    isWide = 0;
    for (pos = length - 1; pos >= 0; pos--) {
        if (text[pos] != 0) {
            break;
        }
    }
    length = pos + 1;
    for (; pos >= 0; pos--) {
        ch = text[pos];
        if (ch == 0) {
            codes[pos] = 0xF;
        } else {
            codes[pos] = ch;
            if (ch >= 0x42) {
                isWide = 1;
            }
        }
    }
    if (isWide) {
        *out++ = 0xFF;
        for (pos = 0; pos < length; pos++) {
            *out++ = gMenuGlyphTable[codes[pos]] >> 8;
            *out++ = gMenuGlyphTable[codes[pos]];
        }
        out[0] = 0;
        out[1] = 0;
        return;
    }
    for (pos = 0; pos < length; pos++) {
        out[pos] = gMenuGlyphTable[codes[pos]];
    }
    out[pos] = 0;
}

