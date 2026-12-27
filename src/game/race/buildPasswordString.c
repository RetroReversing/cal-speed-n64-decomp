#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 computePasswordCheck(void);
extern u8 *gPasswordAlphabetPtr;
extern u16 gPasswordBitPos;
extern u16 gPasswordCheckBits;
extern u8 gPasswordBuffer[];

/* Writes the check bits after the password bits, then packs each 5 bits into an alphabet
 * character and null-terminates the result in password. */
void buildPasswordString(u8 *password) {
    u32 checkBits;
    u32 charCount, charIndex;
    u32 groupBits;
    u32 groupValue;
    u32 bitPos;
    u16 totalBits;
    u32 maskedPos;
    u32 symbol;
    u32 bitOffset;
    u32 outIndex;
    u32 checkCount;

    checkBits = computePasswordCheck();
    bitPos = gPasswordBitPos;
    checkCount = 0;
    if (gPasswordCheckBits != 0) {
        do {
            checkCount += 1;
            maskedPos = bitPos & 0xFFFF;
            bitOffset = bitPos & 7;
            bitPos += 1;
            gPasswordBuffer[maskedPos >> 3] = (gPasswordBuffer[maskedPos >> 3] & ~(1 << bitOffset)) | ((checkBits & 1) << bitOffset);
            checkBits = checkBits >> 1;
        } while ((checkCount & 0xFFFF) < gPasswordCheckBits);
    }
    charCount = 0;
    bitPos = 0;
    groupBits = 0;
    totalBits = (gPasswordBitPos + gPasswordCheckBits);
    groupValue = 0;
    if (totalBits != 0) {
        do {
            groupValue |= ((gPasswordBuffer[(bitPos & 0xFFFF) >> 3] >> (bitPos & 7)) & 1) << (groupBits & 0xFFFF);
            if ((groupBits & 0xFFFF) == 4) {
                outIndex = charCount;
                charCount += 1;
                symbol = groupValue & 0xFF;
                groupValue = 0;
                groupBits = 0;
                password[outIndex & 0xFFFF] = gPasswordAlphabetPtr[symbol];
            } else {
                groupBits += 1;
            }
            bitPos += 1;
        } while ((bitPos & 0xFFFF) < totalBits);
    }
    if (groupBits & 0xFFFF) {
        charIndex = charCount;
        charCount += 1;
        password[charIndex & 0xFFFF] = gPasswordAlphabetPtr[groupValue & 0xFF];
    }
    password[charCount & 0xFFFF] = 0;
}

