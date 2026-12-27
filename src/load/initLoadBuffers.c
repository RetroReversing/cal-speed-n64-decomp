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

M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK gSchedulerState;
extern M2C_UNK gLoadDoneMesgQueue;
extern M2C_UNK gLoadSlots;
extern s32 gPoolAllocPtrSnapshot;
extern s32 gPoolLastTopBlock;
extern s32 D_80134394;
extern s32 D_8014159C;
extern s32 gPoolTopPtr;
extern s32 gPoolAllocPtr;
extern M2C_UNK D_8016E1FF;

/* Carves the load buffer area after D_8016E1FF into 0x25800-byte chunks, points gSchedulerState and gLoadDoneMesgQueue at them, and clears the load slot table. */ void initLoadBuffers(void) {
    s32 bufBase;
    s32 bufMid;
    s32 bufEnd;

    bufBase = (s32) &D_8016E1FF & ~0x3F;
    M2C_FIELD(&gSchedulerState, s32 *, 0x290) = bufBase;
    bufMid = bufBase + 0x25800;
    M2C_FIELD(&gLoadDoneMesgQueue, s32 *, 0x18) = bufMid;
    bufEnd = bufMid + 0x25800;
    gPoolLastTopBlock = 0x803DA800;
    D_80134394 = bufEnd;
    gPoolTopPtr = 0x803DA800;
    gPoolAllocPtr = bufEnd;
    gPoolAllocPtrSnapshot = bufEnd;
    D_8014159C = bufEnd;
    memset(&gLoadSlots, 0, 0x12C);
}

