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

extern short gRacerReady;
s32 setRacerVariant();
extern char gRacerReadyBlock[];
extern char gRacerStates[];
extern char gSlotKindTable[];
extern char gRacerRecords[];

/* Resets one racer's per-frame state and record flags, passes the variant on to setRacerVariant, and marks the race as ready (gRacerReady). */ /* Resets one racer's per-frame state and record flags; the variant is passed on to setRacerVariant and marks the racer as dirty. */ void resetRacer(s32 variant, s16 racerIdx) {
    s32 variantS16;
    void *record;
    void *racer;

    racer = (racerIdx * 0x8B4) + gRacerStates;
    record = (racerIdx * 0x2C8) + gRacerRecords;
    M2C_FIELD(racer, s16 *, 0x704) = 0;
    if (M2C_FIELD(record, s8 *, 0x2B9) >= 0) {
        u8 nextValue;
        nextValue = (u8) M2C_FIELD(record, u8 *, 0x2BB);
        M2C_FIELD(record, u8 *, 0x2BA) = nextValue;
    }
    variantS16 = (variant << 0x10) >> 0x10;
    setRacerVariant(variantS16, racerIdx);
    if (*(gSlotKindTable + (racerIdx * 7)) == 8) {
        if (variantS16 != 0) {
            M2C_FIELD(racer, s16 *, 0x720) = 2;
        }
        M2C_FIELD(record, s32 *, 0x2C0) = 0;
    }
    gRacerReady = 1;
}

