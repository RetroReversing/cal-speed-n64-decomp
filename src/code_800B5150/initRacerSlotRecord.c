#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

typedef struct { s32 a; s32 b[57]; } Tab;
extern Tab gRacerSlotRoots[];
extern f32 gGameTime;
extern char gRacerRecords[];
extern s32 updateRacerSlotPose;

/**
 * Initializes a racer slot record
 */
void initRacerSlotRecord(s16 racerIndex, s32 slotIndex) {
    char *recordBase;
    void *slotRec;

    slotRec = (racerIndex * 0x2C8) + (recordBase = gRacerRecords) + ((slotIndex * 0x1C) + 0x1D8);
    M2C_FIELD(slotRec, s32 **, 0x18) = &updateRacerSlotPose;
    M2C_FIELD(slotRec, s32 *, 0xC) = (s32) racerIndex;
    M2C_FIELD(slotRec, s32 *, 0x10) = slotIndex;
    M2C_FIELD(slotRec, s32 *, 4) = 0;
    M2C_FIELD(slotRec, f32 *, 0x14) = (f32) gGameTime;
    M2C_FIELD(slotRec, s32 *, 8) = gRacerSlotRoots[racerIndex].b[slotIndex];
}

