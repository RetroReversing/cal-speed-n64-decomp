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
M2C_UNK rdpSetRenderMode(s32);                         /* extern */
M2C_UNK rdpEnableModes(M2C_UNK);                     /* extern */
extern s32 D_800F8024;
extern s32 D_800F94A0;
extern s32 D_800F94A4;
extern s32 *gfxDLPtr;
extern s32 gfxModeFlags;
extern s32 gfxRenderMode;
extern s32 D_80142778;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005ACA4_temp_v0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_func_8005ACA4_var_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8005ACA4_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8005ACA4_temp_v1_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8005ACA4_var_a3_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005ACA4_temp_v1_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_func_8005ACA4_temp_a0_3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_4;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
} Rec_func_8005ACA4_temp_a3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8005ACA4_temp_a3_2;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
} Rec_func_8005ACA4_var_a1_3;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_7;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005ACA4_temp_v0_5;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_8;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_9;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8005ACA4_temp_v0_6;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_10;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
} Rec_func_8005ACA4_temp_a0_11;
typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
} Rec_func_8005ACA4_temp_a1_12;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8005ACA4_temp_v1_14;

void func_8005ACA4(s32 arg0, u16 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7, u16 arg8, u16 arg9, s32 arg10) {
    s32 sp16 ;
    s32 sp1E ;
    s32 *temp_a0_10;
    s32 *temp_a0_11;
    s32 *temp_a0_2;
    s32 *temp_a0_3;
    s32 *temp_a0_4;
    s32 *temp_a0_7;
    s32 *temp_a0_8;
    s32 *temp_a0_9;
    s32 *temp_a1;
    s32 *temp_a1_12;
    s32 *temp_a3;
    s32 *temp_a3_2;
    s32 *temp_v0_2;
    s32 *temp_v0_5;
    s32 *temp_v0_6;
    s32 *temp_v1_14;
    s32 *temp_v1_2;
    s32 *temp_v1_4;
    s32 *var_a0_2;
    s32 *var_a1_3;
    s32 *var_a3_2;
    s32 temp_a0;
    s32 temp_a0_12;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a1_11;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_a2_6;
    s32 temp_a2_7;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_13;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a2_3;
    s32 var_a2_4;
    s32 var_a2_5;
    s32 var_a3;
    s32 var_a3_10;
    s32 var_a3_11;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_a3_6;
    s32 var_a3_7;
    s32 var_a3_8;
    s32 var_a3_9;
    s32 var_fp;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_t0;
    s32 var_t0_3;
    s32 var_t1;
    s32 var_t2;
    s32 var_t2_2;
    s32 var_t3;
    s32 var_t3_2;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    s32 var_s3 ;
    u32 temp_a1_10;
    u32 temp_a1_2;
    u32 temp_a1_5;
    u32 temp_a1_6;
    u32 temp_a1_7;
    u32 temp_a1_8;
    u32 temp_a1_9;
    u32 temp_v1_11;
    u32 temp_v1_12;
    u32 temp_v1_3;
    u32 temp_v1_6;
    u32 temp_v1_7;
    u32 temp_v1_8;
    u32 temp_v1_9;
    u32 var_t0_2;
    u32 var_v0_4;

    var_s3 = arg4;
    sp1E = arg9;
    var_fp = arg0;
    sp16 = arg1;
    if (arg10 == 0) {
        temp_v1 = arg2 & 0xFFFF;
        if (temp_v1 != 3) {
            if (temp_v1 != 2) {
                temp_v0 = arg3 & 0xFFFF;
                if (temp_v1 == 1) {
                    var_fp += arg6 * temp_v0;
                } else {
                    var_v0 = (s32) (arg6 * temp_v0) / 2;
                    goto block_12;
                }
            } else {
                var_v0 = arg6 * (arg3 & 0xFFFF) * 2;
                goto block_12;
            }
        } else {
            var_v0 = arg6 * (arg3 & 0xFFFF) * 4;
block_12:
            var_fp += var_v0;
        }
        var_s3 = (arg8 - arg6) + 1;
    } else {
        arg10 = arg8 | (arg7 << 0x10);
    }
    if (((sp16 == 0) | (sp16 == 2)) != 0) {
        var_s1 = (gfxModeFlags & 1) == 0;
        if (gfxModeFlags & 0x801C) {
            var_s1 = 1;
        }
    } else if (sp16 == 5) {
        var_s1 = 4;
    } else if ((u32) ((sp16 - 3) & 0xFFFF) < 2U) {
        var_s1 = (-((gfxModeFlags & 1) == 0) & 3) | 2;
    }
    if (((sp16 == 3) | (sp16 == 5)) != 0) {
        rdpEnableModes(0x20);
    }
    if (gfxRenderMode != var_s1) {
        rdpSetRenderMode(var_s1);
    }
    if ((D_80142778 != var_fp) || (D_800F94A0 != (arg10 >> 0x1F)) || (D_800F94A4 != arg10)) {
        if (arg10 != 0) {
            var_s1_2 = getMagnitudeBucket(arg5 - arg7);
            var_a0 = arg6 - arg8;
        } else {
            var_s1_2 = getMagnitudeBucket(arg3 & 0xFFFF);
            var_a0 = var_s3 & 0xFFFF;
        }
        temp_t4 = getMagnitudeBucket(var_a0);
        if (sp16 == 0) {
            if (D_800F8024 != 0) {
                temp_v0_2 = gfxDLPtr;
                D_800F8024 = 0;
                gfxDLPtr = temp_v0_2 + 8;
                (((Rec_func_8005ACA4_temp_v0_2 *) temp_v0_2)->m0) = 0xE3001001;
                (((Rec_func_8005ACA4_temp_v0_2 *) temp_v0_2)->m4) = 0;
            }
            if ((arg2 & 0xFFFF) == 2) {
                if (arg10 != 0) {
                    var_a0_2 = gfxDLPtr;
                    var_a2 = arg7 & 0xFFFF;
                    var_a1 = arg5 & 0xFFFF;
                    var_t3 = (temp_t4 & 0xF) << 0xE;
                    var_t2 = (var_s1_2 & 0xF) * 0x10;
                    var_t0 = (arg6 * 4) & 0xFFF;
                    var_t1 = (arg8 * 4) & 0xFFF;
                    gfxDLPtr = var_a0_2 + 8;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD100000;
                    var_v1 = (((s32) (((var_a2 - var_a1) * 2) + 9) >> 3) & 0x1FF) << 9;
                    gfxDLPtr = var_a0_2 + 0x10;
                    var_v0_2 = 0xF5100000;
                    goto block_135;
                }
                temp_a1 = gfxDLPtr;
                temp_a2 = arg3 & 0xFFFF;
                var_a3 = temp_a2;
                gfxDLPtr = temp_a1 + 8;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m0) = 0xFD100000;
                gfxDLPtr = temp_a1 + 0x10;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m8) = 0xF5100000;
                temp_v1_2 = temp_a1 + 0x18;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m10) = 0xE6000000;
                gfxDLPtr = temp_v1_2;
                gfxDLPtr = temp_a1 + 0x20;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m4) = var_fp;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m14) = 0;
                (((Rec_func_8005ACA4_temp_a1 *) temp_a1)->m18) = 0xF3000000;
                if (temp_a2 < 0) {
                    var_a3 = temp_a2 + 3;
                }
                temp_v0_3 = var_a3 >> 2;
                var_a1_2 = 0x800;
                if (temp_v0_3 > 0) {
                    var_a1_2 = temp_v0_3 + 0x7FF;
                }
                temp_a0 = arg3 & 0xFFFF;
                var_v1_2 = (temp_a0 * (var_s3 & 0xFFFF)) - 1;
                if (var_v1_2 >= 0x800) {
                    var_v1_2 = 0x7FF;
                }
                var_a2_2 = temp_a0;
                if (temp_a0 < 0) {
                    var_a2_2 = temp_a0 + 3;
                }
                temp_v0_4 = var_a2_2 >> 2;
                if (temp_v0_4 <= 0) {
                    var_v0_3 = var_a1_2 & 0xFFF;
                } else {
                    var_v0_3 = (var_a1_2 / temp_v0_4) & 0xFFF;
                }
                (((Rec_func_8005ACA4_temp_v1_2 *) temp_v1_2)->m4) = (s32) (((var_v1_2 & 0xFFF) << 0xC) | 0x07000000 | var_v0_3);
                var_a3_2 = gfxDLPtr;
                var_t0_2 = arg3 & 0xFFFF;
                var_v1_3 = 0xF5100000;
                var_a0_3 = arg5 & 0xFFFF;
                var_a2_3 = arg6 & 0xFFFF;
                gfxDLPtr = var_a3_2 + 8;
                (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m0) = 0xE7000000;
                gfxDLPtr = var_a3_2 + 0x10;
                var_v0_4 = var_t0_2 * 2;
                goto block_156;
            }
            if (arg10 != 0) {
                var_a0_2 = gfxDLPtr;
                var_a2 = arg7 & 0xFFFF;
                var_a1 = arg5 & 0xFFFF;
                var_t3 = (temp_t4 & 0xF) << 0xE;
                var_t2 = (var_s1_2 & 0xF) * 0x10;
                var_t0 = (arg6 * 4) & 0xFFF;
                var_t1 = (arg8 * 4) & 0xFFF;
                gfxDLPtr = var_a0_2 + 8;
                (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD180000;
                var_v1 = (((s32) (((var_a2 - var_a1) * 2) + 9) >> 3) & 0x1FF) << 9;
                gfxDLPtr = var_a0_2 + 0x10;
                var_v0_2 = 0xF5180000;
                goto block_135;
            }
            temp_a0_2 = gfxDLPtr;
            var_a3_3 = 0x800;
            gfxDLPtr = temp_a0_2 + 8;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m0) = 0xFD180000;
            gfxDLPtr = temp_a0_2 + 0x10;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m8) = 0xF5180000;
            gfxDLPtr = temp_a0_2 + 0x18;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m10) = 0xE6000000;
            gfxDLPtr = temp_a0_2 + 0x20;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
            temp_v1_3 = arg3 & 0xFFFF;
            temp_a1_2 = temp_v1_3 >> 1;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m4) = var_fp;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m14) = 0;
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m18) = 0xF3000000;
            if ((s32) temp_a1_2 > 0) {
                var_a3_3 = temp_a1_2 + 0x7FF;
            }
            var_v1_4 = (temp_v1_3 * (var_s3 & 0xFFFF)) - 1;
            if (var_v1_4 >= 0x800) {
                var_v1_4 = 0x7FF;
            }
            if ((s32) temp_a1_2 > 0) {
                var_v0_5 = (var_a3_3 / (s32) temp_a1_2) & 0xFFF;
            } else {
                var_v0_5 = var_a3_3 & 0xFFF;
            }
            (((Rec_func_8005ACA4_temp_a0_2 *) temp_a0_2)->m1C) = (s32) (((var_v1_4 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
            var_a3_2 = gfxDLPtr;
            var_t0_2 = arg3 & 0xFFFF;
            var_v1_3 = 0xF5180000;
            var_a0_3 = arg5 & 0xFFFF;
            var_a2_3 = arg6 & 0xFFFF;
            gfxDLPtr = var_a3_2 + 8;
            (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m0) = 0xE7000000;
            gfxDLPtr = var_a3_2 + 0x10;
            var_v0_4 = var_t0_2 * 2;
            goto block_156;
        }
        if (((sp16 == 2) | (sp16 == 5)) != 0) {
            if (D_800F8024 != 1) {
                temp_v1_4 = gfxDLPtr;
                D_800F8024 = 1;
                gfxDLPtr = temp_v1_4 + 8;
                (((Rec_func_8005ACA4_temp_v1_4 *) temp_v1_4)->m0) = 0xE3001001;
                (((Rec_func_8005ACA4_temp_v1_4 *) temp_v1_4)->m4) = 0x8000;
            }
            if ((arg2 & 0xFFFF) == 1) {
                if (arg10 != 0) {
                    temp_a0_3 = gfxDLPtr;
                    temp_a2_2 = arg7 & 0xFFFF;
                    temp_a1_3 = arg5 & 0xFFFF;
                    temp_t3 = (temp_t4 & 0xF) << 0xE;
                    temp_t2 = (var_s1_2 & 0xF) * 0x10;
                    temp_t0 = (arg6 * 4) & 0xFFF;
                    temp_t1 = (arg8 * 4) & 0xFFF;
                    gfxDLPtr = temp_a0_3 + 8;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD480000;
                    gfxDLPtr = temp_a0_3 + 0x10;
                    temp_v1_5 = ((((s32) ((temp_a2_2 - temp_a1_3) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->mC) = (s32) (temp_t3 | (temp_t2 | 0x07000000));
                    gfxDLPtr = temp_a0_3 + 0x18;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m10) = 0xE6000000;
                    temp_a1_4 = ((temp_a1_3 * 4) & 0xFFF) << 0xC;
                    gfxDLPtr = temp_a0_3 + 0x20;
                    temp_a2_3 = ((temp_a2_2 * 4) & 0xFFF) << 0xC;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m18) = (s32) (temp_a1_4 | (temp_t0 | 0xF4000000));
                    gfxDLPtr = temp_a0_3 + 0x28;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m4) = var_fp;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m8) = temp_v1_5;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m14) = 0;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m1C) = (s32) (temp_a2_3 | (temp_t1 | 0x07000000));
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m20) = 0xE7000000;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m24) = 0;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m28) = temp_v1_5;
                    gfxDLPtr = temp_a0_3 + 0x30;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m34) = (s32) (temp_a2_3 | temp_t1);
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m2C) = (s32) (((sp1E & 0xF) << 0x14) | temp_t3 | temp_t2);
                    gfxDLPtr = temp_a0_3 + 0x38;
                    (((Rec_func_8005ACA4_temp_a0_3 *) temp_a0_3)->m30) = (s32) (temp_a1_4 | (temp_t0 | 0xF2000000));
                } else {
                    temp_a0_4 = gfxDLPtr;
                    var_a3_4 = 0x800;
                    gfxDLPtr = temp_a0_4 + 8;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m0) = 0xFD500000;
                    gfxDLPtr = temp_a0_4 + 0x10;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m8) = 0xF5500000;
                    gfxDLPtr = temp_a0_4 + 0x18;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m10) = 0xE6000000;
                    gfxDLPtr = temp_a0_4 + 0x20;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                    temp_v1_6 = arg3 & 0xFFFF;
                    temp_a1_5 = temp_v1_6 >> 3;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m4) = var_fp;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m14) = 0;
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m18) = 0xF3000000;
                    if (temp_a1_5 != 0) {
                        var_a3_4 = temp_a1_5 + 0x7FF;
                    }
                    var_v1_5 = ((s32) ((temp_v1_6 * (var_s3 & 0xFFFF)) + 1) >> 1) - 1;
                    if (var_v1_5 >= 0x800) {
                        var_v1_5 = 0x7FF;
                    }
                    if (temp_a1_5 != 0) {
                        var_v0_6 = (var_a3_4 / (s32) temp_a1_5) & 0xFFF;
                    } else {
                        var_v0_6 = var_a3_4 & 0xFFF;
                    }
                    (((Rec_func_8005ACA4_temp_a0_4 *) temp_a0_4)->m1C) = (s32) (((var_v1_5 & 0xFFF) << 0xC) | 0x07000000 | var_v0_6);
                    temp_a3 = gfxDLPtr;
                    temp_t0_2 = arg3 & 0xFFFF;
                    temp_a0_5 = arg5 & 0xFFFF;
                    temp_a2_4 = arg6 & 0xFFFF;
                    gfxDLPtr = temp_a3 + 8;
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->m0) = 0xE7000000;
                    gfxDLPtr = temp_a3 + 0x10;
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->m4) = 0;
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->m8) = (s32) (((((s32) (temp_t0_2 + 7) >> 3) & 0x1FF) << 9) | 0xF5480000);
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->mC) = (s32) (((sp1E & 0xF) << 0x14) | ((temp_t4 & 0xF) << 0xE) | ((var_s1_2 & 0xF) * 0x10));
                    gfxDLPtr = temp_a3 + 0x18;
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->m10) = (s32) ((((temp_a0_5 * 4) & 0xFFF) << 0xC) | (((temp_a2_4 * 4) & 0xFFF) | 0xF2000000));
                    (((Rec_func_8005ACA4_temp_a3 *) temp_a3)->m14) = (s32) ((((((temp_a0_5 + temp_t0_2) - 1) * 4) & 0xFFF) << 0xC) | ((((temp_a2_4 + (var_s3 & 0xFFFF)) - 1) * 4) & 0xFFF));
                }
                temp_t1_2 = arg3 & 0xFFFF;
                if (sp16 == 5) {
                    temp_a3_2 = gfxDLPtr;
                    temp_a2_5 = arg5 & 0xFFFF;
                    temp_a0_6 = arg6 & 0xFFFF;
                    gfxDLPtr = temp_a3_2 + 8;
                    (((Rec_func_8005ACA4_temp_a3_2 *) temp_a3_2)->m0) = ((((s32) (temp_t1_2 + 7) >> 3) & 0x1FF) << 9) | 0xF5400000;
                    (((Rec_func_8005ACA4_temp_a3_2 *) temp_a3_2)->m4) = (s32) (((sp1E & 0xF) << 0x14) | (((temp_t4 & 0xF) << 0xE) | 0x01000000) | ((((var_s1_2 & 0xFFFF) + 1) & 0xF) * 0x10) | 0xF);
                    gfxDLPtr = temp_a3_2 + 0x10;
                    (((Rec_func_8005ACA4_temp_a3_2 *) temp_a3_2)->m8) = (s32) ((((temp_a2_5 * 4) & 0xFFF) << 0xC) | (((temp_a0_6 * 4) & 0xFFF) | 0xF2000000));
                    (((Rec_func_8005ACA4_temp_a3_2 *) temp_a3_2)->mC) = (s32) ((((((temp_a2_5 + temp_t1_2) - 1) * 4) & 0xFFF) << 0xC) | (((((temp_a0_6 + (var_s3 & 0xFFFF)) - 1) * 4) & 0xFFF) | 0x01000000));
                }
            } else {
                if (arg10 != 0) {
                    var_a1_3 = gfxDLPtr;
                    var_a3_5 = arg7 & 0xFFFF;
                    var_a2_4 = arg5 & 0xFFFF;
                    var_a0_4 = (((s32) (((s32) ((var_a3_5 - var_a2_4) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                    var_t3_2 = (temp_t4 & 0xF) << 0xE;
                    var_t2_2 = (var_s1_2 & 0xF) * 0x10;
                    var_t0_3 = (arg6 * 4) & 0xFFF;
                    gfxDLPtr = var_a1_3 + 8;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m0) = ((((u32) (arg3 & 0xFFFF) >> 1) - 1) & 0xFFF) | 0xFD480000;
                    gfxDLPtr = var_a1_3 + 0x10;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m8) = (s32) (var_a0_4 | 0xF5480000);
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->mC) = (s32) (var_t3_2 | (var_t2_2 | 0x07000000));
                    gfxDLPtr = var_a1_3 + 0x18;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m10) = 0xE6000000;
                    gfxDLPtr = var_a1_3 + 0x20;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m18) = (s32) ((((var_a2_4 * 2) & 0xFFF) << 0xC) | (var_t0_3 | 0xF4000000));
                    var_v1_6 = (arg8 * 4) & 0xFFF;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m1C) = (s32) ((((var_a3_5 * 2) & 0xFFF) << 0xC) | (var_v1_6 | 0x07000000));
                    gfxDLPtr = var_a1_3 + 0x28;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m20) = 0xE7000000;
                    gfxDLPtr = var_a1_3 + 0x30;
                    var_v0_7 = 0xF5400000;
                    goto block_146;
                }
                temp_a0_7 = gfxDLPtr;
                var_a3_6 = 0x800;
                gfxDLPtr = temp_a0_7 + 8;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m0) = 0xFD500000;
                gfxDLPtr = temp_a0_7 + 0x10;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m8) = 0xF5500000;
                gfxDLPtr = temp_a0_7 + 0x18;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m10) = 0xE6000000;
                gfxDLPtr = temp_a0_7 + 0x20;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                temp_v1_7 = arg3 & 0xFFFF;
                temp_a1_6 = temp_v1_7 >> 4;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m4) = var_fp;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m14) = 0;
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m18) = 0xF3000000;
                if (temp_a1_6 != 0) {
                    var_a3_6 = temp_a1_6 + 0x7FF;
                }
                var_v1_7 = ((s32) ((temp_v1_7 * (var_s3 & 0xFFFF)) + 3) >> 2) - 1;
                if (var_v1_7 >= 0x800) {
                    var_v1_7 = 0x7FF;
                }
                if (temp_a1_6 != 0) {
                    var_v0_8 = (var_a3_6 / (s32) temp_a1_6) & 0xFFF;
                } else {
                    var_v0_8 = var_a3_6 & 0xFFF;
                }
                (((Rec_func_8005ACA4_temp_a0_7 *) temp_a0_7)->m1C) = (s32) (((var_v1_7 & 0xFFF) << 0xC) | 0x07000000 | var_v0_8);
                var_a3_2 = gfxDLPtr;
                var_t0_2 = arg3 & 0xFFFF;
                var_v1_3 = 0xF5400000;
                goto block_155;
            }
        } else {
            if (sp16 == 4) {
                if (D_800F8024 != 0) {
                    temp_v0_5 = gfxDLPtr;
                    D_800F8024 = 0;
                    gfxDLPtr = temp_v0_5 + 8;
                    (((Rec_func_8005ACA4_temp_v0_5 *) temp_v0_5)->m0) = 0xE3001001;
                    (((Rec_func_8005ACA4_temp_v0_5 *) temp_v0_5)->m4) = 0;
                }
                if ((arg2 & 0xFFFF) == 1) {
                    if (arg10 != 0) {
                        var_a0_2 = gfxDLPtr;
                        var_a2 = arg7 & 0xFFFF;
                        var_a1 = arg5 & 0xFFFF;
                        var_t3 = (temp_t4 & 0xF) << 0xE;
                        var_t2 = (var_s1_2 & 0xF) * 0x10;
                        var_t0 = (arg6 * 4) & 0xFFF;
                        var_t1 = (arg8 * 4) & 0xFFF;
                        gfxDLPtr = var_a0_2 + 8;
                        (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD880000;
                        var_v1 = (((s32) ((var_a2 - var_a1) + 8) >> 3) & 0x1FF) << 9;
                        gfxDLPtr = var_a0_2 + 0x10;
                        var_v0_2 = 0xF5880000;
                        goto block_135;
                    }
                    temp_a0_8 = gfxDLPtr;
                    var_a3_7 = 0x800;
                    gfxDLPtr = temp_a0_8 + 8;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m0) = 0xFD900000;
                    gfxDLPtr = temp_a0_8 + 0x10;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m8) = 0xF5900000;
                    gfxDLPtr = temp_a0_8 + 0x18;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m10) = 0xE6000000;
                    gfxDLPtr = temp_a0_8 + 0x20;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                    temp_v1_8 = arg3 & 0xFFFF;
                    temp_a1_7 = temp_v1_8 >> 3;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m4) = var_fp;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m14) = 0;
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m18) = 0xF3000000;
                    if (temp_a1_7 != 0) {
                        var_a3_7 = temp_a1_7 + 0x7FF;
                    }
                    var_v1_8 = ((s32) ((temp_v1_8 * (var_s3 & 0xFFFF)) + 1) >> 1) - 1;
                    if (var_v1_8 >= 0x800) {
                        var_v1_8 = 0x7FF;
                    }
                    if (temp_a1_7 != 0) {
                        var_v0_9 = (var_a3_7 / (s32) temp_a1_7) & 0xFFF;
                    } else {
                        var_v0_9 = var_a3_7 & 0xFFF;
                    }
                    (((Rec_func_8005ACA4_temp_a0_8 *) temp_a0_8)->m1C) = (s32) (((var_v1_8 & 0xFFF) << 0xC) | 0x07000000 | var_v0_9);
                    var_a3_2 = gfxDLPtr;
                    var_t0_2 = arg3 & 0xFFFF;
                    var_v1_3 = 0xF5880000;
                    var_a0_3 = arg5 & 0xFFFF;
                    var_a2_3 = arg6 & 0xFFFF;
                    gfxDLPtr = var_a3_2 + 8;
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m0) = 0xE7000000;
                    gfxDLPtr = var_a3_2 + 0x10;
                    var_v0_10 = var_t0_2 + 7;
                    goto block_157;
                }
                if (arg10 != 0) {
                    var_a1_3 = gfxDLPtr;
                    var_a3_5 = arg7 & 0xFFFF;
                    var_a2_4 = arg5 & 0xFFFF;
                    var_a0_4 = (((s32) (((s32) ((var_a3_5 - var_a2_4) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                    var_t3_2 = (temp_t4 & 0xF) << 0xE;
                    var_t2_2 = (var_s1_2 & 0xF) * 0x10;
                    var_t0_3 = (arg6 * 4) & 0xFFF;
                    gfxDLPtr = var_a1_3 + 8;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m0) = ((((u32) (arg3 & 0xFFFF) >> 1) - 1) & 0xFFF) | 0xFD880000;
                    gfxDLPtr = var_a1_3 + 0x10;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m8) = (s32) (var_a0_4 | 0xF5880000);
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->mC) = (s32) (var_t3_2 | (var_t2_2 | 0x07000000));
                    gfxDLPtr = var_a1_3 + 0x18;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m10) = 0xE6000000;
                    gfxDLPtr = var_a1_3 + 0x20;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m18) = (s32) ((((var_a2_4 * 2) & 0xFFF) << 0xC) | (var_t0_3 | 0xF4000000));
                    var_v1_6 = (arg8 * 4) & 0xFFF;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m1C) = (s32) ((((var_a3_5 * 2) & 0xFFF) << 0xC) | (var_v1_6 | 0x07000000));
                    gfxDLPtr = var_a1_3 + 0x28;
                    (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m20) = 0xE7000000;
                    gfxDLPtr = var_a1_3 + 0x30;
                    var_v0_7 = 0xF5800000;
                    goto block_146;
                }
                temp_a0_9 = gfxDLPtr;
                var_a3_8 = 0x800;
                gfxDLPtr = temp_a0_9 + 8;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m0) = 0xFD900000;
                gfxDLPtr = temp_a0_9 + 0x10;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m8) = 0xF5900000;
                gfxDLPtr = temp_a0_9 + 0x18;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m10) = 0xE6000000;
                gfxDLPtr = temp_a0_9 + 0x20;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                temp_v1_9 = arg3 & 0xFFFF;
                temp_a1_8 = temp_v1_9 >> 4;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m4) = var_fp;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m14) = 0;
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m18) = 0xF3000000;
                if (temp_a1_8 != 0) {
                    var_a3_8 = temp_a1_8 + 0x7FF;
                }
                var_v1_9 = ((s32) ((temp_v1_9 * (var_s3 & 0xFFFF)) + 3) >> 2) - 1;
                if (var_v1_9 >= 0x800) {
                    var_v1_9 = 0x7FF;
                }
                if (temp_a1_8 != 0) {
                    var_v0_11 = (var_a3_8 / (s32) temp_a1_8) & 0xFFF;
                } else {
                    var_v0_11 = var_a3_8 & 0xFFF;
                }
                (((Rec_func_8005ACA4_temp_a0_9 *) temp_a0_9)->m1C) = (s32) (((var_v1_9 & 0xFFF) << 0xC) | 0x07000000 | var_v0_11);
                var_a3_2 = gfxDLPtr;
                var_t0_2 = arg3 & 0xFFFF;
                var_v1_3 = 0xF5800000;
                goto block_155;
            }
            if (sp16 == 3) {
                if (D_800F8024 != 0) {
                    temp_v0_6 = gfxDLPtr;
                    D_800F8024 = 0;
                    gfxDLPtr = temp_v0_6 + 8;
                    (((Rec_func_8005ACA4_temp_v0_6 *) temp_v0_6)->m0) = 0xE3001001;
                    (((Rec_func_8005ACA4_temp_v0_6 *) temp_v0_6)->m4) = 0;
                }
                temp_v1_10 = arg2 & 0xFFFF;
                if (temp_v1_10 != 2) {
                    if (temp_v1_10 == 1) {
                        if (arg10 != 0) {
                            var_a0_2 = gfxDLPtr;
                            var_a2 = arg7 & 0xFFFF;
                            var_a1 = arg5 & 0xFFFF;
                            var_t3 = (temp_t4 & 0xF) << 0xE;
                            var_t2 = (var_s1_2 & 0xF) * 0x10;
                            var_t0 = (arg6 * 4) & 0xFFF;
                            var_t1 = (arg8 * 4) & 0xFFF;
                            gfxDLPtr = var_a0_2 + 8;
                            (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD680000;
                            var_v1 = (((s32) ((var_a2 - var_a1) + 8) >> 3) & 0x1FF) << 9;
                            gfxDLPtr = var_a0_2 + 0x10;
                            var_v0_2 = 0xF5680000;
                            goto block_135;
                        }
                        temp_a0_10 = gfxDLPtr;
                        var_a3_9 = 0x800;
                        gfxDLPtr = temp_a0_10 + 8;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m0) = 0xFD700000;
                        gfxDLPtr = (s8 *) temp_a0_10 + 0x10;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m8) = 0xF5700000;
                        gfxDLPtr = temp_a0_10 + 0x18;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m10) = 0xE6000000;
                        gfxDLPtr = temp_a0_10 + 0x20;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                        temp_v1_11 = arg3 & 0xFFFF;
                        temp_a1_9 = temp_v1_11 >> 3;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m4) = var_fp;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m14) = 0;
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m18) = 0xF3000000;
                        if (temp_a1_9 != 0) {
                            var_a3_9 = temp_a1_9 + 0x7FF;
                        }
                        var_v1_10 = ((s32) ((temp_v1_11 * (var_s3 & 0xFFFF)) + 1) >> 1) - 1;
                        if (var_v1_10 >= 0x800) {
                            var_v1_10 = 0x7FF;
                        }
                        if (temp_a1_9 != 0) {
                            var_v0_12 = (var_a3_9 / (s32) temp_a1_9) & 0xFFF;
                        } else {
                            var_v0_12 = var_a3_9 & 0xFFF;
                        }
                        (((Rec_func_8005ACA4_temp_a0_10 *) temp_a0_10)->m1C) = (s32) (((var_v1_10 & 0xFFF) << 0xC) | 0x07000000 | var_v0_12);
                        var_a3_2 = gfxDLPtr;
                        var_t0_2 = arg3 & 0xFFFF;
                        var_v1_3 = 0xF5680000;
                        var_a0_3 = arg5 & 0xFFFF;
                        var_a2_3 = arg6 & 0xFFFF;
                        gfxDLPtr = var_a3_2 + 8;
                        (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m0) = 0xE7000000;
                        gfxDLPtr = var_a3_2 + 0x10;
                        var_v0_10 = var_t0_2 + 7;
                        goto block_157;
                    }
                    if (arg10 != 0) {
                        var_a1_3 = gfxDLPtr;
                        var_a3_5 = arg7 & 0xFFFF;
                        var_a2_4 = arg5 & 0xFFFF;
                        var_a0_4 = (((s32) (((s32) ((var_a3_5 - var_a2_4) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9;
                        var_t3_2 = (temp_t4 & 0xF) << 0xE;
                        var_t2_2 = (var_s1_2 & 0xF) * 0x10;
                        var_t0_3 = (arg6 * 4) & 0xFFF;
                        gfxDLPtr = var_a1_3 + 8;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m0) = ((((u32) (arg3 & 0xFFFF) >> 1) - 1) & 0xFFF) | 0xFD680000;
                        gfxDLPtr = var_a1_3 + 0x10;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m8) = (s32) (var_a0_4 | 0xF5680000);
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->mC) = (s32) (var_t3_2 | (var_t2_2 | 0x07000000));
                        gfxDLPtr = var_a1_3 + 0x18;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m10) = 0xE6000000;
                        gfxDLPtr = var_a1_3 + 0x20;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m18) = (s32) ((((var_a2_4 * 2) & 0xFFF) << 0xC) | (var_t0_3 | 0xF4000000));
                        var_v1_6 = (arg8 * 4) & 0xFFF;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m1C) = (s32) ((((var_a3_5 * 2) & 0xFFF) << 0xC) | (var_v1_6 | 0x07000000));
                        gfxDLPtr = var_a1_3 + 0x28;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m20) = 0xE7000000;
                        gfxDLPtr = var_a1_3 + 0x30;
                        var_v0_7 = 0xF5600000;
