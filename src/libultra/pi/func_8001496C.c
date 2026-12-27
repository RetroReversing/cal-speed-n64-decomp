#include "common.h"

/* identical to __osLeoResume in O.D.T (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in NHL 99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in NFL Quarterback Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in NFL BLITZ (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D82C in NIGHTMARE CREATURES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in Forsaken (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osLeoResume in MICROMACHINES64TURBO (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osEnqueueThread();
s32 __osPopThread();
extern char __osRunQueue[];
extern void *D_800211A0;
extern s32 D_800211A4;

/**
 * Comment only; the __repair_* locals must stay.
 */
void __osLeoResume(void) {
    void *__repair_ring;
    s32 temp_a0;
    s32 temp_v1;

    __repair_ring = D_800211A0;
    if (__repair_ring != NULL) {
        temp_a0 = M2C_FIELD(__repair_ring, s32 *, 8);
        temp_v1 = M2C_FIELD(__repair_ring, s32 *, 0x10);
        if (temp_a0 < temp_v1) {
            *(s32 *)((((s32) (M2C_FIELD(__repair_ring, s32 *, 0xC) + temp_a0) % temp_v1) * 4) + M2C_FIELD(__repair_ring, s32 *, 0x14)) = D_800211A4;
            M2C_FIELD(__repair_ring, s32 *, 8) += 1;
            if (*M2C_FIELD(__repair_ring, s32 **, 0) != 0) {
                __osEnqueueThread(__osRunQueue, __osPopThread(__repair_ring, __repair_ring));
            }
        }
    }
}
