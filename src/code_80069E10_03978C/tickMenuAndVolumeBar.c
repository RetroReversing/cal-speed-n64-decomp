#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 updateVolumeBar(s32);                             /* extern */
s32 tickMenuAnimations();                                /* extern */

/* Advances the menu animations and the volume bar; returns nonzero while either is still busy. */ s32 tickMenuAndVolumeBar(s32 enable) {
    s32 menuBusy;

    menuBusy = tickMenuAnimations();
    return menuBusy + updateVolumeBar(enable);
}

