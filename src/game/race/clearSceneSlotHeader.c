#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[2226]; } Slot_8012BEE4;
extern Slot_8012BEE4 gSceneSlotData[];

/* Clears the first 16-bit field of the gSceneSlotData record for slot. */ void clearSceneSlotHeader(s16 slot) {
    gSceneSlotData[slot].f0 = 0;
}

