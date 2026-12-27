#include "decompdecomp_sync_b98ab7828f411fd1dc95.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setSlotFlagPair();
s32 setSlotTreeFlags();
s32 clearSlotTreeFlags();

/* Sets flag group bit `bit` on the slot at obj+8, or clears it when clear is nonzero. A negative bit uses the two-group mask via setSlotFlagPair. */ s32 setSlotFlagBit(void *obj, u8 clear, s32 bit) {
    if (bit < 0) {
        return setSlotFlagPair(obj, clear & 0xFF) & 0xFF;
    }
    if (clear & 0xFF) {
        goto repair_exit;
    }
    do { setSlotTreeFlags(M2C_FIELD(obj, s32 *, 8), 1, 1 << bit); } while (0);
    return clear & 0xFF;
repair_exit:
    clearSlotTreeFlags(M2C_FIELD(obj, s32 *, 8), 0, 1 << bit);
        return clear & 0xFF;
}

