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

s32 clearPlayerSoundSlots();
s32 updateChannelLevels();
extern f32 D_8007D498;
extern u8 leadPlayerSlot;
extern u8 secondPlayerSlot;
extern char D_800D64F0[];
extern char D_800D6500[];
extern char D_800D6530[];
extern u8 D_800F93D3;
extern char gRacerStates[];
extern char D_8012C028[];
extern char gPlayerSoundSlots[];
extern s16 playerCount;
extern u8 gSplitTimingOff;
extern s8 gSpeedLockActive;

void func_8007ED84(s16 arg0, s32 arg1, s32 arg2, s16 arg3) {
    void *sp14;
    s32 sp1C;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_a2_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 var_a1;
    s16 var_a2_2;
    s16 var_a3;
    s16 var_s6;
    s16 var_t2_2;
    s16 var_v0_4;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t1;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_s4;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t4;
    s32 var_t5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    u16 temp_a1;
    u16 temp_t0;
    u16 temp_v0;
    u16 temp_v0_2;
    void *temp_a0;
    void *temp_a2_3;
    void *temp_s0;
    void *temp_s2;
    void *temp_s5;
    void *temp_v0_4;

    var_a3 = arg3;
    var_t4 = 0;
    temp_a0 = (arg0 * 0x8B4) + gRacerStates;
    temp_t0 = M2C_FIELD(temp_a0, u16 *, 0x670);
    sp14 = (arg0 << 5) + gPlayerSoundSlots;
    if ((temp_t0 == 5)) {
        var_t4 = 1;
    } else if ((temp_v0 = M2C_FIELD(temp_a0, u16 *, 0x674), (temp_v0 == 5))) {
        var_t4 = 1;
    } else if ((temp_t0 == 8)) {
        var_t4 = 1;
    } else if ((temp_v0 == 8)) {
        var_t4 = 1;
    }
    temp_a1 = M2C_FIELD(temp_a0, u16 *, 0x670);
    var_t2 = 0;
    if ((temp_a1 == 9)) {
        var_t2 = 1;
    } else if ((temp_v0_2 = M2C_FIELD(temp_a0, u16 *, 0x674), (temp_v0_2 == 9))) {
        var_t2 = 1;
    } else if ((temp_a1 == 3)) {
        var_t2 = 1;
    } else if ((temp_v0_2 == 3)) {
        var_t2 = 1;
    }
    var_t1 = 0;
    if ((M2C_FIELD(temp_a0, u16 *, 0x670) == 1)) {
        var_t1 = 1;
    } else if ((M2C_FIELD(temp_a0, u16 *, 0x674) == 1)) {
        var_t1 = 1;
    }
    var_t5 = 0;
    if ((M2C_FIELD(temp_a0, u16 *, 0x670) == 0xA)) {
        var_t5 = 1;
    } else if ((M2C_FIELD(temp_a0, u16 *, 0x674) == 0xA)) {
        var_t5 = 1;
    }
    var_a2 = 0;
    if ((M2C_FIELD(temp_a0, u16 *, 0x670) == 2)) {
        var_a2 = 1;
    } else if ((M2C_FIELD(temp_a0, u16 *, 0x674) == 2)) {
        var_a2 = 1;
    }
    var_t0 = 0;
    if (((arg0 == leadPlayerSlot) || ((var_v0 = 0 & 0xFF, (playerCount == 2)) && (var_v0 = 0 & 0xFF, (arg0 == secondPlayerSlot))))) { if ((gSplitTimingOff == 0)) {
        var_t0 = 1;
        var_v0 = 1 & 0xFF;
    } else if ((var_v0 = 0 & 0xFF, (D_800F93D3 == 1))) {
        var_t0 = 1;
        var_v0 = 1 & 0xFF;
    } }
    if (var_v0 != 0) {
        var_a3 = arg0 != leadPlayerSlot;
    }
    if (((var_a2 | (var_t1 | (var_t4 | var_t2))) != 0) && (M2C_FIELD(temp_a0, s16 *, 0x7C6) >= 0x29)) {
        var_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x848) | 0xF0000;
    } else {
        var_v0_2 = M2C_FIELD(temp_a0, s32 *, 0x848) & 0xFFF0F9F9;
    }
    M2C_FIELD(temp_a0, s32 *, 0x848) = var_v0_2;
    if (((var_t2 | var_t4) != 0)) {
        clearPlayerSoundSlots(arg0, arg0, var_a2, var_a3);
        return;
    } else if (((var_t5 | var_t1) != 0)) {
        clearPlayerSoundSlots(arg0, arg0, var_a2, var_a3);
        return;
    } else if ((var_a2 & 0xFF)) {
        clearPlayerSoundSlots(arg0, arg0, var_a2, var_a3);
        return;
    } else if ((temp_s5 = temp_a0 + 0x488, (gSpeedLockActive != 0))) {
        clearPlayerSoundSlots(arg0, arg0, var_a2, var_a3);
        return;
    }
    var_s6 = 0;
    sp1C = var_t0 & 0xFF;
    temp_s3 = arg0 * 0x8B4;
    var_v0_3 = 0 << 0x10;
    do {
        temp_a0_2 = var_v0_3 >> 0x10;
        temp_s2 = (temp_a0_2 * 0x28) + D_800D6530;
        if (temp_a0_2 != 1) {
            if (temp_a0_2 >= 2) {
                if (temp_a0_2 != 2) {
                    if (temp_a0_2 != 3) {

                    } else {
                        var_fv1 = fabsf(M2C_FIELD(temp_s5, f32 *, 0x10C)) + fabsf(M2C_FIELD(temp_s5, f32 *, 0x168));
                        if (var_fv1 >= 2.1474836e9f) {
                            var_fv0 = var_fv1 - 2.1474836e9f;
                            goto block_63;
                        }
                        goto block_62;
                    }
                } else {
                    var_ft0 = fabsf(M2C_FIELD(temp_s5, f32 *, 0x54));
                    var_fv1 = fabsf(M2C_FIELD(temp_s5, f32 *, 0xB0));
                    if (var_fv1 < var_ft0) {
                        if (var_ft0 >= 2.1474836e9f) {
                            var_fv0 = var_ft0 - 2.1474836e9f;
                            goto block_63;
                        }
                        goto block_50;
                    }
                    goto block_51;
                }
            } else if (temp_a0_2 != 0) {

            } else {
                var_ft0 = fabsf(M2C_FIELD(temp_s5, f32 *, 0xAC));
                var_fv1 = fabsf(M2C_FIELD(temp_s5, f32 *, 0x164));
                if (var_fv1 < var_ft0) {
                    if (var_ft0 >= 2.1474836e9f) {
                        var_fv0 = var_ft0 - 2.1474836e9f;
                        goto block_63;
                    }
                    goto block_50;
                }
                goto block_51;
            }
        } else {
            var_ft0 = fabsf(M2C_FIELD(temp_s5, f32 *, 0x50));
            var_fv1 = fabsf(M2C_FIELD(temp_s5, f32 *, 0x108));
            if (var_fv1 < var_ft0) {
                if (var_ft0 >= 2.1474836e9f) {
                    var_fv0 = var_ft0 - 2.1474836e9f;
                    goto block_63;
                }
block_50:
                var_s4 = (s32) var_ft0;
            } else {
block_51:
                if (var_fv1 >= 2.1474836e9f) {
                    var_fv0 = var_fv1 - 2.1474836e9f;
block_63:
                    var_s4 = (s32) var_fv0 | 0x80000000;
                } else {
block_62:
                    var_s4 = (s32) var_fv1;
                }
            }
        }
        temp_a0_3 = var_s4 & 0xFFFF;
        if ((D_8007D498 * (f32) M2C_FIELD(temp_s2, s32 *, 0)) <= (f32) temp_a0_3) {
            M2C_FIELD((((s32) (var_s6 << 0x10) >> 0xD) + sp14), s8 *, 6) = 1;
            temp_v1 = M2C_FIELD(temp_s2, s32 *, 0x10);
            if (temp_v1 < temp_a0_3) {
                var_s4 = temp_v1;
            }
            var_t2_2 = 0;
            temp_a2 = var_s4 & 0xFFFF;
            var_v0_5 = 0 << 0x10;
loop_68:
            temp_v0_3 = var_t2_2 + 1;
            if (M2C_FIELD(((var_v0_5 >> 0xE) + temp_s2), s32 *, 4) < temp_a2) {
                var_t2_2 = temp_v0_3;
                var_v0_5 = var_t2_2 << 0x10;
                if (temp_v0_3 < 4) {
                    goto loop_68;
                }
            }
            temp_t3 = M2C_FIELD(temp_s2, s32 *, 0x18);
            temp_t0_2 = (s32) (M2C_FIELD(temp_s2, s32 *, 0x14) - temp_t3) >> 2;
            temp_t3_2 = temp_t3 + (temp_t0_2 * var_t2_2);
            temp_a0_4 = (temp_t3_2 + temp_t0_2) - temp_t3_2;
            temp_v0_4 = (var_t2_2 * 4) + temp_s2;
            temp_t3 = M2C_FIELD(temp_v0_4, s32 *, 0);
            temp_v1_2 = M2C_FIELD(temp_v0_4, s32 *, 4) - temp_t3;
            temp_t1 = M2C_FIELD(temp_s2, s32 *, 0x20);
            temp_t0_3 = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1C) - temp_t1) >> 2;
            temp_s0 = (var_s6 * 8) + sp14;
            M2C_FIELD(temp_s0, s16 *, 2) = (s16) ((((s32) (temp_a0_4 * temp_a2) / temp_v1_2) - ((s32) (temp_a0_4 * temp_t3) / temp_v1_2)) + temp_t3_2);
            temp_a2_2 = (((s32) (temp_t0_3 * temp_a2) / temp_v1_2) - ((s32) (temp_t0_3 * temp_t3) / temp_v1_2)) + (temp_t1 + (temp_t0_3 * var_t2_2));
            M2C_FIELD(temp_s0, s16 *, 0) = temp_a2_2;
            if (sp1C != 0) {
                updateChannelLevels(var_s6, M2C_FIELD(temp_s0, s16 *, 2), temp_a2_2, var_a3);
            }
            if (M2C_FIELD(temp_s2, s16 *, 0x24) < M2C_FIELD(temp_s0, s16 *, 0)) {
                *((s32 *)((s8 *)D_8012C028 + temp_s3)) = *((s32 *)((s8 *)D_8012C028 + temp_s3)) | *(s32 *)((var_s6 * 4) + D_800D6500);
            }
            var_v0_4 = var_s6 + 1;
            if (M2C_FIELD(temp_s2, s16 *, 0x26) < M2C_FIELD(temp_s0, s16 *, 0)) {
                *((s32 *)((s8 *)D_8012C028 + temp_s3)) = *((s32 *)((s8 *)D_8012C028 + temp_s3)) | *((s32 *)((s8 *)D_800D64F0 + (var_s6 * 4)));
                var_v0_4 = var_s6 + 1;
            }
        } else {
            temp_a2_3 = (var_s6 * 8) + sp14;
            if (M2C_FIELD(temp_a2_3, u8 *, 6) != 0) {
                if (M2C_FIELD(temp_s2, s16 *, 0x24) < M2C_FIELD(temp_a2_3, s16 *, 0)) {
                    *((s32 *)((s8 *)D_8012C028 + temp_s3)) = *((s32 *)((s8 *)D_8012C028 + temp_s3)) | *(s32 *)((var_s6 * 4) + D_800D6500);
                }
                if (M2C_FIELD(temp_s2, s16 *, 0x26) < M2C_FIELD(temp_a2_3, s16 *, 0)) {
                    *((s32 *)((s8 *)D_8012C028 + temp_s3)) = *((s32 *)((s8 *)D_8012C028 + temp_s3)) | *((s32 *)((s8 *)D_800D64F0 + (var_s6 * 4)));
                }
                temp_v0_5 = (u16) M2C_FIELD(temp_a2_3, s16 *, 0) - 0x20;
                M2C_FIELD(temp_a2_3, s16 *, 0) = temp_v0_5;
                temp_a0_5 = var_s6 * 4;
                if ((temp_v0_5 << 0x10) <= 0) {
                    M2C_FIELD(temp_a2_3, s16 *, 0) = 0;
                    M2C_FIELD(temp_a2_3, u8 *, 6) = 0U;
                    *((s32 *)((s8 *)D_8012C028 + temp_s3)) = *((s32 *)((s8 *)D_8012C028 + temp_s3)) & ~(*(s32 *)(temp_a0_5 + D_800D6500) | *((s32 *)((s8 *)D_800D64F0 + temp_a0_5)));
                }
                var_v0_4 = var_s6 + 1;
                if (sp1C != 0) {
                    var_a1 = M2C_FIELD(temp_a2_3, s16 *, 2);
                    var_a2_2 = M2C_FIELD(temp_a2_3, s16 *, 0);
                    goto block_87;
                }
            } else {
                var_v0_4 = var_s6 + 1;
                if (sp1C != 0) {
                    var_a2_2 = 0;
                    var_a1 = 0;
block_87:
                    updateChannelLevels(var_s6, var_a1, var_a2_2, var_a3);
                    var_v0_4 = var_s6 + 1;
                }
            }
        }
        var_s6 = var_v0_4;
        var_v0_3 = var_s6 << 0x10;
    } while (var_v0_4 < 4);
}
