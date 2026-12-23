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

s32 getMagnitudeBucket(s32); /* matched callee */
M2C_UNK emitPaletteLoad(void **, s32, s16);           /* extern */
extern s32 gfxInitDone;

typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
    u8 m14;
    u8 m15;
    s16 m16;
    s32 m18;
    s32 m1C;
} Rec_func_800CBC6C_arg1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CBC6C_temp_a0;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_800CBC6C_arg3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CBC6C_temp_v0;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CBC6C_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_6;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CBC6C_temp_v0_8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_9;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_10;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_800CBC6C_temp_v0_11;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_12;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_15;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_800CBC6C_temp_a0_10;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_800CBC6C_temp_v0_16;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_800CBC6C_arg4;

void func_800CBC6C(void **arg0, void *arg1, s32 arg2, void *arg3, void *arg4) {
    void *sp10;
    s16 temp_a2_17;
    s32 temp_a2;
    s32 temp_a2_10;
    s32 temp_a2_12;
    s32 temp_a2_13;
    s32 temp_a2_15;
    s32 temp_a2_2;
    s32 temp_a2_4;
    s32 temp_a2_6;
    s32 temp_a2_8;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_a3_3;
    s32 temp_a3_4;
    s32 temp_a3_5;
    s32 temp_a3_6;
    s32 temp_a3_7;
    s32 temp_a3_8;
    s32 temp_a3_9;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t0_4;
    s32 temp_t0_5;
    s32 temp_t0_6;
    s32 temp_t0_7;
    s32 temp_t0_8;
    s32 temp_t0_9;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t1_3;
    s32 temp_t1_4;
    s32 temp_t1_5;
    s32 temp_t1_6;
    s32 temp_t1_7;
    s32 temp_t1_8;
    s32 temp_t1_9;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_a0_10;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_5;
    s32 var_a0_6;
    s32 var_a0_7;
    s32 var_a0_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    s32 temp_a0_2 ;
    s32 temp_a0_8 ;
    s32 temp_a2_11 ;
    s32 temp_a2_14 ;
    s32 temp_a2_16 ;
    s32 temp_a2_3 ;
    s32 temp_a2_5 ;
    s32 temp_a2_7 ;
    s32 temp_a2_9 ;
    s32 temp_v1_3 ;
    s32 temp_v1_6 ;
    s32 var_a0 ;
    s32 var_a0_2 ;
    s32 var_a0_8 ;
    s32 var_a2 ;
    s32 var_a2_2 ;
    s32 var_v1_12 ;
    u32 temp_a1_2;
    u32 temp_a1_3;
    u32 temp_a1_4;
    u32 temp_a1_5;
    u32 temp_a1_6;
    u32 temp_a1_8;
    u32 temp_a1_9;
    u32 var_v0_13;
    u8 temp_v1_2;
    u8 temp_v1_5;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_9;
    void *temp_a1;
    void *temp_a1_7;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_2;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    void *temp_v1_4;

    temp_a0 = *arg0;
    sp10 = temp_a0;
    if (arg1 != NULL) {
        if (!((((Rec_func_800CBC6C_arg1 *) arg1)->m1C) & 0x08000000)) {
            (((Rec_func_800CBC6C_temp_a0 *) temp_a0)->m0) = 0xDE000000;
            sp10 = temp_a0 + 8;
            (((Rec_func_800CBC6C_temp_a0 *) temp_a0)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
        } else {
            if (arg3 != NULL) {
                var_s2 = getMagnitudeBucket((((Rec_func_800CBC6C_arg3 *) arg3)->m0) - (((Rec_func_800CBC6C_arg3 *) arg3)->m4)) - 5;
                var_t1 = getMagnitudeBucket((((Rec_func_800CBC6C_arg3 *) arg3)->m2) - (((Rec_func_800CBC6C_arg3 *) arg3)->m6)) - 5;
            } else {
                var_s2 = getMagnitudeBucket((s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m10));
                var_t1 = getMagnitudeBucket((s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m12));
            }
            var_t0 = 2;
            if ((((Rec_func_800CBC6C_arg1 *) arg1)->m1C) & 0x10000) {
                var_s2 = 0;
            } else {
                var_t0 = 0;
            }
            temp_v1 = (((Rec_func_800CBC6C_arg1 *) arg1)->m1C);
            if (temp_v1 & 0x40000) {
                var_t0 |= 1;
            }
            var_t2 = 2;
            if (temp_v1 & 0x20000) {
                var_t1 = 0;
            } else {
                var_t2 = 0;
            }
            if ((((Rec_func_800CBC6C_arg1 *) arg1)->m1C) & 0x80000) {
                var_t2 |= 1;
            }
            temp_v1_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m15);
            if (temp_v1_2 == 0) {
                if (gfxInitDone != 0) {
                    temp_v0 = sp10;
                    gfxInitDone = 0;
                    sp10 = temp_v0 + 8;
                    (((Rec_func_800CBC6C_temp_v0 *) temp_v0)->m0) = 0xE3001001;
                    (((Rec_func_800CBC6C_temp_v0 *) temp_v0)->m4) = 0;
                }
                if ((((Rec_func_800CBC6C_arg1 *) arg1)->m14) == 2) {
                    if (arg3 != NULL) {
                        temp_a2 = (var_t2 & 3) << 0x12;
                        temp_t1 = (var_t1 & 0xF) << 0xE;
                        temp_t0 = (var_t0 & 3) << 8;
                        M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD100000);
                        temp_a3 = (var_s2 & 0xF) * 0x10;
                        M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                        M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2 | (temp_t1 | 0x07000000) | temp_t0 | temp_a3);
                        M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000);
                        M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(sp10, s32 *, 0x14) = 0;
                        M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                        M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                        M2C_FIELD(sp10, s32 *, 0x24) = 0;
                        M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                        M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2 | temp_t1 | temp_t0 | temp_a3);
                        var_v0 = ((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                        goto block_126;
                    }
                    temp_a1 = sp10;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m0) = 0xFD100000;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m8) = 0xF5100000;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a1 *) temp_a1)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    sp10 = temp_a1 + 8;
                    sp10 = temp_a1 + 0x10;
                    temp_v1_3 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    temp_v0_2 = temp_a1 + 0x18;
                    sp10 = temp_v0_2;
                    sp10 = temp_a1 + 0x20;
                    var_a0 = temp_v1_3;
                    if ((s32) temp_v1_3 < 0) {
                        var_a0 = temp_v1_3 + 3;
                    }
                    temp_v0_3 = (s32) var_a0 >> 2;
                    var_a1 = 0x800;
                    if (temp_v0_3 > 0) {
                        var_a1 = temp_v0_3 + 0x7FF;
                    }
                    temp_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1 = (temp_a0_2 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) - 1;
                    if (var_v1 >= 0x800) {
                        var_v1 = 0x7FF;
                    }
                    var_a2 = temp_a0_2;
                    if ((s32) temp_a0_2 < 0) {
                        var_a2 = temp_a0_2 + 3;
                    }
                    temp_v0_4 = (s32) var_a2 >> 2;
                    if (temp_v0_4 <= 0) {
                        var_v0_2 = var_a1 & 0xFFF;
                    } else {
                        var_v0_2 = (var_a1 / temp_v0_4) & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_2 *) temp_v0_2)->m4) = (s32) (((var_v1 & 0xFFF) << 0xC) | 0x07000000 | var_v0_2);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5100000;
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10) * 2;
                    goto block_136;
                }
                if (arg3 != NULL) {
                    temp_a2_2 = (var_t2 & 3) << 0x12;
                    temp_t1_2 = (var_t1 & 0xF) << 0xE;
                    temp_t0_2 = (var_t0 & 3) << 8;
                    M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD180000);
                    temp_a3_2 = (var_s2 & 0xF) * 0x10;
                    M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_2 | (temp_t1_2 | 0x07000000) | temp_t0_2 | temp_a3_2);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                    M2C_FIELD(sp10, s32 *, 0x14) = 0;
                    M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5180000);
                    M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                    M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 0x24) = 0;
                    M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                    M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_2 | temp_t1_2 | temp_t0_2 | temp_a3_2);
                    var_v0 = ((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5180000;
                    goto block_126;
                }
                temp_a0_3 = sp10;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m0) = 0xFD180000;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m8) = 0xF5180000;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m10) = 0xE6000000;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m14) = 0;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m18) = 0xF3000000;
                (((Rec_func_800CBC6C_temp_a0_3 *) temp_a0_3)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                temp_a2_3 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                var_v1_2 = 0x800;
                sp10 = temp_a0_3 + 8;
                sp10 = temp_a0_3 + 0x10;
                temp_v0_5 = temp_a0_3 + 0x18;
                sp10 = temp_v0_5;
                temp_a1_2 = temp_a2_3 >> 1;
                sp10 = temp_a0_3 + 0x20;
                if ((s32) temp_a1_2 > 0) {
                    var_v1_2 = temp_a1_2 + 0x7FF;
                }
                var_a0_3 = (temp_a2_3 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) - 1;
                if (var_a0_3 >= 0x800) {
                    var_a0_3 = 0x7FF;
                }
                if ((s32) temp_a1_2 > 0) {
                    var_v0_4 = (var_v1_2 / (s32) temp_a1_2) & 0xFFF;
                } else {
                    var_v0_4 = var_v1_2 & 0xFFF;
                }
                (((Rec_func_800CBC6C_temp_v0_5 *) temp_v0_5)->m4) = (s32) (((var_a0_3 & 0xFFF) << 0xC) | 0x07000000 | var_v0_4);
                M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp10, s32 *, 4) = 0;
                M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                var_v0_3 = 0xF5180000;
                M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10) * 2;
                goto block_136;
            }
            if (temp_v1_2 == 2) {
                if (gfxInitDone != 1) {
                    temp_v1_4 = sp10;
                    gfxInitDone = 1;
                    sp10 = temp_v1_4 + 8;
                    (((Rec_func_800CBC6C_temp_v1_4 *) temp_v1_4)->m0) = 0xE3001001;
                    (((Rec_func_800CBC6C_temp_v1_4 *) temp_v1_4)->m4) = 0x8000;
                }
                if ((((Rec_func_800CBC6C_arg1 *) arg1)->m14) == 1) {
                    if (arg3 != NULL) {
                        temp_a2_4 = (var_t2 & 3) << 0x12;
                        temp_t1_3 = (var_t1 & 0xF) << 0xE;
                        temp_t0_3 = (var_t0 & 3) << 8;
                        M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD480000);
                        temp_a3_3 = (var_s2 & 0xF) * 0x10;
                        M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                        M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_4 | (temp_t1_3 | 0x07000000) | temp_t0_3 | temp_a3_3);
                        M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(sp10, s32 *, 0x14) = 0;
                        M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000);
                        M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                        M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                        M2C_FIELD(sp10, s32 *, 0x24) = 0;
                        M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                        M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_4 | temp_t1_3 | temp_t0_3 | temp_a3_3);
                        var_v0 = ((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                        goto block_126;
                    }
                    temp_a0_4 = sp10;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m0) = 0xFD500000;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m8) = 0xF5500000;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a0_4 *) temp_a0_4)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    temp_a2_5 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1_3 = 0x800;
                    sp10 = temp_a0_4 + 8;
                    sp10 = temp_a0_4 + 0x10;
                    temp_v0_6 = temp_a0_4 + 0x18;
                    sp10 = temp_v0_6;
                    temp_a1_3 = temp_a2_5 >> 3;
                    sp10 = temp_a0_4 + 0x20;
                    if (temp_a1_3 != 0) {
                        var_v1_3 = temp_a1_3 + 0x7FF;
                    }
                    var_a0_4 = ((s32) ((temp_a2_5 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 1) >> 1) - 1;
                    if (var_a0_4 >= 0x800) {
                        var_a0_4 = 0x7FF;
                    }
                    if (temp_a1_3 != 0) {
                        var_v0_5 = (var_v1_3 / (s32) temp_a1_3) & 0xFFF;
                    } else {
                        var_v0_5 = var_v1_3 & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_6 *) temp_v0_6)->m4) = (s32) (((var_a0_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5480000;
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    goto block_136;
                }
                if (arg3 != NULL) {
                    temp_a2_6 = (var_t2 & 3) << 0x12;
                    temp_t1_4 = (var_t1 & 0xF) << 0xE;
                    temp_t0_4 = (var_t0 & 3) << 8;
                    M2C_FIELD(sp10, s32 *, 0) = (s32) (((((u16) (((Rec_func_800CBC6C_arg1 *) arg1)->m10) >> 1) - 1) & 0xFFF) | 0xFD480000);
                    temp_a3_4 = (var_s2 & 0xF) * 0x10;
                    M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_6 | (temp_t1_4 | 0x07000000) | temp_t0_4 | temp_a3_4);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                    M2C_FIELD(sp10, s32 *, 0x14) = 0;
                    M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
                    M2C_FIELD(sp10, s32 *, 0x18) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                    M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 0x24) = 0;
                    M2C_FIELD(sp10, s32 *, 0x1C) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                    M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_6 | temp_t1_4 | temp_t0_4 | temp_a3_4);
                    var_v0_6 = (((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                    var_v1_4 = 0xF5400000;
                    goto block_125;
                }
                temp_a0_5 = sp10;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m0) = 0xFD500000;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m8) = 0xF5500000;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m10) = 0xE6000000;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m14) = 0;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m18) = 0xF3000000;
                (((Rec_func_800CBC6C_temp_a0_5 *) temp_a0_5)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                temp_a2_7 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                var_v1_5 = 0x800;
                sp10 = temp_a0_5 + 8;
                sp10 = temp_a0_5 + 0x10;
                temp_v0_7 = temp_a0_5 + 0x18;
                sp10 = temp_v0_7;
                temp_a1_4 = temp_a2_7 >> 4;
                sp10 = temp_a0_5 + 0x20;
                if (temp_a1_4 != 0) {
                    var_v1_5 = temp_a1_4 + 0x7FF;
                }
                var_a0_5 = ((s32) ((temp_a2_7 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 3) >> 2) - 1;
                if (var_a0_5 >= 0x800) {
                    var_a0_5 = 0x7FF;
                }
                if (temp_a1_4 != 0) {
                    var_v0_7 = (var_v1_5 / (s32) temp_a1_4) & 0xFFF;
                } else {
                    var_v0_7 = var_v1_5 & 0xFFF;
                }
                (((Rec_func_800CBC6C_temp_v0_7 *) temp_v0_7)->m4) = (s32) (((var_a0_5 & 0xFFF) << 0xC) | 0x07000000 | var_v0_7);
                M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp10, s32 *, 4) = 0;
                var_v1_6 = ((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10);
                M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                var_v0_3 = 0xF5400000;
                goto block_135;
            }
            if (temp_v1_2 == 4) {
                if (gfxInitDone != 0) {
                    temp_v0_8 = sp10;
                    gfxInitDone = 0;
                    sp10 = temp_v0_8 + 8;
                    (((Rec_func_800CBC6C_temp_v0_8 *) temp_v0_8)->m0) = 0xE3001001;
                    (((Rec_func_800CBC6C_temp_v0_8 *) temp_v0_8)->m4) = 0;
                }
                if ((((Rec_func_800CBC6C_arg1 *) arg1)->m14) == 1) {
                    if (arg3 != NULL) {
                        temp_a2_8 = (var_t2 & 3) << 0x12;
                        temp_t1_5 = (var_t1 & 0xF) << 0xE;
                        temp_t0_5 = (var_t0 & 3) << 8;
                        M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD880000);
                        temp_a3_5 = (var_s2 & 0xF) * 0x10;
                        M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                        M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_8 | (temp_t1_5 | 0x07000000) | temp_t0_5 | temp_a3_5);
                        M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(sp10, s32 *, 0x14) = 0;
                        M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5880000);
                        M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                        M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                        M2C_FIELD(sp10, s32 *, 0x24) = 0;
                        M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                        M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_8 | temp_t1_5 | temp_t0_5 | temp_a3_5);
                        var_v0 = ((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5880000;
                        goto block_126;
                    }
                    temp_a0_6 = sp10;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m0) = 0xFD900000;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m8) = 0xF5900000;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a0_6 *) temp_a0_6)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    temp_a2_9 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1_7 = 0x800;
                    sp10 = temp_a0_6 + 8;
                    sp10 = temp_a0_6 + 0x10;
                    temp_v0_9 = temp_a0_6 + 0x18;
                    sp10 = temp_v0_9;
                    temp_a1_5 = temp_a2_9 >> 3;
                    sp10 = temp_a0_6 + 0x20;
                    if (temp_a1_5 != 0) {
                        var_v1_7 = temp_a1_5 + 0x7FF;
                    }
                    var_a0_6 = ((s32) ((temp_a2_9 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 1) >> 1) - 1;
                    if (var_a0_6 >= 0x800) {
                        var_a0_6 = 0x7FF;
                    }
                    if (temp_a1_5 != 0) {
                        var_v0_8 = (var_v1_7 / (s32) temp_a1_5) & 0xFFF;
                    } else {
                        var_v0_8 = var_v1_7 & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_9 *) temp_v0_9)->m4) = (s32) (((var_a0_6 & 0xFFF) << 0xC) | 0x07000000 | var_v0_8);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5880000;
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    goto block_136;
                }
                if (arg3 != NULL) {
                    temp_a2_10 = (var_t2 & 3) << 0x12;
                    temp_t1_6 = (var_t1 & 0xF) << 0xE;
                    temp_t0_6 = (var_t0 & 3) << 8;
                    M2C_FIELD(sp10, s32 *, 0) = (s32) (((((u16) (((Rec_func_800CBC6C_arg1 *) arg1)->m10) >> 1) - 1) & 0xFFF) | 0xFD880000);
                    temp_a3_6 = (var_s2 & 0xF) * 0x10;
                    M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_10 | (temp_t1_6 | 0x07000000) | temp_t0_6 | temp_a3_6);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                    M2C_FIELD(sp10, s32 *, 0x14) = 0;
                    M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000);
                    M2C_FIELD(sp10, s32 *, 0x18) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                    M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 0x24) = 0;
                    M2C_FIELD(sp10, s32 *, 0x1C) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                    M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_10 | temp_t1_6 | temp_t0_6 | temp_a3_6);
                    var_v0_6 = (((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                    var_v1_4 = 0xF5800000;
                    goto block_125;
                }
                temp_a0_7 = sp10;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m0) = 0xFD900000;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m8) = 0xF5900000;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m10) = 0xE6000000;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m14) = 0;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m18) = 0xF3000000;
                (((Rec_func_800CBC6C_temp_a0_7 *) temp_a0_7)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                temp_a2_11 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                var_v1_8 = 0x800;
                sp10 = temp_a0_7 + 8;
                sp10 = temp_a0_7 + 0x10;
                temp_v0_10 = temp_a0_7 + 0x18;
                sp10 = temp_v0_10;
                temp_a1_6 = temp_a2_11 >> 4;
                sp10 = temp_a0_7 + 0x20;
                if (temp_a1_6 != 0) {
                    var_v1_8 = temp_a1_6 + 0x7FF;
                }
                var_a0_7 = ((s32) ((temp_a2_11 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 3) >> 2) - 1;
                if (var_a0_7 >= 0x800) {
                    var_a0_7 = 0x7FF;
                }
                if (temp_a1_6 != 0) {
                    var_v0_9 = (var_v1_8 / (s32) temp_a1_6) & 0xFFF;
                } else {
                    var_v0_9 = var_v1_8 & 0xFFF;
                }
                (((Rec_func_800CBC6C_temp_v0_10 *) temp_v0_10)->m4) = (s32) (((var_a0_7 & 0xFFF) << 0xC) | 0x07000000 | var_v0_9);
                M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp10, s32 *, 4) = 0;
                var_v1_6 = ((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10);
                M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                var_v0_3 = 0xF5800000;
                goto block_135;
            }
            if (temp_v1_2 == 3) {
                if (gfxInitDone != 0) {
                    temp_v0_11 = sp10;
                    gfxInitDone = 0;
                    sp10 = temp_v0_11 + 8;
                    (((Rec_func_800CBC6C_temp_v0_11 *) temp_v0_11)->m0) = 0xE3001001;
                    (((Rec_func_800CBC6C_temp_v0_11 *) temp_v0_11)->m4) = 0;
                }
                temp_v1_5 = (((Rec_func_800CBC6C_arg1 *) arg1)->m14);
                if (temp_v1_5 == 2) {
                    if (arg3 != NULL) {
                        temp_a2_12 = (var_t2 & 3) << 0x12;
                        temp_t1_7 = (var_t1 & 0xF) << 0xE;
                        temp_t0_7 = (var_t0 & 3) << 8;
                        M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD700000);
                        temp_a3_7 = (var_s2 & 0xF) * 0x10;
                        M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                        M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_12 | (temp_t1_7 | 0x07000000) | temp_t0_7 | temp_a3_7);
                        M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(sp10, s32 *, 0x14) = 0;
                        M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5700000);
                        M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                        M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                        M2C_FIELD(sp10, s32 *, 0x24) = 0;
                        M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                        M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_12 | temp_t1_7 | temp_t0_7 | temp_a3_7);
                        var_v0 = ((((s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5700000;
                        goto block_126;
                    }
                    temp_a1_7 = sp10;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m0) = 0xFD700000;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m8) = 0xF5700000;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a1_7 *) temp_a1_7)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    sp10 = temp_a1_7 + 8;
                    sp10 = temp_a1_7 + 0x10;
                    temp_v1_6 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    temp_v0_12 = temp_a1_7 + 0x18;
                    sp10 = temp_v0_12;
                    sp10 = temp_a1_7 + 0x20;
                    var_a0_8 = temp_v1_6;
                    if ((s32) temp_v1_6 < 0) {
                        var_a0_8 = temp_v1_6 + 3;
                    }
                    temp_v0_13 = (s32) var_a0_8 >> 2;
                    var_a1_2 = 0x800;
                    if (temp_v0_13 > 0) {
                        var_a1_2 = temp_v0_13 + 0x7FF;
                    }
                    temp_a0_8 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1_9 = (temp_a0_8 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) - 1;
                    if (var_v1_9 >= 0x800) {
                        var_v1_9 = 0x7FF;
                    }
                    var_a2_2 = temp_a0_8;
                    if ((s32) temp_a0_8 < 0) {
                        var_a2_2 = temp_a0_8 + 3;
                    }
                    temp_v0_14 = (s32) var_a2_2 >> 2;
                    if (temp_v0_14 <= 0) {
                        var_v0_10 = var_a1_2 & 0xFFF;
                    } else {
                        var_v0_10 = (var_a1_2 / temp_v0_14) & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_12 *) temp_v0_12)->m4) = (s32) (((var_v1_9 & 0xFFF) << 0xC) | 0x07000000 | var_v0_10);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5700000;
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10) * 2;
                    goto block_136;
                }
                if (temp_v1_5 == 1) {
                    if (arg3 != NULL) {
                        temp_a2_13 = (var_t2 & 3) << 0x12;
                        temp_t1_8 = (var_t1 & 0xF) << 0xE;
                        temp_t0_8 = (var_t0 & 3) << 8;
                        M2C_FIELD(sp10, s32 *, 0) = (s32) ((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) & 0xFFF) | 0xFD680000);
                        temp_a3_8 = (var_s2 & 0xF) * 0x10;
                        M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                        M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_13 | (temp_t1_8 | 0x07000000) | temp_t0_8 | temp_a3_8);
                        M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                        M2C_FIELD(sp10, s32 *, 0x14) = 0;
                        M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000);
                        M2C_FIELD(sp10, s32 *, 0x18) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                        M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                        M2C_FIELD(sp10, s32 *, 0x24) = 0;
                        M2C_FIELD(sp10, s32 *, 0x1C) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                        M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_13 | temp_t1_8 | temp_t0_8 | temp_a3_8);
                        var_v0 = ((((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                        goto block_126;
                    }
                    temp_a0_9 = sp10;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m0) = 0xFD700000;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m8) = 0xF5700000;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a0_9 *) temp_a0_9)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    temp_a2_14 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1_10 = 0x800;
                    sp10 = temp_a0_9 + 8;
                    sp10 = temp_a0_9 + 0x10;
                    temp_v0_15 = temp_a0_9 + 0x18;
                    sp10 = temp_v0_15;
                    temp_a1_8 = temp_a2_14 >> 3;
                    sp10 = temp_a0_9 + 0x20;
                    if (temp_a1_8 != 0) {
                        var_v1_10 = temp_a1_8 + 0x7FF;
                    }
                    var_a0_9 = ((s32) ((temp_a2_14 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 1) >> 1) - 1;
                    if (var_a0_9 >= 0x800) {
                        var_a0_9 = 0x7FF;
                    }
                    if (temp_a1_8 != 0) {
                        var_v0_11 = (var_v1_10 / (s32) temp_a1_8) & 0xFFF;
                    } else {
                        var_v0_11 = var_v1_10 & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_15 *) temp_v0_15)->m4) = (s32) (((var_a0_9 & 0xFFF) << 0xC) | 0x07000000 | var_v0_11);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    var_a0_2 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5680000;
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    goto block_136;
                }
                if (arg3 != NULL) {
                    temp_a2_15 = (var_t2 & 3) << 0x12;
                    temp_t1_9 = (var_t1 & 0xF) << 0xE;
                    temp_t0_9 = (var_t0 & 3) << 8;
                    M2C_FIELD(sp10, s32 *, 0) = (s32) (((((u16) (((Rec_func_800CBC6C_arg1 *) arg1)->m10) >> 1) - 1) & 0xFFF) | 0xFD680000);
                    temp_a3_9 = (var_s2 & 0xF) * 0x10;
                    M2C_FIELD(sp10, s32 *, 4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    M2C_FIELD(sp10, s32 *, 0xC) = (s32) (temp_a2_15 | (temp_t1_9 | 0x07000000) | temp_t0_9 | temp_a3_9);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xE6000000;
                    M2C_FIELD(sp10, s32 *, 0x14) = 0;
                    M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5680000);
                    M2C_FIELD(sp10, s32 *, 0x18) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF4000000));
                    M2C_FIELD(sp10, s32 *, 0x20) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 0x24) = 0;
                    M2C_FIELD(sp10, s32 *, 0x1C) = (s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) << 0xD) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC) | 0x07000000));
                    M2C_FIELD(sp10, s32 *, 0x2C) = (s32) (temp_a2_15 | temp_t1_9 | temp_t0_9 | temp_a3_9);
                    var_v0_6 = (((s32) (((s32) ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 5) - ((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 5)) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                    var_v1_4 = 0xF5600000;
block_125:
                    var_v0 = var_v0_6 | var_v1_4;
block_126:
                    M2C_FIELD(sp10, s32 *, 0x28) = var_v0;
                    M2C_FIELD(sp10, s32 *, 0x30) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFC) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFC) | 0xF2000000));
                    sp10 += 8;
                    sp10 += 0x10;
                    sp10 += 0x18;
                    sp10 += 0x20;
                    sp10 += 0x28;
                    sp10 += 0x30;
                    sp10 += 0x38;
                    M2C_FIELD(sp10, s32 *, 0x34) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3) & 0xFFC) << 0xC) | (((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m6) >> 3) & 0xFFC));
                } else {
                    temp_a0_10 = sp10;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m0) = 0xFD700000;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m8) = 0xF5700000;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m10) = 0xE6000000;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->mC) = (s32) (((var_t2 & 3) << 0x12) | (((var_t1 & 0xF) << 0xE) | 0x07000000) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10));
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m14) = 0;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m18) = 0xF3000000;
                    (((Rec_func_800CBC6C_temp_a0_10 *) temp_a0_10)->m4) = (s32) (((Rec_func_800CBC6C_arg1 *) arg1)->m18);
                    temp_a2_16 = (((Rec_func_800CBC6C_arg1 *) arg1)->m10);
                    var_v1_11 = 0x800;
                    sp10 = temp_a0_10 + 8;
                    sp10 = temp_a0_10 + 0x10;
                    temp_v0_16 = temp_a0_10 + 0x18;
                    sp10 = temp_v0_16;
                    temp_a1_9 = temp_a2_16 >> 4;
                    sp10 = temp_a0_10 + 0x20;
                    if (temp_a1_9 != 0) {
                        var_v1_11 = temp_a1_9 + 0x7FF;
                    }
                    var_a0_10 = ((s32) ((temp_a2_16 * (((Rec_func_800CBC6C_arg1 *) arg1)->m12)) + 3) >> 2) - 1;
                    if (var_a0_10 >= 0x800) {
                        var_a0_10 = 0x7FF;
                    }
                    if (temp_a1_9 != 0) {
                        var_v0_12 = (var_v1_11 / (s32) temp_a1_9) & 0xFFF;
                    } else {
                        var_v0_12 = var_v1_11 & 0xFFF;
                    }
                    (((Rec_func_800CBC6C_temp_v0_16 *) temp_v0_16)->m4) = (s32) (((var_a0_10 & 0xFFF) << 0xC) | 0x07000000 | var_v0_12);
                    M2C_FIELD(sp10, s32 *, 0) = 0xE7000000;
                    M2C_FIELD(sp10, s32 *, 4) = 0;
                    var_v1_6 = ((var_t2 & 3) << 0x12) | ((var_t1 & 0xF) << 0xE) | ((var_t0 & 3) << 8) | ((var_s2 & 0xF) * 0x10);
                    M2C_FIELD(sp10, s32 *, 0x10) = 0xF2000000;
                    var_v0_3 = 0xF5600000;
