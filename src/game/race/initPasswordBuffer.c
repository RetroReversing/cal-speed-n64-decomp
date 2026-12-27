#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 gPasswordAlphabetPtr;
extern char gPasswordCharTable[];
extern u16 gPasswordByteCount;
extern s16 gPasswordBitPos;
extern u16 gPasswordCheckBits;
extern s16 gPasswordCursor;
extern s32 gPasswordReverseTableDirty;
extern char gPasswordBuffer[];

/* Sets up the password entry buffer for bitCount data bits and charCount characters (max 32), rebuilding the reverse alphabet lookup when needed and clearing the packed bytes. */ s32 initPasswordBuffer(s32 bitCount, s32 charCount) {
    u8 frame[8];
    s32 i;
    u32 byteCount;
    u16 cnt;

    if (gPasswordReverseTableDirty != 0) {
        gPasswordReverseTableDirty = 0;
        for (i = 0; i < 0x20; i++) {
            gPasswordCharTable[((u8 *)gPasswordAlphabetPtr)[i]] = i;
        }
    }
    byteCount = (u32)(bitCount + charCount + 7) >> 3;
    gPasswordByteCount = byteCount;
    cnt = byteCount;
    if (cnt >= 0x21U) {
        return 0;
    }
    if ((u32)charCount >= 0x21U) {
        return 0;
    }
    /*__repair_loop_weight*/do {do {do { i = 0; } while (0);} while (0);} while (0);
    if (cnt != 0) {
        
        do {
            gPasswordBuffer[i] = 0;
            i++;
        } while (i < gPasswordByteCount);
    }
    gPasswordBitPos = bitCount;
    gPasswordCheckBits = charCount;
    gPasswordCursor = 0;
    return 1;
}

