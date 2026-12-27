#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 gAnimAssetIds[];

/* Returns the u16 entry at index in gAnimAssetIds. */ u16 getAnimFrameEntry(s32 index) {
    return *(u16 *)(gAnimAssetIds + ((s32) (index << 0x10) >> 0xF));
}

