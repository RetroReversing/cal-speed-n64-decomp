#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Marks a pool slot as free by clearing its halfword flag. */ void releaseWheelSprayEffect(s16 *slot) {
    *slot = 0;
}