block_146:
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m4) = var_fp;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m14) = 0;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m24) = 0;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m28) = (s32) (var_a0_4 | var_v0_7);
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m2C) = (s32) (((sp1E & 0xF) << 0x14) | var_t3_2 | var_t2_2);
                        gfxDLPtr = var_a1_3 + 0x38;
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m30) = (s32) ((((var_a2_4 * 4) & 0xFFF) << 0xC) | (var_t0_3 | 0xF2000000));
                        (((Rec_func_8005ACA4_var_a1_3 *) var_a1_3)->m34) = (s32) ((((var_a3_5 * 4) & 0xFFF) << 0xC) | var_v1_6);
                    } else {
                        temp_a0_11 = gfxDLPtr;
                        var_a3_10 = 0x800;
                        gfxDLPtr = temp_a0_11 + 8;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m0) = 0xFD700000;
                        gfxDLPtr = temp_a0_11 + 0x10;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m8) = 0xF5700000;
                        gfxDLPtr = temp_a0_11 + 0x18;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m10) = 0xE6000000;
                        gfxDLPtr = temp_a0_11 + 0x20;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                        temp_v1_12 = arg3 & 0xFFFF;
                        temp_a1_10 = temp_v1_12 >> 4;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m4) = var_fp;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m14) = 0;
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m18) = 0xF3000000;
                        if (temp_a1_10 != 0) {
                            var_a3_10 = temp_a1_10 + 0x7FF;
                        }
                        var_v1_11 = ((s32) ((temp_v1_12 * (var_s3 & 0xFFFF)) + 3) >> 2) - 1;
                        if (var_v1_11 >= 0x800) {
                            var_v1_11 = 0x7FF;
                        }
                        if (temp_a1_10 != 0) {
                            var_v0_13 = (var_a3_10 / (s32) temp_a1_10) & 0xFFF;
                        } else {
                            var_v0_13 = var_a3_10 & 0xFFF;
                        }
                        (((Rec_func_8005ACA4_temp_a0_11 *) temp_a0_11)->m1C) = (s32) (((var_v1_11 & 0xFFF) << 0xC) | 0x07000000 | var_v0_13);
                        var_a3_2 = gfxDLPtr;
                        var_t0_2 = arg3 & 0xFFFF;
                        var_v1_3 = 0xF5600000;
