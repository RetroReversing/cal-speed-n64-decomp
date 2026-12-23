#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { u16 f0; u8 pad[54]; } Slot_8015B48C;
extern Slot_8015B48C slotTable[];

/* Stores the animation frame for a slot in its slotTable entry. */ void setSlotAnimFrame(s16 slot, s16 frame) {
    slotTable[slot].f0 = frame;
}

