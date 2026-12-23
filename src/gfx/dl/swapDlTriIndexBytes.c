#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Byte-swaps vertex index fields of a display-list triangle word
 */
s32 swapDlTriIndexBytes(s32 *dlWord) {
    char *wordPtr;
    s32 opcode;
    s32 word;
    s32 nextWord;
    s32 lo;
    s32 hi;
    u32 mid;

    wordPtr = dlWord;
    word = *(s32 *)wordPtr;
    opcode = word & 0xFF000000;
    if (opcode == 0x05000000) {
        mid = word & 0xFF00;
        do { lo = word & 0xFF; } while (0);
        do { hi = word & 0xFFFF0000; } while (0);
        goto block_4;
    }
    if (((opcode == 0x07000000) | (opcode == 0x06000000)) != 0) {
{
        u32 temp;
        s32 temp2;
        temp = (u32) (word & 0xFF00);
        do { lo = word & 0xFF; } while (0);
        *(s32 *)wordPtr = (word & 0xFFFF0000) | (temp >> 8) | (lo << 8);
        wordPtr += 4;
        nextWord = *(s32 *)wordPtr;
        mid = nextWord & 0xFF00;
        lo = nextWord & 0xFF;
        hi = nextWord & 0xFFFF0000;
block_4:
        *(s32 *)wordPtr = hi | (mid >>= 8) | (lo << 8);
}
}
    return 2;
}

