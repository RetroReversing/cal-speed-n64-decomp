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

M2C_UNK setFpuControl(M2C_UNK);                     /* extern */
M2C_UNK runGameLoop();                            /* extern */
M2C_UNK resetGameSubsystems();                            /* extern */
extern M2C_UNK gLastTaskTicks;
extern M2C_UNK gRacerReadyBlock;
extern s32 D_801410C8;
extern s32 gMainLoopFrames;
extern s32 D_8016A464;

/* Entry point of the game thread: sets the FPU control register, copies two saved values, resets the subsystems and the frame counter, then runs the main loop. */ void gameThreadEntry(void) {
    setFpuControl(0x01000E00);
    D_8016A464 = M2C_FIELD(&gRacerReadyBlock, s32 *, 4);
    D_801410C8 = M2C_FIELD(&gLastTaskTicks, s32 *, 4);
    resetGameSubsystems();
    gMainLoopFrames = 0;
    runGameLoop();
}

