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

s32 getSeqpState(s32);                             /* extern */
M2C_UNK alSeqpStop(s32);                         /* extern */
extern M2C_UNK gMainThread;
extern u8 D_80141DDC;
extern s32 gMusicSeqp;

/* Stops the music sequencer when the main thread flag at 0x200 is clear, a music track is set (D_80141DDC is not 0xFF), and the sequencer reports state 1. */ void stopMusicWhenIdle(void) {
    if ((M2C_FIELD(&gMainThread, s32 *, 0x200) == 0) && (D_80141DDC != 0xFF) && (getSeqpState(gMusicSeqp) == 1)) {
        alSeqpStop(gMusicSeqp);
    }
}

