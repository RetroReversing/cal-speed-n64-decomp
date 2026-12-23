#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* If the word is an F5 (G_SETTILE) command, replaces two of its size fields in the next word with their log2 values (bit counts), then returns 2 words. */ s32 convertSetTileCmd(u32 *words) {
    s32 log2Field;
    s32 log2Field2;
    u32 word1;
    u32 newWord1;
    u32 fieldBits;
    u32 fieldBits2;

    if ((words[0] & 0xFF000000) == 0xF5000000) {
        words = words + 1;
        word1 = words[0];
        if ((word1 & 0x07000000) != 0x07000000) {
            fieldBits = (word1 >> 4) & 0xF;
            log2Field = 0;
            if (fieldBits != 0) {
                do {
                    fieldBits = fieldBits >> 1;
                    log2Field += 1;
                } while (fieldBits != 0);
            }
            newWord1 = (word1 & ~0xFF) | log2Field | 0x10;
            fieldBits2 = (newWord1 >> 0xE) & 0xF;
            log2Field2 = 0;
            if (fieldBits2 != 0) {
                do {
                    fieldBits2 = fieldBits2 >> 1;
                    log2Field2 += 1;
                } while (fieldBits2 != 0);
            }
            word1 = (newWord1 & 0xFFFC03FF) | (log2Field2 << 0xA) | 0x400;
            words[0] = word1;
        }
    }
    return 2;
}

