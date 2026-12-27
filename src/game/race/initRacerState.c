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

M2C_UNK stopPlayerSounds(s16);                         /* extern */
M2C_UNK resetRacerSlot(M2C_UNK);                     /* extern */
M2C_UNK resetRacerTrackState(void *);                      /* extern */
M2C_UNK resetRacerScaleState(void *);                      /* extern */
M2C_UNK initRacerPhysics(void *);                      /* extern */
M2C_UNK placeRacerPoints(void *);                      /* extern */
M2C_UNK copyMatrix3x3(M2C_UNK *, void *);           /* extern */
extern u8 secondPlayerSlot;
extern M2C_UNK gIdentityMatrix3x3;
extern s16 playerCount;
extern u8 func_800954D0;

/* Resets a racer's per-race state to its defaults and runs the racer's setup helpers, then calls the matching variant hook for the player. */ void initRacerState(void *racer) {
    M2C_UNK variant;
    f32 zero;
    s16 racerId;

    M2C_FIELD(racer, f32 *, 0x434) = 0;
    zero = M2C_FIELD(racer, f32 *, 0x434);
    M2C_FIELD(racer, s8 *, 0x890) = 0;
    M2C_FIELD(racer, s8 *, 0x8A9) = 0;
    M2C_FIELD(racer, s8 *, 0x860) = 0;
    M2C_FIELD(racer, s8 *, 0x6A1) = 0;
    M2C_FIELD(racer, f32 *, 0x3FC) = zero;
    M2C_FIELD(racer, f32 *, 0x3F8) = zero;
    M2C_FIELD(racer, f32 *, 0x400) = 50.0f;
    M2C_FIELD(racer, f32 *, 0x404) = 50.0f;
    M2C_FIELD(racer, f32 *, 0x694) = 0.0025f;
    M2C_FIELD(racer, f32 *, 0x420) = 3.0f;
    M2C_FIELD(racer, f32 *, 0x68C) = zero;
    M2C_FIELD(racer, f32 *, 0x690) = zero;
    M2C_FIELD(racer, f32 *, 0x688) = -1.0f;
    M2C_FIELD(racer, f32 *, 0x6B4) = zero;
    M2C_FIELD(racer, f32 *, 0x680) = 614.4f;
    M2C_FIELD(racer, f32 *, 0x6A8) = 7500.0f;
    M2C_FIELD(racer, f32 *, 4) = zero;
    M2C_FIELD(racer, f32 *, 8) = zero;
    M2C_FIELD(racer, f32 *, 0xC) = zero;
    M2C_FIELD(racer, f32 *, 0x10) = zero;
    M2C_FIELD(racer, f32 *, 0x14) = zero;
    M2C_FIELD(racer, f32 *, 0x18) = zero;
    M2C_FIELD(racer, f32 *, 0x1C) = zero;
    M2C_FIELD(racer, f32 *, 0x20) = zero;
    M2C_FIELD(racer, f32 *, 0x24) = zero;
    M2C_FIELD(racer, f32 *, 0x28) = zero;
    M2C_FIELD(racer, f32 *, 0x2C) = zero;
    M2C_FIELD(racer, f32 *, 0x30) = zero;
    M2C_FIELD(racer, f32 *, 0x40) = zero;
    M2C_FIELD(racer, f32 *, 0x44) = zero;
    M2C_FIELD(racer, f32 *, 0x48) = zero;
    M2C_FIELD(racer, f32 *, 0x34) = zero;
    M2C_FIELD(racer, f32 *, 0x38) = zero;
    M2C_FIELD(racer, f32 *, 0x3C) = zero;
    M2C_FIELD(racer, f32 *, 0x45C) = zero;
    copyMatrix3x3(&gIdentityMatrix3x3, racer + 0x324);
    initRacerPhysics(racer);
    resetRacerScaleState(racer);
    placeRacerPoints(racer);
    resetRacerTrackState(racer);
    M2C_FIELD(racer, f32 *, 0x6AC) = zero;
    M2C_FIELD(racer, s16 *, 0x6B8) = 3;
    stopPlayerSounds(M2C_FIELD(racer, s16 *, 0x83A));
    racerId = M2C_FIELD(racer, s16 *, 0x83A);
    variant = 0;
    if ((racerId == func_800954D0) || ((playerCount >= 2) && (variant = 1, (racerId == secondPlayerSlot)))) {
        resetRacerSlot(variant);
    }
}

