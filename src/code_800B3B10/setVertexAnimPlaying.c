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

void freeVertexBlocks(void); /* matched callee */
M2C_UNK initVertexBlocks();                            /* extern */
M2C_UNK updateVertexBlocks();                            /* extern */
extern s32 gVertexAnimPlaying;
extern f32 gVertexAnimStartTime;
extern f32 gGameTime;

/* Starts or stops the vertex animation. Play: on the first call, records the start time and builds the vertex blocks, then advances the animation. Stop (play == 0): frees the vertex blocks and clears gVertexAnimPlaying. */ void setVertexAnimPlaying(s32 play) {
    if (play == 0) {
        freeVertexBlocks();
        gVertexAnimPlaying = 0;
        return;
    }
    if (gVertexAnimPlaying == 0) {
        gVertexAnimStartTime = gGameTime;
        initVertexBlocks();
        gVertexAnimPlaying = 1;
    }
    updateVertexBlocks();
}