block_135:
                    M2C_FIELD(sp10, s32 *, 0xC) = var_v1_6;
                    var_a0_2 = (u16) ((((Rec_func_800CBC6C_arg1 *) arg1)->m10) >> 1);
block_136:
                    M2C_FIELD(sp10, s32 *, 8) = (s32) (((((s32) (var_a0_2 + 7) >> 3) & 0x1FF) << 9) | var_v0_3);
                    sp10 += 8;
                    sp10 += 0x10;
                    sp10 += 0x18;
                    M2C_FIELD(sp10, s32 *, 0x14) = (s32) ((((((((Rec_func_800CBC6C_arg1 *) arg1)->m10) - 1) * 4) & 0xFFF) << 0xC) | ((((((Rec_func_800CBC6C_arg1 *) arg1)->m12) - 1) * 4) & 0xFFF));
                }
            }
        }
        if (arg4 != NULL) {
            M2C_FIELD(sp10, s32 *, -8) = (s32) (((((u16) (((Rec_func_800CBC6C_arg4 *) arg4)->m0) >> 3) & 0xFFF) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg4 *) arg4)->m2) >> 3) & 0xFFF) | 0xF2000000));
            var_v1_12 = (((Rec_func_800CBC6C_arg4 *) arg4)->m6);
            var_v0_13 = (u16) (((Rec_func_800CBC6C_arg4 *) arg4)->m4) >> 3;
            goto block_141;
        }
        if (arg3 != NULL) {
            M2C_FIELD(sp10, s32 *, -8) = (s32) (((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m0) >> 3) & 0xFFF) << 0xC) | ((((u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m2) >> 3) & 0xFFF) | 0xF2000000));
            var_v1_12 = (((Rec_func_800CBC6C_arg3 *) arg3)->m6);
            var_v0_13 = (u16) (((Rec_func_800CBC6C_arg3 *) arg3)->m4) >> 3;
block_141:
            M2C_FIELD(sp10, s32 *, -4) = (s32) (((var_v0_13 & 0xFFF) << 0xC) | ((var_v1_12 >> 3) & 0xFFF));
        }
        temp_a2_17 = (((Rec_func_800CBC6C_arg1 *) arg1)->m16);
        if (((u32) ~temp_a2_17 >> 0x1F) & (arg2 != 0)) {
            emitPaletteLoad(&sp10, arg2 + (temp_a2_17 * 0x18), temp_a2_17);
        }
        *arg0 = sp10;
    }
}
