#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
u8 getActiveEntryByte0(void); /* matched callee */
u8 getActiveEntryByte1(void); /* matched callee */
s8 getActiveEntryByte2(void); /* matched callee */
/* Returns the horizontal advance of the active entry: its three spacing bytes summed. */ s16 getActiveEntryAdvance(void) {
    u8 byte0;
    u8 byte1;

    byte0 = getActiveEntryByte0();
    byte1 = getActiveEntryByte1();
    return (s16) (getActiveEntryByte2() + ((byte0 & 0xFF) + (byte1 & 0xFF)));
}

