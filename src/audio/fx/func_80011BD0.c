#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Stores value through dst when type is 1; otherwise does nothing. Returns 0. */ s32 setParamIfTypeOne(s32 *dst, s32 type, s32 value) {
    if (type == 1) {
        *dst = value;
    }
    return 0;
}
