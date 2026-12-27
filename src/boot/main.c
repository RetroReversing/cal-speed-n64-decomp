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

s32 osPiRawReadIo(s32, s32 *); /* matched callee */
void osStartThread(void *); /* matched callee */
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK osInitialize();                             /* extern */
extern s32 osTvType;
extern s32 gMenuListIndex;
extern M2C_UNK gLoadDoneMesgQueue;
extern M2C_UNK gMainThread;
extern M2C_UNK bootThreadEntry;

/* Boot entry point: initialises the OS, waits for the boot flag, reads 16 words of cart data into bootHeader, then starts the main thread. */ void main(s32 threadArg) {
    u8 bootHeader[0x40];
    s32 romAddr;
    u32 wordIndex;

    osInitialize();
    if (osTvType == 0) {
loop_1:
        goto loop_1;
    }
    romAddr = 0xFFB000;
    wordIndex = 0;
    do {
        osPiRawReadIo(romAddr, ((s32 *)((u8 *)bootHeader + wordIndex * 4)));
        wordIndex += 1;
        romAddr += 4;
    } while (wordIndex < 0x10U);
    gMenuListIndex = 1;
    osCreateThread(&gMainThread, 1, &bootThreadEntry, threadArg, &gLoadDoneMesgQueue, 2);
    osStartThread(&gMainThread);
}

