#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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

/* Derives a 4-float rect from a 9-float record, wrapping the sums around 1.0 (meaning of the record fields is unconfirmed). */ void wrapRecordToRect(void *rec, void *rect) {
    f32 first;
    f32 second;

    first = (*(f32 *)((s8 *)rec + 0));
    if (first >= 0.0f) {
      f32 third;
        second = (*(f32 *)((s8 *)rec + 0x10));
        third = (*(f32 *)((s8 *)rec + 0x20));
        if ((second + third) >= 0.0f) {
            (*(f32 *)((s8 *)rect + 0)) = (f32) (first + 1.0f + second + third);
            (*(f32 *)((s8 *)rect + 4)) = (f32) ((*(f32 *)((s8 *)rec + 0x1C)) - (*(f32 *)((s8 *)rec + 0x14)));
            (*(f32 *)((s8 *)rect + 8)) = (f32) ((*(f32 *)((s8 *)rec + 8)) - (*(f32 *)((s8 *)rec + 0x18)));
            (*(f32 *)((s8 *)rect + 0xC)) = ((*(f32 *)((s8 *)rec + 0xC)) - (*(f32 *)((s8 *)rec + 4)));
        } else {
            (*(f32 *)((s8 *)rect + 0)) = (f32) ((*(f32 *)((s8 *)rec + 0x1C)) - (*(f32 *)((s8 *)rec + 0x14)));
            (*(f32 *)((s8 *)rect + 4)) = (f32) ((((*(f32 *)((s8 *)rec + 0)) + 1.0f) - (*(f32 *)((s8 *)rec + 0x10))) - (*(f32 *)((s8 *)rec + 0x20)));
            (*(f32 *)((s8 *)rect + 8)) = (f32) ((*(f32 *)((s8 *)rec + 0xC)) + (*(f32 *)((s8 *)rec + 4)));
            (*(f32 *)((s8 *)rect + 0xC)) = ((*(f32 *)((s8 *)rec + 8)) + (*(f32 *)((s8 *)rec + 0x18)));
        }
    } else if (((*(f32 *)((s8 *)rec + 0x10)) - (*(f32 *)((s8 *)rec + 0x20))) >= 0.0f) {
        (*(f32 *)((s8 *)rect + 0)) = (f32) ((*(f32 *)((s8 *)rec + 8)) - (*(f32 *)((s8 *)rec + 0x18)));
        (*(f32 *)((s8 *)rect + 4)) = (f32) ((*(f32 *)((s8 *)rec + 0xC)) + (*(f32 *)((s8 *)rec + 4)));
        (*(f32 *)((s8 *)rect + 8)) = (f32) (((1.0f - (*(f32 *)((s8 *)rec + 0))) + (*(f32 *)((s8 *)rec + 0x10))) - (*(f32 *)((s8 *)rec + 0x20)));
        (*(f32 *)((s8 *)rect + 0xC)) = ((*(f32 *)((s8 *)rec + 0x1C)) + (*(f32 *)((s8 *)rec + 0x14)));
    } else {
        (*(f32 *)((s8 *)rect + 0)) = (f32) ((*(f32 *)((s8 *)rec + 0xC)) - (*(f32 *)((s8 *)rec + 4)));
        (*(f32 *)((s8 *)rect + 4)) = (f32) ((*(f32 *)((s8 *)rec + 8)) + (*(f32 *)((s8 *)rec + 0x18)));
        (*(f32 *)((s8 *)rect + 8)) = (f32) ((*(f32 *)((s8 *)rec + 0x1C)) + (*(f32 *)((s8 *)rec + 0x14)));
        (*(f32 *)((s8 *)rect + 0xC)) = (((1.0f - (*(f32 *)((s8 *)rec + 0))) - (*(f32 *)((s8 *)rec + 0x10))) + (*(f32 *)((s8 *)rec + 0x20)));
    }
}

