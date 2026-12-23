#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 appendPasswordBits(s32, s32);
s32 computePasswordCheck(void);
extern u8 gPasswordCharTable[];
extern u16 gPasswordByteCount;
extern u16 gPasswordBitPos;
extern u16 gPasswordCheckBits;
extern s16 gPasswordCursor;
extern u8 gPasswordBuffer[];

/* Encodes a password string into gPasswordBuffer (5 bits per character), then checks
 * the trailing check bits against computePasswordCheck. Returns 1 if the password is valid. */
s32 validatePassword(u8 *password) {
    u16 i;
    u32 checksum;
    u32 value;
    u16 bitPos;

    for (i = 0; i < gPasswordByteCount; i++) {
        gPasswordBuffer[i] = 0;
    }
    gPasswordCursor = 0;
    gPasswordBitPos += gPasswordCheckBits;
    while (*password != 0) {
        value = gPasswordCharTable[*password++];
        if (value == 0xFF) {
            gPasswordBitPos -= gPasswordCheckBits;
            return 0;
        }
        if (appendPasswordBits(value, 5) == 0) {
            gPasswordBitPos -= gPasswordCheckBits;
            return 0;
        }
    }
    gPasswordBitPos -= gPasswordCheckBits;
    checksum = computePasswordCheck();
    checksum &= (1 << gPasswordCheckBits) - 1;
    for (i = 0, bitPos = gPasswordBitPos, value = 0; i < gPasswordCheckBits; i++, bitPos++) {
        value |= ((gPasswordBuffer[bitPos >> 3] >> (bitPos & 7)) & 1) << i;
    }
    if (checksum != value) {
        return 0;
    }
    gPasswordCursor = 0;
    return 1;
}
