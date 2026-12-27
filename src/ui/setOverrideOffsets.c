#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 gOverrideOffsetX;
extern s16 gOverrideOffsetY;

/* Stores the X and Y override offsets; a component equal to -0x8000 means leave that offset unchanged. */ void setOverrideOffsets(s16 offsetX, s16 offsetY) {
    if (offsetX != -0x8000) {
        gOverrideOffsetX = offsetX;
    }
    if (offsetY != -0x8000) {
        gOverrideOffsetY = offsetY;
    }
}

