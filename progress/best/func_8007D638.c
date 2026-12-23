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
s32 stopPlayerSounds();
s32 func_8007ED84();
s32 clearPlayerSoundSlots();
s32 setSinglePlayerSoundLevel();
s32 setSoundSlotLevel();
s32 setSinglePlayerSoundLevelAlt();
s32 setSoundSlotLevelAlt();
extern char leadPlayerSlot[];
extern f64 D_800D6610;
extern f64 D_800D6618;
extern char gLeadSoundSlot[];
extern char D_8012B79A[];
extern char D_8012B79C[];
extern char gRacerStates[];
extern s16 playerCount;
extern char D_80142A48[];

void func_8007D638(u16 arg0, u8 arg1) {
    u16 sp16;
    u8 sp1F;
    f32 temp_fv0;
    f64 temp_fs0;
    f64 temp_fv1;
    s16 temp_v0_12;
    s16 temp_v0_6;
    s16 temp_v0_9;
    s16 temp_v1;
    s16 var_a0;
    s16 var_a0_2;
    s16 var_a0_3;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_s1;
    s16 var_s5;
    s16 var_v0;
    s16 var_v1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0_10;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_7;
    s32 temp_v1_7;
    s32 var_a0_4;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    u16 temp_v0;
    s32 temp_v0_11 ;
    u16 temp_v0_4;
    u16 temp_v0_5;
    u16 temp_v0_8;
    u16 temp_v1_2;
    u16 temp_v1_3;
    u32 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_v1_4;
    u32 temp_v1_5;
    u32 temp_v1_6;
    u32 var_v0_2;
    void *temp_fp;
    void *temp_s2;

    var_s5 = 0;
    var_s1 = 0;
    sp16 = arg0;
    sp1F = arg1;
    if (playerCount > 0) {
        temp_fs0 = D_800D6610;
        temp_fp = D_80142A48 + 2;
        var_v1 = 0 << 0x10;
        do {
            temp_s2 = (*((u8 *)((s8 *)leadPlayerSlot + ((var_v1 >> 0x10) * 0x30))) * 0x8B4) + gRacerStates;
            temp_fv0 = M2C_FIELD(temp_s2, f32 *, 0x438);
            temp_fv1 = (f64) (temp_fv0 * temp_fv0) + D_800D6618;
            if (temp_fs0 <= temp_fv1) {
                var_v1_2 = (s32) (temp_fv1 - temp_fs0) | 0x80000000;
            } else {
                var_v1_2 = (s32) temp_fv1;
            }
            if ((sp16 << 0x10) == 0) {
                stopPlayerSounds(M2C_FIELD(temp_s2, s16 *, 0x838));
                var_v0 = var_s1 + 1;
            } else {
                if ((sp1F << 0x18) == 0) {
                    temp_v1 = M2C_FIELD(temp_s2, s16 *, 0x6B8);
                    if (temp_v1 == 1) {
do {
                        var_s5 = 1;
                        M2C_FIELD(temp_s2, s16 *, 0x6B8) = 2;
} while (0);
} else if (temp_v1 == 2) {
                        var_s5 = 2;
                    } else if (temp_v1 == 3) {
                        if ((var_s5 << 0x10) == 0) {
                            var_s5 = -1;
                        }
                        M2C_FIELD(temp_s2, s16 *, 0x6B8) = 0;
                    }
                    temp_v1_2 = M2C_FIELD(temp_s2, u16 *, 0x670);
                    if ((temp_v1_2 == 0xA) && (M2C_FIELD(temp_s2, u16 *, 0x674) == temp_v1_2)) {
                        temp_v0 = *((u16 *)((s8 *)D_8012B79C + (var_s1 * 8)));
                        if (temp_v0 == 1) {
                            setSoundSlotLevel(0, 0, var_s1, sp1F);
                            var_v0_2 = var_v1_2 & 0xFFFF;
                        } else if (temp_v0 == 0) {
                            setSinglePlayerSoundLevel(0, 0, var_s1, sp1F);
                            var_v0_2 = var_v1_2 & 0xFFFF;
                        } else {
                            var_v0_2 = var_v1_2 & 0xFFFF;
                            if (temp_v0 == 2) {
                                setSoundSlotLevelAlt(0, 0, var_s1, sp1F);
                                var_v0_2 = var_v1_2 & 0xFFFF;
                            }
                        }
                        temp_v0_2 = var_v0_2 >> 0xA;
                        if ((s32) temp_v0_2 < 0x151) {
                            M2C_FIELD(D_80142A48, s16 *, 0) = (s16) temp_v0_2;
                        } else {
                            M2C_FIELD(D_80142A48, s16 *, 0) = 0x150;
                        }
                        M2C_FIELD(D_80142A48, s16 *, 2) = 0x400;
                        setSinglePlayerSoundLevelAlt(0x400, M2C_FIELD(temp_fp, s16 *, -2));
                        *((u16 *)((s8 *)D_8012B79C + ((s32) (var_s1 << 0x10) >> 0xD))) = 0xA;
                        clearPlayerSoundSlots(M2C_FIELD(temp_s2, s16 *, 0x838));
                    } else {
                        if (M2C_FIELD(temp_s2, s16 *, 0x7C6) > 0) {
                            temp_v0_3 = (u32) (var_v1_2 & 0xFFFF) >> 0xA;
                            if ((s32) temp_v0_3 < 0x151) {
                                M2C_FIELD(D_80142A48, s16 *, 0) = (s16) temp_v0_3;
                            } else {
                                M2C_FIELD(D_80142A48, s16 *, 0) = 0x150;
                            }
                        } else {
                            M2C_FIELD(D_80142A48, s16 *, 0) = 0;
                        }
                        M2C_FIELD(D_80142A48, s16 *, 2) = 0x400;
                        setSinglePlayerSoundLevelAlt(0x400, M2C_FIELD(temp_fp, s16 *, -2));
                        temp_v1_3 = M2C_FIELD(temp_s2, u16 *, 0x670);
                        var_v0_3 = var_s1 << 0x10;
                        if (temp_v1_3 != 1) {
                            temp_v0_4 = M2C_FIELD(temp_s2, u16 *, 0x674);
                            if (temp_v0_4 == 1) {
                                var_v0_3 = var_s1 << 0x10;
                                goto block_38;
                            }
                            if ((temp_v1_3 == 2) || (temp_v0_4 == 2)) {
                                temp_v0_5 = *((u16 *)((s8 *)D_8012B79C + (var_s1 * 8)));
                                if (temp_v0_5 == 1) {
                                    setSoundSlotLevel(0, 0, var_s1);
                                    var_v0_4 = var_s1 << 0x10;
                                } else {
                                    var_v0_4 = var_s1 << 0x10;
                                    if (temp_v0_5 == 0) {
                                        setSinglePlayerSoundLevel(0, 0, var_s1);
                                        var_v0_4 = var_s1 << 0x10;
                                    }
                                }
                                temp_s0 = var_v0_4 >> 0xD;
                                if (*((u16 *)((s8 *)D_8012B79C + temp_s0)) != 2) {
                                    playMenuSound(0x3F);
                                }
                                temp_v0_6 = M2C_FIELD(temp_s2, s16 *, 0x7C6);
                                var_a0 = temp_v0_6;
                                if (temp_v0_6 < 0) {
                                    var_a0 = -var_a0;
                                }
                                if (var_a0 >= 0x1FF) {
                                    var_v1_3 = 0x3FF;
                                    if (var_a0 < 0x400) {
                                        var_v1_3 = var_a0;
                                    }
                                } else {
                                    var_v1_3 = 0x1FF;
                                }
                                *((s16 *)((s8 *)D_8012B79A + temp_s0)) = var_v1_3;
                                temp_v1_4 = (u32) (var_v1_2 & 0xFFFF) >> 8;
                                temp_v0_7 = var_s1 << 0x10;
                                temp_v0_7 = temp_v0_7 >> 0xD;
                                if ((s32) temp_v1_4 < 0x381) {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_7)) = (s16) temp_v1_4;
                                    var_a2 = var_s1 << 0x10;
                                } else {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_7)) = 0x380;
                                    var_a2 = var_s1 << 0x10;
                                }
                                temp_a2 = var_a2 >> 0x10;
                                temp_s0_2 = temp_a2 * 8;
                                setSoundSlotLevelAlt(*((s16 *)((s8 *)D_8012B79A + temp_s0_2)), *((s16 *)((s8 *)gLeadSoundSlot + temp_s0_2)), (s16) temp_a2);
                                *((u16 *)((s8 *)D_8012B79C + temp_s0_2)) = 2;
                            } else {
                                temp_v0_8 = *((u16 *)((s8 *)D_8012B79C + (var_s1 * 8)));
                                if (temp_v0_8 == 1) {
                                    setSoundSlotLevel(0, 0, var_s1);
                                } else if (temp_v0_8 == 2) {
                                    setSoundSlotLevelAlt(0, 0, var_s1);
                                }
                                temp_v0_9 = M2C_FIELD(temp_s2, s16 *, 0x7C6);
                                var_a1 = temp_v0_9;
                                if (temp_v0_9 < 0) {
                                    var_a1 = -var_a1;
                                }
                                if (var_a1 >= 0x1FF) {
                                    var_a0_2 = 0x3FF;
                                    if (var_a1 < 0x400) {
                                        var_a0_2 = var_a1;
                                    }
                                } else {
                                    var_a0_2 = 0x1FF;
                                }
                                *((s16 *)((s8 *)D_8012B79A + ((s32) (var_s1 << 0x10) >> 0xD))) = var_a0_2;
                                temp_v1_5 = (u32) (var_v1_2 & 0xFFFF) >> 8;
                                temp_v0_10 = (s32) (var_s1 << 0x10) >> 0xD;
                                if ((s32) temp_v1_5 < 0x381) {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_10)) = (s16) temp_v1_5;
                                    var_v0_5 = var_s1 << 0x10;
                                } else {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_10)) = 0x380;
                                    var_v0_5 = var_s1 << 0x10;
                                }
                                temp_s0_3 = var_v0_5 >> 0xD;
                                if (*((s16 *)((s8 *)gLeadSoundSlot + temp_s0_3)) < 0x200) {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_s0_3)) = 0x200;
                                }
                                setSinglePlayerSoundLevel(*((s16 *)((s8 *)D_8012B79A + temp_s0_3)), *((s16 *)((s8 *)gLeadSoundSlot + temp_s0_3)));
                                *((u16 *)((s8 *)D_8012B79C + temp_s0_3)) = 0;
                            }
                        } else {
block_38:
                            temp_a2_2 = var_v0_3 >> 0x10;
                            temp_v0_11 = *((u16 *)((s8 *)D_8012B79C + (temp_a2_2 * 8)));
                            if (temp_v0_11 == 0) {
                                setSinglePlayerSoundLevel(0, 0, (s16) temp_a2_2);
                            } else if (temp_v0_11 == 2) {
                                setSoundSlotLevelAlt(0, 0, (s16) temp_a2_2);
                            }
                            temp_v0_12 = M2C_FIELD(temp_s2, s16 *, 0x7C6);
                            var_a1_2 = temp_v0_12;
                            if (temp_v0_12 < 0) {
                                var_a1_2 = -var_a1_2;
                            }
                            if (var_a1_2 >= 0x1FF) {
                                var_a0_3 = 0x3FF;
                                if (var_a1_2 < 0x400) {
                                    var_a0_3 = var_a1_2;
                                }
                            } else {
                                var_a0_3 = 0x1FF;
                            }
                            *((s16 *)((s8 *)D_8012B79A + ((s32) (var_s1 << 0x10) >> 0xD))) = var_a0_3;
                            temp_v1_6 = (u32) (var_v1_2 & 0xFFFF) >> 8;
                            temp_v0_13 = (s32) (var_s1 << 0x10) >> 0xD;
                            if ((s32) temp_v1_6 < 0x381) {
                                *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_13)) = (s16) temp_v1_6;
                                var_v0_6 = (s32) temp_v1_6 < 3;
                            } else {
                                *((s16 *)((s8 *)gLeadSoundSlot + temp_v0_13)) = 0x380;
                                var_v0_6 = (s32) temp_v1_6 < 3;
                            }
                            temp_v0_14 = var_s1 << 0x10;
                            if (var_v0_6 != 0) {
                                *((s16 *)((s8 *)gLeadSoundSlot + (temp_v0_14 >> 0xD))) = 0;
                                var_a2_2 = var_s1 << 0x10;
                            } else {
                                temp_v1_7 = temp_v0_14 >> 0xD;
                                if (*((s16 *)((s8 *)gLeadSoundSlot + temp_v1_7)) < 0x64) {
                                    *((s16 *)((s8 *)gLeadSoundSlot + temp_v1_7)) = 0x64;
                                }
                                var_a2_2 = var_s1 << 0x10;
                            }
                            temp_a2_3 = var_a2_2 >> 0x10;
                            temp_s0_4 = temp_a2_3 * 8;
                            setSoundSlotLevel(*((s16 *)((s8 *)D_8012B79A + temp_s0_4)), *((s16 *)((s8 *)gLeadSoundSlot + temp_s0_4)), (s16) temp_a2_3);
                            *((u16 *)((s8 *)D_8012B79C + temp_s0_4)) = 1;
                        }
                    }
                    func_8007ED84(M2C_FIELD(temp_s2, s16 *, 0x838));
                }
                var_v0 = var_s1 + 1;
            }
            var_s1 = var_v0;
            var_v1 = var_s1 << 0x10;
        } while (var_v0 < playerCount);
    }
    if (var_s5 == 1) {
        var_a0_4 = 2;
        goto block_97;
    }
    var_a0_4 = 0x4002;
    if (var_s5 == -1) {
block_97:
        playMenuSound(var_a0_4);
    }
}
