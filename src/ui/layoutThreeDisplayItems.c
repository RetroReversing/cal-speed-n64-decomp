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

void refreshActorDisplay(void *); /* matched callee */
extern s32 D_800AD578;
extern s32 D_800AD57C;
extern s32 D_800AD580;
extern void *gColorActorBatch;

/* Sets the x position of three display items in the object at gColorActorBatch from scaled values in D_800AD578..580, then refreshes each one. */ void layoutThreeDisplayItems(void) {
    s32 offsetOne;
    s32 offsetTwo;
    s32 offsetThree;
    offsetOne = (s32) ((f32) D_800AD578 * 0.32f) + 0xC;
    M2C_FIELD(gColorActorBatch, s16 *, 0xCE) = (s16) (M2C_FIELD(gColorActorBatch, u16 *, 0x8E) + offsetOne);
    refreshActorDisplay(gColorActorBatch + 0xC0);
    offsetTwo = (s32) ((f32) D_800AD57C * 0.32f) + 0xC;
    M2C_FIELD(gColorActorBatch, s16 *, 0x10E) = (s16) (offsetTwo + M2C_FIELD(gColorActorBatch, u16 *, 0x8E));
    refreshActorDisplay(gColorActorBatch + 0x100);
    offsetThree = (s32) ((f32) D_800AD580 * 0.32f) + 0xC;
    M2C_FIELD(gColorActorBatch, s16 *, 0x14E) = (s16) (offsetThree + M2C_FIELD(gColorActorBatch, u16 *, 0x8E));
    refreshActorDisplay(gColorActorBatch + 0x140);
}

