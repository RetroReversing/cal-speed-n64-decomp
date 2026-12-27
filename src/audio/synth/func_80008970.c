#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Zeroes an audio handle so later code sees it as closed. */ void clearAudioHandle(s32 *handle) {
    *handle = 0;
}
