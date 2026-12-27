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

void *allocSlotObj();
extern u8 gRecordAlpha[];
extern char D_800BF3F8[];
extern s16 D_800E8770;
extern f32 gGameTime;
extern char gRacerRecords[];
extern s32 updateRacerRecord;

typedef struct {
    char pad0[0x250];
    void *m250;
    s32 m254;
    char pad258[0x4];
    f32 m25C;
    void *m260;
} Rec_func_800BE790_temp_s0;
typedef struct {
    char pad0[0x14];
    s16 m14;
    s16 m16;
    char pad18[0x10];
    s16 m28;
    s16 m2A;
    char pad2C[0x10];
    s16 m3C;
    s16 m3E;
    char pad40[0x10];
    s16 m50;
    s16 m52;
} Rec_func_800BE790_temp_v0;

/* Sets up racer record racerIndex: installs its update callback, grabs a pool display slot and places its four corners. */ void initRacerRecord(s16 racerIndex) {
    volatile u64 scratch[7];
    s32 *__g_D_800BF3F7 = gRecordAlpha;
    void *racer;
    void *slot;

    racer = (racerIndex * 0x2C8) + gRacerRecords;
    (((Rec_func_800BE790_temp_s0 *) racer)->m260) = &updateRacerRecord;
    (((Rec_func_800BE790_temp_s0 *) racer)->m254) = (s32) racerIndex;
    (((Rec_func_800BE790_temp_s0 *) racer)->m25C) = (f32) gGameTime;
    (*gRecordAlpha) = 0xC0;
    slot = allocSlotObj(4, D_800BF3F8, D_800E8770, ((s8 *)__g_D_800BF3F7 - 3), 0x8603);
    (((Rec_func_800BE790_temp_s0 *) racer)->m250) = slot;
    (((Rec_func_800BE790_temp_v0 *) slot)->m14) = 0x5F0;
    (((Rec_func_800BE790_temp_v0 *) slot)->m16) = 0xC26;
    (((Rec_func_800BE790_temp_v0 *) slot)->m28) = 0x1F0;
    (((Rec_func_800BE790_temp_v0 *) slot)->m2A) = 0xC26;
    (((Rec_func_800BE790_temp_v0 *) slot)->m3C) = 0x1F0;
    (((Rec_func_800BE790_temp_v0 *) slot)->m3E) = 0x3F0;
    (((Rec_func_800BE790_temp_v0 *) slot)->m50) = 0x5F0;
    (((Rec_func_800BE790_temp_v0 *) slot)->m52) = 0x3F0;
}

