#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
f32 queueSoundEffect(s32);                             /* extern */

/* Returns fallback when the top bit of id is set; otherwise returns the value queueSoundEffect gives for the low 15 bits of id. */ f32 soundIdOrDefault(u16 id, f32 fallback) {
    f32 result;

    result = fallback;
    if (!(id & 0x8000)) {
        result = queueSoundEffect(id & 0xFFFF);
    }
    return result;
}

