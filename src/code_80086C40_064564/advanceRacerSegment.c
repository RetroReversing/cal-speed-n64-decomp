#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 latchRecordTime();
s16 getPrevSegmentIndex();
s16 getNextSegmentIndex();
extern f32 gGameTime;

typedef struct {
    f32 m0;
    char pad4[0x8];
    f32 mC;
    char pad10[0x10];
    f32 m20;
    s16 m24;
    char pad26[0x2];
    s16 m28;
} Rec_func_8009AF14_arg1;

/**
 * Parameter names and comment.
 */
void advanceRacerSegment(s32 racerIndex, void *racer) {
    f32 progress;

    latchRecordTime(racerIndex, racer, 1);
    progress = (((Rec_func_8009AF14_arg1 *) racer)->m0);
    if ((((Rec_func_8009AF14_arg1 *) racer)->mC) <= progress) {
        (((Rec_func_8009AF14_arg1 *) racer)->m24) = getNextSegmentIndex((((Rec_func_8009AF14_arg1 *) racer)->m24), (((Rec_func_8009AF14_arg1 *) racer)->m28));
        (((Rec_func_8009AF14_arg1 *) racer)->m20) = (f32) gGameTime;
        { latchRecordTime(racerIndex, racer, 0); return; }
    }
    if (progress < 0.0f) {
        (((Rec_func_8009AF14_arg1 *) racer)->m24) = getPrevSegmentIndex((((Rec_func_8009AF14_arg1 *) racer)->m24), (((Rec_func_8009AF14_arg1 *) racer)->m28));
        latchRecordTime(racerIndex, racer, 0);
    }
}

