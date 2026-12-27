#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK alDebugAssert(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 siIsBusy();                                /* extern */
extern M2C_UNK D_8001BE50;
extern M2C_UNK D_8001BE54;
extern M2C_UNK D_A0000000;

/* Writes a word to a SI (PIF) address through uncached KSEG1 once the SI is idle; returns -1 if busy, 0 on success. */ s32 siWriteWordChecked(s32 address, s32 value) {
    if (address & 3) {
        alDebugAssert(&D_8001BE50, &D_8001BE54, 0x34);
    }
    if (siIsBusy() != 0) {
        return -1;
    }
    *(volatile u32 *)(address | 0xA0000000U) = value;
    return 0;
}
