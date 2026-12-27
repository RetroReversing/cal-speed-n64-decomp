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

s32 blendColor5551(s32, s32, s32); /* matched callee */
extern f64 D_800DD3F8;
extern f64 D_800DD400;
extern f64 D_800DD408;
extern f64 D_800DD410;
extern f64 D_800DD418;
extern f64 D_800DD420;

/* Fills a 0x100-entry s16 table with curve values for two channels (levelA, levelB); the channel levels are stored at byte offsets 0x7E and 0x1BC. */ void buildChannelCurveTable(s16 *table, s32 levelA, s32 levelB) {
    f64 temp_fs0;
    f64 temp_fs0_2;
    f64 temp_fs0_3;
    f64 temp_fs0_4;
    f64 temp_fs1;
    f64 temp_fs1_2;
    s16 *entry;
    s16 *var_s1_2;
    s16 *var_s1_3;
    s16 *var_s1_4;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 i;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;

    temp_fs1 = D_800DD3F8;
    temp_fs0 = D_800DD400;
    i = 0;
    for (; i < 63; i++) {
        temp_a2 = (s32) (temp_fs0 - ((f64) i * temp_fs1));
        *(table + i) = blendColor5551(levelA, 1, temp_a2);
    }
    temp_fs0_2 = D_800DD408;
    var_s0_2 = 0x40;
    var_s1_2 = (s8 *) table + 0x80;
    M2C_FIELD(table, s16 *, 0x7E) = (s16) levelA;
    do {
        temp_a2_2 = (s32) ((f64) (var_s0_2 - 0x40) * temp_fs0_2);
        *var_s1_2 = blendColor5551(levelA, 0xFFFFFF, temp_a2_2);
        var_s0_2 += 1;
        var_s1_2 += 1;
    } while (var_s0_2 < 0x80);
    var_s0_3 = 0xBC;
    temp_fs1_2 = D_800DD410;
    temp_fs0_3 = D_800DD418;
    var_s1_3 = (s8 *) table + 0x178;
    do {
        temp_a2_3 = (s32) (temp_fs0_3 - ((f64) (var_s0_3 - 0xBC) * temp_fs1_2));
        *var_s1_3 = blendColor5551(levelB, 1, temp_a2_3);
        var_s0_3 += 1;
        var_s1_3 += 1;
    } while (var_s0_3 < 0xDE);
    temp_fs0_4 = D_800DD420;
    var_s0_4 = 0xDF;
    var_s1_4 = (s8 *) table + 0x1BE;
    M2C_FIELD(table, s16 *, 0x1BC) = (s16) levelB;
    do {
        temp_a2_4 = (s32) ((f64) (var_s0_4 - 0xDF) * temp_fs0_4);
        *var_s1_4 = blendColor5551(levelB, 0xFFFFFF, temp_a2_4);
        var_s0_4 += 1;
        var_s1_4 += 1;
    } while (var_s0_4 < 0x100);
}

