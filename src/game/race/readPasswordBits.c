#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 gPasswordBitPos;
extern u16 gPasswordCursor;
extern u8 gPasswordBuffer[];

/* Reads bitCount (at most 32) bits from the password buffer at the cursor into *outValue, LSB first, and advances the cursor. Returns 0 without reading if the bits would run past gPasswordBitPos. */ s32 readPasswordBits(s32 *outValue, u32 bitCount) {
    s32 i;

    if (bitCount >= 0x21U || (u16) gPasswordBitPos < (u32) (gPasswordCursor + bitCount)) {
        return 0;
    }
    *outValue = 0;
    i = 0;
    if (bitCount != 0) {
        do {
            *outValue |= (((s32) *(gPasswordBuffer + ((u16) gPasswordCursor >> 3)) >> (gPasswordCursor & 7)) & 1) << (i & 0xFFFF);
            i += 1;
            gPasswordCursor += 1;
        } while ((u32) (i & 0xFFFF) < bitCount);
    }
    return 1;
}

