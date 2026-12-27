#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
static __inline__ int __repair_inline(s32 a, s32 b) { return a > b; }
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

void markSaveRange(s32, s32); /* matched callee */
/* Clears the flag word at 0x1C, sets bits 0-11 except bit 7, then calls markSaveRange on the flag field. */ void initWindowFlagMask(void *arg0_in) {
  void * window;
int __repair_literal;

    s32 bit;
  window = arg0_in;

    bit = 0;
    M2C_FIELD(window, u16 *, 0x1C) = 0U;
    do {
__repair_literal = 0x10;

        if (!((bit != 7) && ((__repair_inline(7, bit)) || (bit >= __repair_literal) || (__repair_inline(0xC, bit))))) goto skip_join_1;
         {
            M2C_FIELD(window, u16 *, 0x1C) = (u16) (M2C_FIELD(window, u16 *, 0x1C) | (1 << bit));
        }
        do { skip_join_1: bit += 1; } while (0);
    } while (__repair_inline(0x10, bit));
    markSaveRange((s32) (window + 0x1C), 2);
}

