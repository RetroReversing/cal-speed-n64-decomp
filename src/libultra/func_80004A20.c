#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Converts a physical address to its cached KSEG0 address by setting bit 31. */
s32 physToK0Addr(s32 addr) {
    return addr | 0x80000000;
}
