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

void playMenuSound();
f32 randomFloat(f32); /* matched callee */
s32 queueSoundEffect();
s32 resetRacerSlot();
s32 stopRacerSlotSounds();
extern char leadPlayerSlot[];
extern f32 gGameTime;
extern char gRacerSubEntries[];
extern char D_800F94BC[];
extern char D_800F9568[];
extern char D_800F956C[];
extern char D_800F9570[];
extern char D_800F9574[];
extern char D_800F957C[];
extern char gRacerStates[];
extern char D_801347E8[];
extern s16 playerCount;
extern char D_80141DC8[];
extern char D_8014B18C[];
extern char D_80168F40[];
extern s32 gPlayMode;

void func_8007DCF4(s32 arg0) {
    f32 *temp_s0_2;
    f32 *temp_v0_10;
    f32 *temp_v0_3;
    f32 *temp_v0_8;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft0_4;
    f32 temp_ft0_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_ft1;
    f32 var_ft1_2;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v1_5;
    s16 var_a0_2;
    s16 var_a2;
    s16 var_a2_2;
    s16 var_a2_3;
    s16 var_s2;
    s16 var_v0;
    s16 var_v0_7;
    s16 var_v1;
    s32 temp_a1;
    s32 temp_a2;
    short temp_fv1;
    s32 temp_s0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_a0;
    s32 var_a0_3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s32 var_t0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_8;
    s8 temp_v0_9;
    s8 temp_v1_7;
    s8 temp_v1_8;
    u16 *temp_v1_6;
    s32 temp_v0_7 ;
    s32 var_s1_2 ;
    void *temp_s3;

    var_s2 = 0;
    if (playerCount > 0) {
        var_s0 = 0 << 0x10;
        do {
            temp_s0 = var_s0 >> 0x10;
            temp_s3 = (*((u8 *)((s8 *)leadPlayerSlot + (temp_s0 * 0x30))) * 0x8B4) + gRacerStates;
            temp_fv0 = randomFloat(12.0f);
            temp_fv1 = (s32) temp_fv0;
            temp_a2 = (s32) (temp_fv1 << 0x10) >> 0x1F;
            temp_v0 = (s16) temp_fv1 - (((s32) ((s16) temp_fv1 - temp_a2) >> 1) * 2);
            var_a0 = 6;
            if (temp_v0 == 0) {
                var_a0 = 0xD;
            }
            var_t0 = 5;
            if ((((s32) temp_fv0 % 3) << 0x10) != 0) {
                var_t0 = 8;
            }
            var_v1 = (s16) temp_fv1;
            if ((s16) temp_fv1 < 0) {
                var_v1 = (s16) temp_fv1 + 3;
            }
            temp_v0_2 = (s16) temp_fv1 - ((var_v1 >> 2) * 4);
            var_s4 = 0x13;
            if (temp_v0_2 != 0) {
                if (temp_v0_2 != 1) {
                    var_s4 = 0x18;
                    if (temp_v0_2 == 2) {
                        var_s4 = 0x16;
                    }
                } else {
                    var_s4 = 0x15;
                }
            }
            if ((arg0 << 0x10) == 0) {
                resetRacerSlot(var_s2, (s16) temp_fv1, temp_a2);
                var_v0 = var_s2 + 1;
            } else {
                temp_v0_3 = ((s32) (var_s2 << 0x10) >> 0xE) + D_8014B18C;
                temp_ft0 = *temp_v0_3;
                var_ft1 = 0.0f;
                var_s1 = 0;
                if (temp_ft0 != 0.0f) {
                    if (((gGameTime - temp_ft0) > 1.0f) || (var_a2 = 0, (gGameTime < temp_ft0))) {
                        *temp_v0_3 = 0.0f;
                        goto block_19;
                    }
                } else {
block_19:
                    var_a2 = 0;
                }
                var_v0_2 = 0 << 0x10;
                do {
                    temp_v1 = (var_s2 * 0x18) + ((var_v0_2 >> 0x10) * 0x30);
                    if (*((u8 *)((s8 *)D_800F94BC + temp_v1)) != 0) {
                        temp_fv0_2 = *((s32 *)((s8 *)gRacerSubEntries + temp_v1));
                        if (var_ft1 < temp_fv0_2) {
                            var_ft1 = temp_fv0_2;
                        }
                    }
                    temp_v0_4 = var_a2 + 1;
                    var_a2 = temp_v0_4;
                    var_v0_2 = var_a2 << 0x10;
                } while (temp_v0_4 < 4);
                var_v0_3 = 0 << 0x10;
                var_a2_2 = 0;
                do {
                    temp_a1 = var_v0_3 >> 0x10;
                    temp_v1_2 = (var_s2 * 0x18) + (temp_a1 * 0x30);
                    if (*((u8 *)((s8 *)D_800F94BC + temp_v1_2)) != 0) {
                        if ((var_ft1 * 0.5f) < *((s32 *)((s8 *)gRacerSubEntries + temp_v1_2))) {
                            var_s1 |= 1 << temp_a1;
                        }
                        *((s32 *)((s8 *)gRacerSubEntries + temp_v1_2)) = 0;
                        *((u8 *)((s8 *)D_800F94BC + temp_v1_2)) = 0;
                    }
                    temp_v0_5 = var_a2_2 + 1;
                    var_a2_2 = temp_v0_5;
                    var_v0_3 = var_a2_2 << 0x10;
                } while (temp_v0_5 < 4);
                if ((var_s1 << 0x10) != 0) {
                    temp_s0_2 = ((s32) (var_s2 << 0x10) >> 0xE) + D_8014B18C;
                    if (*temp_s0_2 == 0.0f) {
                        playMenuSound(var_t0);
                        playMenuSound(3);
                        *temp_s0_2 = gGameTime;
                    } else {
                        playMenuSound(var_a0);
                        playMenuSound(3);
                        *temp_s0_2 = 0.0f;
                    }
                    goto block_55;
                }
                temp_v1_3 = var_s2 * 0x18;
                var_s1 = 0;
                if (*((u8 *)((s8 *)D_800F957C + temp_v1_3)) != 0) {
                    var_ft1_2 = 0.0f;
                    var_a2_3 = 0;
                    var_v0_4 = 0 << 0x10;
                    do {
                        temp_fv0_3 = fabsf(*(s32 *)(((var_v0_4 >> 0xE) + temp_v1_3) + D_800F956C));
                        if (var_ft1_2 < temp_fv0_3) {
                            var_ft1_2 = temp_fv0_3;
                        }
                        temp_v0_6 = var_a2_3 + 1;
                        var_a2_3 = temp_v0_6;
                        var_v0_4 = var_a2_3 << 0x10;
                    } while (temp_v0_6 < 3);
                    temp_ft0_2 = *((s32 *)((s8 *)D_800F956C + (var_s2 * 0x18)));
                    if ((var_ft1_2 * 0.5f) < fabsf(temp_ft0_2)) {
                        if (!(temp_ft0_2 < 0.0f)) {
                            var_s1 = 2;
                        } else {
                            var_s1 = 1;
                        }
                    }
                    temp_ft0_3 = *((s32 *)((s8 *)D_800F9570 + (var_s2 * 0x18)));
                    if ((var_ft1_2 * 0.5f) < fabsf(temp_ft0_3)) {
                        if (!(temp_ft0_3 < 0.0f)) {
                            var_s1 |= 8;
                        } else {
                            var_s1 |= 4;
                        }
                    }
                    temp_v1_4 = var_s2 * 0x18;
                    if ((var_ft1_2 * 0.5f) < fabsf(*((s32 *)((s8 *)D_800F9574 + temp_v1_4)))) {
                        var_s1 |= 1;
                    }
                    *((s32 *)((s8 *)D_800F9568 + temp_v1_4)) = 0;
                    *((u8 *)((s8 *)D_800F957C + temp_v1_4)) = 0;
                }
                if ((var_s1 << 0x10) != 0) {
                    playMenuSound(var_a0);
                    playMenuSound(3);
block_55:
                    if ((var_s1 << 0x10) == 0) {
                        goto block_56;
                    }
                    goto block_81;
                }
block_56:
                if (M2C_FIELD(temp_s3, f32 *, 0x438) > 20.0f) {
                    var_a0_2 = 0;
                    if (((M2C_FIELD(temp_s3, u16 *, 0x862) != 5) || !(M2C_FIELD(temp_s3, f32 *, 0xB8) < -3500.0f)) && ((M2C_FIELD(temp_s3, u16 *, 0x866) != 5) || !(M2C_FIELD(temp_s3, f32 *, 0xD0) < -3500.0f)) && ((M2C_FIELD(temp_s3, u16 *, 0x864) != 5) || !(M2C_FIELD(temp_s3, f32 *, 0xC4) > 3500.0f))) {
                        var_v0_5 = var_s2 << 0x10;
                        if (M2C_FIELD(temp_s3, u16 *, 0x868) == 5) {
                            var_v0_6 = var_v0_5 >> 0xF;
                            if (M2C_FIELD(temp_s3, f32 *, 0xDC) > 3500.0f) {
                                goto block_65;
                            }
                        } else {
                            goto block_66;
                        }
                    } else {
block_65:
                        var_a0_2 = 1;
                        var_v0_5 = var_s2 << 0x10;
block_66:
                        var_v0_6 = var_v0_5 >> 0xF;
                    }
                    temp_v1_5 = *((s32 *)((s8 *)D_801347E8 + var_v0_6));
                    var_s1_2 = 0;
                    switch (temp_v1_5) {            /* switch 1 */
                    case 0:                         /* switch 1 */
                        *((s32 *)((s8 *)D_801347E8 + (var_s2 * 2))) = var_a0_2;
                        *((s32 *)((s8 *)D_80168F40 + (var_s2 * 4))) = gGameTime;
                        var_v0_7 = var_a0_2 - 1;
                        break;
                    case 1:                         /* switch 1 */
                    case 2:                         /* switch 1 */
                    case 3:                         /* switch 1 */
                        if ((var_a0_2 << 0x10) != 0) {
                            temp_ft0_4 = *((s32 *)((s8 *)D_80168F40 + (var_s2 * 4)));
                            if (((gGameTime - temp_ft0_4) > 0.1f) || (var_v0_7 = -1, (gGameTime < temp_ft0_4))) {
                                { u8 *bp = D_801347E8; temp_v1_6 = bp + var_s2 * 2; }
                                temp_v0_7 = *temp_v1_6 + 3;
                                var_s1_2 = temp_v0_7;
                                *temp_v1_6 = temp_v0_7;
                                goto block_76;
                            }
                        } else {
block_75:
                            stopRacerSlotSounds(var_s2);
                        default:                    /* switch 1 */
block_76:
                            var_v0_7 = var_s1_2 - 1;
                        }
                        break;
                    case 4:                         /* switch 1 */
                    case 5:                         /* switch 1 */
                    case 6:                         /* switch 1 */
                        var_v0_7 = -1;
                        if ((var_a0_2 << 0x10) == 0) {
                            goto block_75;
                        }
                        break;
                    }
                    switch (var_v0_7) {             /* switch 2 */
                    case 0:                         /* switch 2 */
                    case 1:                         /* switch 2 */
                    case 2:                         /* switch 2 */
                        queueSoundEffect(var_s4, 0x3F000000);
                        playMenuSound(3);
                        var_v0_8 = var_s2 << 0x10;
                        break;
                    case 3:                         /* switch 2 */
                    case 4:                         /* switch 2 */
                    case 5:                         /* switch 2 */
                        queueSoundEffect(((temp_s0 != 0) << 9) + (temp_v0 != 0), 0x3F000000);
                        var_v0_8 = var_s2 << 0x10;
                        break;
                    }
                } else {
block_81:
                    stopRacerSlotSounds(var_s2);
                    var_v0_8 = var_s2 << 0x10;
                }
                temp_v0_8 = (var_v0_8 >> 0xE) + D_80141DC8;
                temp_ft0_5 = *temp_v0_8;
                if ((temp_ft0_5 != 0.0f) && (((gGameTime - temp_ft0_5) > 0.16666667f) || (gGameTime < temp_ft0_5))) {
                    *temp_v0_8 = 0.0f;
                }
                temp_v0_9 = M2C_FIELD(temp_s3, s8 *, 0x6A1);
                if (temp_v0_9 < M2C_FIELD(temp_s3, s8 *, 0x6A2)) {
                    M2C_FIELD(temp_s3, s8 *, 0x6A2) = temp_v0_9;
                }
                temp_v1_7 = M2C_FIELD(temp_s3, s8 *, 0x6A1);
                if ((M2C_FIELD(temp_s3, s8 *, 0x6A2) != temp_v1_7) && (temp_v0_10 = ((s32) (var_s2 << 0x10) >> 0xE) + D_80141DC8, M2C_FIELD(temp_s3, s8 *, 0x6A2) = temp_v1_7, (*temp_v0_10 == 0.0f))) {
                    *temp_v0_10 = gGameTime;
                    var_v0 = var_s2 + 1;
                    if (gPlayMode != 0xA) {
                        temp_v1_8 = M2C_FIELD(temp_s3, s8 *, 0x6A2);
                        if (temp_v1_8 != 2) {
                            if (temp_v1_8 >= 3) {
                                var_a0_3 = 0x1A;
                                if (temp_v1_8 != 3) {
                                    var_v0 = var_s2 + 1;
                                } else {
                                    goto block_101;
                                }
                            } else {
                                var_a0_3 = 0xE;
                                if (temp_v1_8 != 1) {
                                    var_v0 = var_s2 + 1;
                                } else {
                                    goto block_101;
                                }
                            }
                        } else {
                            var_a0_3 = 0x1A;
block_101:
                            playMenuSound(var_a0_3);
                            goto block_102;
                        }
                    }
                } else {
block_102:
                    var_v0 = var_s2 + 1;
                }
            }
            var_s2 = var_v0;
            var_s0 = var_s2 << 0x10;
        } while (var_v0 < playerCount);
    }
}
