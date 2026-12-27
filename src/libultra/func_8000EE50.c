#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80014A20();                                /* extern */

/* Converts a KSEG0 or KSEG1 address to physical; any other address is handed to a helper. */ /* Converts a KSEG0/KSEG1 address to its physical address; other addresses go through the TLB-lookup helper. */ s32 osVirtualToPhysical(s32 vAddr) {
    if (((u32)vAddr - 0x80000000U) <= 0x1FFFFFFFU) {
        return vAddr & 0x1FFFFFFF;
    }
    if (((u32)vAddr + 0x60000000U) <= 0x1FFFFFFFU) {
        return vAddr & 0x1FFFFFFF;
    }
    return func_80014A20(vAddr);
}
