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

extern f32 gGameTime;
extern u8 gPathRecords[];

typedef struct {
    char pad0[0x83A];
    s16 pathSlot;
} Racer;

typedef struct {
    f32 speed;
    s32 unk4;
    char pad8[0x18];
    f32 startTime;
    s16 targetIndex;
    s16 lastTarget;
} PathRecord;

/* Points the racer's path record at a new target: stamps the current time, clears the last target and sets the speed. */
void setRacerTarget(const void *racer, s16 targetIndex) {
    PathRecord *rec;

    rec = (PathRecord *) ((((Racer *) racer)->pathSlot * 0x2C8) + gPathRecords);
    rec->targetIndex = targetIndex;
    rec->startTime = (f32) gGameTime;
    rec->lastTarget = -1;
    rec->speed = 20.0f;
    rec->unk4 = 0;
}

