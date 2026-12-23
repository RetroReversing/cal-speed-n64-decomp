#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gPasswordBitPos;
extern u16 gPasswordCursor;
extern char gPasswordBuffer[];

/* Appends the low bitCount bits of value to the password bit buffer at the cursor, advancing the cursor. Returns 0 without writing if the bits would not fit. */ s32 appendPasswordBits(u32 value, u32 bitCount) {
    u32 byteIndex;
    u32 i;
    u32 bits;

    bits = value;
    if ((bitCount >= 0x21U) || ((u16) gPasswordBitPos < (u32) (gPasswordCursor + bitCount))) {
        return 0;
    }
    i = 0;
    if (bitCount > i) {
        do {
            byteIndex = (u16) gPasswordCursor >> 3;
            *(gPasswordBuffer + byteIndex) = *(gPasswordBuffer + byteIndex) | ((bits & 1) << (gPasswordCursor & 7));
            i += 1;
            gPasswordCursor += 1;
            bits = bits >> 1;
        } while (i < bitCount);
    }
    return 1;
}

