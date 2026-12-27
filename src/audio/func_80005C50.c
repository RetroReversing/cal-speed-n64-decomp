#include "common.h"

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

/* Sets up an audio heap over [base, base + size): the start is rounded up to a 16-byte boundary and the heap starts empty. */
void alHeapInit(void *heap, s32 base, s32 size) {
    s32 pad;

    pad = 0x10 - (base & 0xF);
    if (pad != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + pad);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = size;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}
