#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 gTimeMark;
extern f32 gGameTime;
extern f32 gCountdownTotal;

/* Starts a countdown of total seconds from the current game time. */ void startCountdown(f32 total) {
    gCountdownTotal = total;
    gTimeMark = gGameTime;
}

