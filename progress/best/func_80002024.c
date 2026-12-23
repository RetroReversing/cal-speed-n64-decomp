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

u8 *roundDecimalDigits(f64, s32 *, u8 *, u8 *, s32, s8 *); /* extern */
u8 *writeExponent(u8 *, s32, s32);                  /* extern */
f64 modfD(f64, f64 *);                      /* extern */
extern f64 D_8001BA40;
extern f64 D_8001BA48;
extern f64 D_8001BA50;
extern f64 D_8001BAE8;
extern f64 D_8001BAF0;
extern f64 D_8001BAF8;
extern f64 D_8001BB00;
extern f64 D_8001BB08;
extern f64 D_8001BB10;

s32 func_80002024(f64 arg0, s32 arg2, u8 arg3, s8 *arg4, s32 arg5, void *arg6, u32 arg7) {
    f64 sp20;
    f64 sp28;
    s32 sp30;
    f64 temp_fs1;
    f64 temp_fs1_2;
    f64 temp_fs2;
    f64 temp_fs2_2;
    f64 temp_fs2_3;
    f64 temp_fs2_4;
    f64 temp_fs3;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 var_fs0;
    f64 var_fs1;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_condition_bit_3;
    s32 var_fp;
    s32 var_s0_5;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s2_5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1_2;
    s8 *var_s0;
    u32 var_v1;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 *var_s3;
    u8 temp_v0;
    u8 temp_v0_2;
    u8 var_v0_2;
    f64 temp;

    var_fs1 = arg0;
    var_s2 = arg2;
    var_fp = 0;
    sp30 = 0;
    var_s6 = arg5;
    if (var_fs1 < 0.0) {
        *arg4 = 0x2D;
        temp = -var_fs1;
        var_fs1 = temp;
    } else {
        *arg4 = 0;
    }
    do { var_fs0 = modfD(var_fs1, &sp20); } while (0);
    var_s3 = arg6 + 1;
    var_s1 = var_s3;
    if (D_8001BA40 <= var_fs1) {
        var_s0 = arg7 - 1;
        if (sp20 != 0.0) {
            temp_fs1 = D_8001BA48;
            temp_fs3 = D_8001BA50;
            do {
                temp_fv0 = modfD(sp20 / temp_fs1, &sp20);
                sp28 = temp_fv0;
                *var_s0 = (s32) ((temp_fv0 + temp_fs3) * temp_fs1) + 0x30;
                var_s0 -= 1;
                sp30 += 1;
            } while (sp20 != 0.0);
            var_v1 = var_s6 - 0x45;
        } else {
            goto block_9;
        }
    } else {
        var_s0 = arg7 - 1;
block_9:
        var_v1 = var_s6 - 0x45;
    }
    switch (var_v1) {
    case 33:
        var_s0_2 = var_s0 + 1;
        if (sp30 != 0) {
            if ((u32) var_s0_2 < arg7) {
                do {
                    temp_v0 = *var_s0_2;
                    var_s0_2 += 1;
                    *var_s1 = temp_v0;
                    var_s1 += 1;
                } while ((u32) var_s0_2 < arg7);
            }
        } else {
            M2C_FIELD(arg6, u8 *, 1) = 0x30U;
            var_s1 += 1;
        }
        if ((var_s2 != 0) || (arg3 & 8)) {
            *var_s1 = 0x2E;
            var_s1 += 1;
        }
        var_condition_bit = var_fs0 == 0.0;
        if (var_fs0 != 0.0) {
            if (var_s2 != 0) {
                temp_fs2 = D_8001BAE8;
loop_23:
                var_s2 -= 1;
                var_fs0 = modfD(var_fs0 * temp_fs2, &sp28);
                *var_s1 = (s32) sp28 + 0x30;
                var_s1 += 1;
                if (var_s2 != 0) {
                    if (var_fs0 != 0.0) {
                        goto loop_23;
                    }
                }
                var_condition_bit = var_fs0 == 0.0;
            }
            if (!var_condition_bit) {
                var_s3 = roundDecimalDigits(var_fs0, NULL, var_s3, var_s1 - 1, 0, arg4);
            }
        }
        var_s2_2 = var_s2 - 1;
        if (var_s2_2 != -1) {
            do {
                *var_s1 = 0x30;
                var_s2_2 -= 1;
                var_s1 += 1;
            } while (var_s2_2 != -1);
            return var_s1 - var_s3;
        }
    default:
block_111:
        return var_s1 - var_s3;
    case 0:
    case 32:
block_32:
        var_s0_3 = var_s0 + 1;
        if (sp30 != 0) {
            do { M2C_FIELD(arg6, u8 *, 1) = (u8) M2C_FIELD(var_s0, u8 *, 1); } while (0);
            var_s1_2 = var_s1 + 1;
            if ((var_s2 != 0) || (arg3 & 8)) {
                M2C_FIELD(var_s1, s8 *, 1) = 0x2E;
                var_s1_2 += 1;
            }
            if (var_s2 != 0) {
loop_37:
                var_s0_3 += 1;
                if ((u32) var_s0_3 < arg7) {
                    var_s2 -= 1;
                    *var_s1_2 = *var_s0_3;
                    var_s1_2 += 1;
                    if (var_s2 != 0) {
                        goto loop_37;
                    }
                }
                if (var_s2 == 0) {
                    goto block_42;
                }
            } else {
block_42:
                if ((u32) (var_s0_3 + 1) < arg7) {
                    var_fs0 = 0.0;
                    var_s3 = roundDecimalDigits(0.0, &sp30, var_s3, var_s1_2 - 1, (s32) M2C_FIELD(var_s0_3, u8 *, 1), arg4);
                }
            }
            sp30 -= 1;
        } else {
            if (var_fs0 != 0.0) {
                temp_fs2_2 = D_8001BAF0;
                var_v0 = -1;
loop_47:
                sp30 = var_v0;
                var_fs0 = modfD(var_fs0 * temp_fs2_2, &sp28);
                if (sp28 == 0.0) {
                    var_v0 = sp30 - 1;
                    goto loop_47;
                }
                var_v0_2 = (s32) sp28 + 0x30;
            } else {
                var_v0_2 = 0x30;
            }
            M2C_FIELD(arg6, u8 *, 1) = var_v0_2;
            var_s1_2 = var_s1 + 1;
            if ((var_s2 != 0) || (arg3 & 8)) {
                M2C_FIELD(var_s1, s8 *, 1) = 0x2E;
                var_s1_2 += 1;
            }
        }
        var_condition_bit_2 = var_fs0 == 0.0;
        if (var_fs0 != 0.0) {
            if (var_s2 != 0) {
                temp_fs2_3 = D_8001BAF8;
loop_57:
                var_s2 -= 1;
                var_fs0 = modfD(var_fs0 * temp_fs2_3, &sp28);
                *var_s1_2 = (s32) sp28 + 0x30;
                var_s1_2 += 1;
                if (var_s2 != 0) {
                    if (var_fs0 != 0.0) {
                        goto loop_57;
                    }
                }
                var_condition_bit_2 = var_fs0 == 0.0;
            }
            if (!var_condition_bit_2) {
                var_s3 = roundDecimalDigits(var_fs0, &sp30, var_s3, var_s1_2 - 1, 0, arg4);
            }
        }
        var_s2_3 = var_s2 - 1;
        if (var_s2_3 != -1) {
            do {
                *var_s1_2 = 0x30;
                var_s2_3 -= 1;
                var_s1_2 += 1;
            } while (var_s2_3 != -1);
        }
        if ((var_fp != 0) && !(arg3 & 8)) {
            if ((u32) var_s3 < (u32) var_s1_2) {
loop_68:
                var_s1_2 -= 1;
                if (*var_s1_2 == 0x30) {
                    if ((u32) var_s3 < (u32) var_s1_2) {
                        goto loop_68;
                    }
                }
            }
            var_s1_2 = (var_s1_2 - (*var_s1_2 == 0x2E)) + 1;
        }
        var_s1 = writeExponent(var_s1_2, sp30, var_s6);
        goto block_111;
    case 2:
    case 34:
        var_s2_4 = var_s2 + (var_s2 == 0);
        if (var_s2_4 >= sp30) {
            var_v1_2 = 1;
            var_v1_2 = 0;
            if (var_fs0 == 0.0) {
                
            }
            if (((sp30 == 0) & var_v1_2) && (var_fs0 < D_8001BB00)) {
                goto block_77;
            }
            
            if (sp30 != 0) {
      var_s0 = var_s0 + 1;
                if ((u32) var_s0 < arg7) {
                    do {
                        temp_v0_2 = *var_s0;
                        var_s2_4 -= 1;
                        var_s0 += 1;
                        *var_s1 = temp_v0_2;
                        var_s1 += 1;
                    } while ((u32) var_s0 < arg7);
                }
            } else {
                M2C_FIELD(arg6, u8 *, 1) = 0x30U;
                var_s1 += 1;
            }
            var_s0_5 = 1;
            if (var_s2_4 == 0) {
                if (!(arg3 & 8)) {
                    var_s0_5 = 0;
                } else {
                    goto block_87;
                }
            } else {
block_87:
                *var_s1 = 0x2E;
                var_s1 += 1;
            }
            var_condition_bit_3 = var_fs0 == 0.0;
            var_v0_3 = arg3 & 8;
            if (var_fs0 != 0.0) {
                if (var_s2_4 != 0) {
                    temp_fs2_4 = D_8001BB08;
                    do {
                        temp_fv0_2 = modfD(var_fs0 * temp_fs2_4, &sp28);
                        *var_s1 = (s32) sp28 + 0x30;
                        var_fs0 = temp_fv0_2;
                        var_s1 += 1;
                    } while (sp28 == 0.0);
                    var_s2_4 -= 1;
                    if (var_s2_4 != 0) {
                        temp_fs1_2 = D_8001BB10;
loop_94:
                        if (var_fs0 != 0.0) {
                            var_s2_4 -= 1;
                            var_fs0 = modfD(var_fs0 * temp_fs1_2, &sp28);
                            *var_s1 = (s32) sp28 + 0x30;
                            var_s1 += 1;
                            if (var_s2_4 != 0) {
                                goto loop_94;
                            }
                        }
                    }
                    var_condition_bit_3 = var_fs0 == 0.0;
                }
                if (!var_condition_bit_3) {
                    var_s3 = roundDecimalDigits(var_fs0, NULL, var_s3, var_s1 - 1, 0, arg4);
                }
                var_v0_3 = arg3 & 8;
            }
            var_s2_5 = var_s2_4 - 1;
            if (var_v0_3 != 0) {
                if (var_s2_5 != -1) {
                    do {
                        *var_s1 = 0x30;
                        var_s2_5 -= 1;
                        var_s1 += 1;
                    } while (var_s2_5 != -1);
                    return var_s1 - var_s3;
                }
                goto block_111;
            }
            if (var_s0_5 != 0) {
                if ((u32) var_s3 < (u32) var_s1) {
loop_108:
                    var_s1 -= 1;
                    if (*var_s1 == 0x30) {
                        if ((u32) var_s3 < (u32) var_s1) {
                            goto loop_108;
                        }
                    }
                }
                var_s1 = &var_s1[*var_s1 != 0x2E];
            }
            goto block_111;
        }
block_77:
        var_s2 = var_s2_4 - 1;
        var_s6 -= 2;
        var_fp = 1;
        goto block_32;
    }
}
