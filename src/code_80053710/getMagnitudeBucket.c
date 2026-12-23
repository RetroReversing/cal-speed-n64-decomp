#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Maps the absolute value to a roughly logarithmic bucket from 0 to 10, with each bucket covering about a doubling of magnitude. */ s32 getMagnitudeBucket(s32 value) {
    s32 magnitude;

    magnitude = value;
    if (magnitude < 0) {
        magnitude = -magnitude;
    }
    if (magnitude >= 0x201) {
        return 0xA;
    }
    if (magnitude >= 0x101) {
        return 9;
    }
    if (magnitude >= 0x81) {
        return 8;
    }
    if (magnitude >= 0x41) {
        return 7;
    }
    if (magnitude >= 0x21) {
        return 6;
    }
    if (magnitude >= 0x11) {
        return 5;
    }
    if (magnitude >= 9) {
        return 4;
    }
    if (magnitude >= 5) {
        return 3;
    }
    if (magnitude < 3) {
        return magnitude >= 2;
    }
    return 2;
}

