#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 __osViNext;

/* Returns the pending VI context (__osViNext); the name is the libultra one, and it reads the next context, not the active one. */ s32 __osViGetCurrent(void) {
    return __osViNext;
}