block_155:
                        var_a0_3 = arg5 & 0xFFFF;
                        var_a2_3 = arg6 & 0xFFFF;
                        gfxDLPtr = var_a3_2 + 8;
                        *var_a3_2 = 0xE7000000;
                        gfxDLPtr = var_a3_2 + 0x10;
                        var_v0_4 = var_t0_2 >> 1;
                        goto block_156;
                    }
                } else if (arg10 != 0) {
                    var_a0_2 = gfxDLPtr;
                    var_a2 = arg7 & 0xFFFF;
                    var_a1 = arg5 & 0xFFFF;
                    var_t3 = (temp_t4 & 0xF) << 0xE;
                    var_t2 = (var_s1_2 & 0xF) * 0x10;
                    var_t0 = (arg6 * 4) & 0xFFF;
                    var_t1 = (arg8 * 4) & 0xFFF;
                    gfxDLPtr = var_a0_2 + 8;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m0) = (((arg3 & 0xFFFF) - 1) & 0xFFF) | 0xFD700000;
                    var_v1 = (((s32) (((var_a2 - var_a1) * 2) + 9) >> 3) & 0x1FF) << 9;
                    gfxDLPtr = var_a0_2 + 0x10;
                    var_v0_2 = 0xF5700000;
block_135:
                    temp_v1_13 = var_v1 | var_v0_2;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->mC) = (s32) (var_t3 | (var_t2 | 0x07000000));
                    gfxDLPtr = var_a0_2 + 0x18;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m10) = 0xE6000000;
                    temp_a1_11 = ((var_a1 * 4) & 0xFFF) << 0xC;
                    gfxDLPtr = var_a0_2 + 0x20;
                    temp_a2_6 = ((var_a2 * 4) & 0xFFF) << 0xC;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m18) = (s32) (temp_a1_11 | (var_t0 | 0xF4000000));
                    gfxDLPtr = var_a0_2 + 0x28;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m4) = var_fp;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m8) = temp_v1_13;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m14) = 0;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m1C) = (s32) (temp_a2_6 | (var_t1 | 0x07000000));
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m20) = 0xE7000000;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m24) = 0;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m28) = temp_v1_13;
                    gfxDLPtr = var_a0_2 + 0x30;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m2C) = (s32) (((sp1E & 0xF) << 0x14) | var_t3 | var_t2);
                    gfxDLPtr = var_a0_2 + 0x38;
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m30) = (s32) (temp_a1_11 | (var_t0 | 0xF2000000));
                    (((Rec_func_8005ACA4_var_a0_2 *) var_a0_2)->m34) = (s32) (temp_a2_6 | var_t1);
                } else {
                    temp_a1_12 = gfxDLPtr;
                    temp_a2_7 = arg3 & 0xFFFF;
                    var_a3_11 = temp_a2_7;
                    gfxDLPtr = temp_a1_12 + 8;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m0) = 0xFD700000;
                    gfxDLPtr = temp_a1_12 + 0x10;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m8) = 0xF5700000;
                    temp_v1_14 = temp_a1_12 + 0x18;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m10) = 0xE6000000;
                    gfxDLPtr = temp_v1_14;
                    gfxDLPtr = temp_a1_12 + 0x20;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m4) = var_fp;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->mC) = (s32) (((temp_t4 & 0xF) << 0xE) | (((var_s1_2 & 0xF) * 0x10) | 0x07000000));
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m14) = 0;
                    (((Rec_func_8005ACA4_temp_a1_12 *) temp_a1_12)->m18) = 0xF3000000;
                    if (temp_a2_7 < 0) {
                        var_a3_11 = temp_a2_7 + 3;
                    }
                    temp_v0_7 = var_a3_11 >> 2;
                    var_a1_4 = 0x800;
                    if (temp_v0_7 > 0) {
                        var_a1_4 = temp_v0_7 + 0x7FF;
                    }
                    temp_a0_12 = arg3 & 0xFFFF;
                    var_v1_12 = (temp_a0_12 * (var_s3 & 0xFFFF)) - 1;
                    if (var_v1_12 >= 0x800) {
                        var_v1_12 = 0x7FF;
                    }
                    var_a2_5 = temp_a0_12;
                    if (temp_a0_12 < 0) {
                        var_a2_5 = temp_a0_12 + 3;
                    }
                    temp_v0_8 = var_a2_5 >> 2;
                    if (temp_v0_8 <= 0) {
                        var_v0_14 = var_a1_4 & 0xFFF;
                    } else {
                        var_v0_14 = (var_a1_4 / temp_v0_8) & 0xFFF;
                    }
                    (((Rec_func_8005ACA4_temp_v1_14 *) temp_v1_14)->m4) = (s32) (((var_v1_12 & 0xFFF) << 0xC) | 0x07000000 | var_v0_14);
                    var_a3_2 = gfxDLPtr;
                    var_t0_2 = arg3 & 0xFFFF;
                    var_v1_3 = 0xF5700000;
                    var_a0_3 = arg5 & 0xFFFF;
                    var_a2_3 = arg6 & 0xFFFF;
                    gfxDLPtr = var_a3_2 + 8;
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m0) = 0xE7000000;
                    gfxDLPtr = var_a3_2 + 0x10;
                    var_v0_4 = var_t0_2 * 2;
block_156:
                    var_v0_10 = var_v0_4 + 7;
block_157:
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m4) = 0;
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m8) = (s32) ((((var_v0_10 >> 3) & 0x1FF) << 9) | var_v1_3);
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->mC) = (s32) (((sp1E & 0xF) << 0x14) | ((temp_t4 & 0xF) << 0xE) | ((var_s1_2 & 0xF) * 0x10));
                    gfxDLPtr = var_a3_2 + 0x18;
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m10) = (s32) ((((var_a0_3 * 4) & 0xFFF) << 0xC) | (((var_a2_3 * 4) & 0xFFF) | 0xF2000000));
                    (((Rec_func_8005ACA4_var_a3_2 *) var_a3_2)->m14) = (s32) ((((((var_a0_3 + var_t0_2) - 1) * 4) & 0xFFF) << 0xC) | ((((var_a2_3 + (var_s3 & 0xFFFF)) - 1) * 4) & 0xFFF));
                }
            }
        }
        D_80142778 = var_fp;
        D_800F94A0 = arg10 >> 0x1F;
        D_800F94A4 = arg10;
    }
}
