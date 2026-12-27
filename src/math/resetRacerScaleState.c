#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Clears three words at racer+0x710..0x718, sets the unit factor at +0x71C and the flag at +0x720. */ void resetRacerScaleState(void *racer) {
    *(s32 *)((u8 *)racer + 0x710) = 0;
    *(s32 *)((u8 *)racer + 0x714) = 0;
    *(s32 *)((u8 *)racer + 0x718) = 0;
    *(volatile f32 *)((u8 *)racer + 0x71C) = 1.0f;
    *(volatile s16 *)((u8 *)racer + 0x720) = 1;
}

