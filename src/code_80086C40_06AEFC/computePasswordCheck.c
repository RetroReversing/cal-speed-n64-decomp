#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 gPasswordBitPos;
extern u16 gPasswordCheckBits;
extern u8 gPasswordBuffer[];

/**
 * Computes the password checksum
 */
u32 computePasswordCheck(void) {
    u16 checkBits;
    u32 bitIndex;
    u32 checksum;
    u32 bit;

    checkBits = gPasswordCheckBits;
    if (checkBits == 0) {
        return 0;
    }
    checksum = 0;
    for (bitIndex = 0; bitIndex < gPasswordBitPos; bitIndex++) {
        bit = gPasswordBuffer[bitIndex >> 3] & (1 << (bitIndex & 7));
        while ((bit >> gPasswordCheckBits) != 0) {
            bit >>= gPasswordCheckBits;
        }
        checksum += bit;
    }
    return checksum;
}

