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

void adjustTintChannel(s32, s32, s32); /* matched callee */
void markSaveRange(s32, s32); /* matched callee */
void playMenuSound(s32); /* matched callee */
s32 stepSlotRing(s32, s32, s32, s32); /* matched callee */
void tintArrowPalette(s32, s32); /* matched callee */
extern char D_800954D4[];
extern char D_800954D6[];
extern s32 D_800AAC60;
extern s32 D_800AAC64;
extern s32 D_800AAC68;
extern char D_800AAC70[];
extern char D_800AAC78[];
extern s32 D_800AAC88;
extern char D_800AAE4C[];
extern s32 D_800D87BC;
extern char D_800E4FF8[];
extern char D_800E51DC[];
extern char D_800E5328[];
extern s32 D_801426FC;
extern s32 buttonsPressed;
extern s32 gColorLookupTable;
extern s32 gPlayer1Character;
extern s32 gPlayer1PaletteBank;
extern s32 gPlayer1TintTable;
extern s32 gPlayerColorFlags;
extern s32 gPlayerColorIds;
extern s32 gPlayerSlotIdsA;
extern s32 gPlayerSlotIdsB;
extern s32 gSlotRing;
extern s32 gTintPalette;
extern s16 playerCount;

void func_800A6F80(void) {
    s32 sp14;
    s32 sp1C;
    s32 sp24;
    s32 *sp34;
    s32 sp3C;
    s32 *sp44;
    s32 *sp4C;
    s32 sp54;
    s32 *sp5C;
    s32 sp64;
    s32 sp6C;
    s32 *var_t0;
    s32 *temp_a0_10;
    s32 *temp_a0_11;
    s32 *temp_a0_5;
    s32 *temp_a0_9;
    s32 *temp_v1_10;
    s32 *temp_v1_2;
    s32 *temp_v1_4;
    s32 *temp_v1_8;
    s32 *temp_v1_9;
    s32 *var_fp;
    char *var_s6;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1_3;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_s0;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s8 *temp_a1_3;
    s8 temp_v0_7;
    s8 var_a0_3;
    u16 temp_v1;
    u16 temp_v1_11;
    u16 temp_v1_5;
    u16 temp_v1_6;
    u8 *temp_v1_12;
    void *temp_a1;
    void *temp_a1_2;

    sp14 = 0;
    if (playerCount > 0) {
        var_s3 = 0;
        sp34 = &gPlayerSlotIdsB;
        sp44 = &gPlayerSlotIdsA;
        sp4C = &gPlayer1PaletteBank;
        sp5C = &D_800AAC60;
        var_s4 = 0;
        var_s6 = &gPlayer1Character;
        sp1C = D_800D87BC;
        sp64 = 2;
        sp6C = 1;
        var_s5 = 0;
        var_fp = &D_800AAC68;
        sp3C = 0;
        sp54 = 0;
        sp24 = D_800D87BC * 8;
loop_2:
        *(D_800AAC70 + var_s4) = *var_fp;
        temp_v1 = *(&buttonsPressed + var_s5);
        if (temp_v1 & 0x4000) {
            playMenuSound(0x56);
            temp_v1_2 = var_s4 + D_800AAE4C;
            if (*temp_v1_2 != -1) {
                *temp_v1_2 = -1;
                temp_v0 = (*(s32 *)var_s6 * 0x44) + var_s3;
                *(D_800E4FF8 + temp_v0) = *(D_800E4FF8 + temp_v0) + sp24;
                temp_v1_3 = (*(s32 *)var_s6 * 0x44) + var_s3;
                *(D_800E4FF8 + temp_v1_3) = (s32) *(D_800E4FF8 + temp_v1_3) % sp24;
            } else if ((D_800AAC60 == 0) && (D_800AAC64 == 0)) {
                D_801426FC = 1;
                D_800AAC88 = 1;
            }
        } else if (temp_v1 & 0x9000) {
            playMenuSound(0x58);
            temp_a0 = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
            M2C_FIELD((*(&gColorLookupTable + var_s5) + (temp_a0 * 8)), u8 *, 0x53A) = (u8) *(s32 *)(sp3C + &gPlayerColorIds + temp_a0);
            temp_a0_2 = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
            M2C_FIELD((*(&gColorLookupTable + var_s5) + (temp_a0_2 * 8)), s16 *, 0x536) = (s16) *((*(sp44 + temp_a0_2) * 4) + &gTintPalette);
            temp_a0_3 = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
            M2C_FIELD((*(&gColorLookupTable + var_s5) + (temp_a0_3 * 8)), s16 *, 0x538) = (s16) *((*(sp34 + temp_a0_3) * 4) + &gTintPalette);
            *(D_800AAE4C + var_s4) = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
        }
        if (*(D_800AAE4C + var_s4) == -1) {
            if (*(&buttonsPressed + var_s5) & 0x800) {
                playMenuSound(0x52);
                temp_v1_4 = var_s4 + &D_800AAC68;
                temp_a0_4 = *temp_v1_4 - 1;
                *temp_v1_4 = temp_a0_4;
                if (temp_a0_4 < 0) {
                    *temp_v1_4 = 0;
                } else if (temp_a0_4 != 4) {
                    if (temp_a0_4 < 5) {
                        var_a1 = 0;
                        if (temp_a0_4 != 3) {

                        } else {
                            var_a0 = sp54 + 1;
                            goto block_23;
                        }
                    } else if (temp_a0_4 != 5) {

                    } else {
                        tintArrowPalette(sp54 + 3, 0);
                        var_a1 = 1;
                        var_a0 = sp54 + 2;
                        goto block_23;
                    }
                } else {
                    tintArrowPalette(sp54 + 2, 0);
                    var_a1 = 1;
                    var_a0 = sp54 + 1;
block_23:
                    tintArrowPalette(var_a0, var_a1);
                }
            }
            if (*(&buttonsPressed + var_s5) & 0x400) {
                if ((*var_fp != 2) || (temp_a0_5 = &gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3), (((*temp_a0_5 / 21) * 0x15) != (*temp_a0_5 - 6)))) {
                    playMenuSound(0x54);
                    temp_v0_2 = *var_fp;
                    var_v1 = temp_v0_2 + 1;
                    if (temp_v0_2 == 2) {
                        temp_a0_6 = *(&gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3)) % 21;
                        if (((u32) (temp_a0_6 - 2) < 2U) || (((temp_a0_6 == 4) | (temp_a0_6 == 6)) != 0) || (((temp_a0_6 == 7) | (temp_a0_6 == 0xC)) != 0) || (((temp_a0_6 == 0xD) | (temp_a0_6 == 0x11)) != 0) || ((u32) (temp_a0_6 - 0x13) < 2U)) {
                            *var_fp += 1;
                        } else {
                            var_v1 = *var_fp + 1;
                            goto block_35;
                        }
                    } else {
block_35:
                        *var_fp = var_v1;
                        if (var_v1 == 7) {
                            *var_fp = 6;
                        } else if (var_v1 != 5) {
                            if (var_v1 < 6) {
                                if (var_v1 != 4) {

                                } else {
                                    var_a0_2 = sp6C;
                                    goto block_46;
                                }
                            } else if (var_v1 != 6) {

                            } else {
                                tintArrowPalette(sp64, 0);
                                var_a0_2 = sp54 + 3;
                                goto block_46;
                            }
                        } else {
                            tintArrowPalette(sp6C, 0);
                            var_a0_2 = sp64;
block_46:
                            tintArrowPalette(var_a0_2, 1);
                        }
                    }
                    goto block_47;
                }
            } else {
block_47:
                temp_v1_5 = *(D_800954D4 + var_s5);
                if ((temp_v1_5 & 0x200) || (temp_v1_5 & 0x100)) {
                    temp_v1_6 = *(&buttonsPressed + var_s5);
                    if ((temp_v1_6 & 0x200) || (temp_v1_6 & 0x100)) {
                        playMenuSound(0x5A);
                    }
                    temp_v1_7 = *var_fp;
                    temp_s1 = -((*(D_800954D4 + var_s5) & 0x200) != 0) | 1;
                    switch (temp_v1_7) {
                    case 0:
                        if (temp_s1 == -1) {
                            var_v0 = *sp5C;
                            if (var_v0 == temp_s1) {
                                goto block_57;
                            }
                            goto block_59;
                        }
block_57:
                        if (temp_s1 == 1) {
                            var_v0 = *sp5C;
                            if (var_v0 != temp_s1) {
block_59:
                                if (var_v0 == 0) {
                                    *(D_800E5328 + var_s4) = temp_s1;
                                    *(D_800AAC78 + var_s4) = sp1C;
                                    temp_v1_8 = var_s4 + &gPlayer1Character;
                                    temp_v0_3 = *temp_v1_8;
                                    var_s0 = temp_v0_3 - 2;
                                    if (var_s0 < 0) {
                                        var_s0 = temp_v0_3 + 2;
                                    }
                                    temp_s2 = (var_s0 * 0x44) + var_s3;
                                    *(&gSlotRing + (*(&gPlayer1TintTable + temp_s2) * 8)) = 1;
                                    var_a2 = temp_s1;
                                    if (sp14 != 0) {
                                        var_a2 = -temp_s1;
                                    }
                                    temp_v0_4 = stepSlotRing(sp14, *(&gPlayer1TintTable + ((*temp_v1_8 * 0x44) + var_s3)), var_a2, 2);
                                    *(&gPlayer1TintTable + temp_s2) = temp_v0_4;
                                    temp_v0_5 = temp_v0_4 * 8;
                                    *(D_800E51DC + temp_v0_5) = var_s0;
                                    *(&gSlotRing + temp_v0_5) = 0;
                                } else if (var_v0 != temp_s1) {
                                    temp_v1_9 = var_s4 + D_800AAC78;
                                    *temp_v1_9 = sp1C - *temp_v1_9;
                                }
                                *sp5C = temp_s1;
                                if (sp14 == 0) {
                                    gPlayer1Character += temp_s1;
                                } else {
                                    temp_v1_10 = var_s4 + &gPlayer1Character;
                                    *temp_v1_10 -= temp_s1;
                                }
                                temp_v0_6 = *(s32 *)var_s6;
                                var_v0_2 = temp_v0_6 < 4;
                                if (temp_v0_6 < 0) {
                                    *(s32 *)var_s6 = 3;
                                    var_v0_2 = *(s32 *)var_s6 < 4;
                                }
                                if (var_v0_2 == 0) {
                                    *(s32 *)var_s6 = 0;
                                }
                            }
                        }
                        temp_a0_7 = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
                        if (((u32) (temp_a0_7 - 2) < 2U) || (((temp_a0_7 == 4) | (temp_a0_7 == 6)) != 0) || (((temp_a0_7 == 7) | (temp_a0_7 == 0xC)) != 0) || (((temp_a0_7 == 0xD) | (temp_a0_7 == 0x11)) != 0) || ((u32) (temp_a0_7 - 0x13) < 2U)) {
                            *sp4C = 0;
                        }
                        goto block_115;
                    case 1:
                        if ((*(&gPlayerColorFlags + var_s5) != 0) & (temp_s1 == 1)) {
                            *(&gPlayerColorFlags + var_s5) = 0;
                        }
                        if ((*(&gPlayerColorFlags + var_s5) == 0) & (~temp_s1 == 0)) {
                            *(&gPlayerColorFlags + var_s5) = 1;
                        }
                        temp_a1 = *(&gColorLookupTable + var_s5);
                        M2C_FIELD(temp_a1, s32 *, 0x14) = (s32) ((M2C_FIELD(temp_a1, s32 *, 0x14) & 0xFFEFFFFF) | (*(&gPlayerColorFlags + var_s5) << 0x14));
                        markSaveRange(*(&gColorLookupTable + var_s5) + 0x14, 4);
                        goto block_115;
                    case 2:
                        temp_v1_11 = *(D_800954D6 + var_s5);
                        if ((temp_v1_11 & 0x200) || (temp_v1_11 & 0x100)) {
                            temp_a1_2 = sp3C + &gPlayerColorIds;
                            temp_v1_12 = temp_a1_2 + (*(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21);
                            *temp_v1_12 += temp_s1;
                            temp_a1_3 = temp_a1_2 + (*(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21);
                            temp_v0_7 = *temp_a1_3;
                            if (temp_v0_7 < 0) {
                                *temp_a1_3 = 9;
                            } else if (temp_v0_7 >= 0xA) {
                                *temp_a1_3 = 0;
                            }
                        }
                        goto block_115;
                    case 3:
                        temp_a0_8 = *(&gPlayer1TintTable + ((*(s32 *)var_s6 * 0x44) + var_s3)) % 21;
                        if (((u32) (temp_a0_8 - 2) >= 2U) && (((temp_a0_8 == 4) | (temp_a0_8 == 6)) == 0) && (((temp_a0_8 == 7) | (temp_a0_8 == 0xC)) == 0) && (((temp_a0_8 == 0xD) | (temp_a0_8 == 0x11)) == 0) && ((u32) (temp_a0_8 - 0x13) >= 2U)) {
                            temp_a0_9 = var_s4 + &gPlayer1PaletteBank;
                            if ((*temp_a0_9 == 0) & (temp_s1 == 1)) {
                                *temp_a0_9 = 1;
                            }
                            if ((*temp_a0_9 == 1) & (~temp_s1 == 0)) {
                                *temp_a0_9 = 0;
                            }
                            goto block_115;
                        }
                        break;
                    case 4:
                        var_a1_2 = 1;
                        if (*sp4C == 0) {
                            var_a0_3 = *(sp44 + (*(&gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3)) % 21));
                        } else {
                            var_a0_3 = *(sp34 + (*(&gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3)) % 21));
                        }
block_114:
                        adjustTintChannel((s32) var_a0_3, var_a1_2, temp_s1);
                        goto block_115;
                    case 5:
                        var_a1_2 = 2;
                        if (*sp4C == 0) {
                            var_a0_3 = *(sp44 + (*(&gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3)) % 21));
                        } else {
                            var_a0_3 = *(sp34 + (*(&gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3)) % 21));
                        }
                        goto block_114;
                    case 6:
                        if (*sp4C == 0) {
                            temp_a0_10 = &gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3);
                            var_a0_4 = *temp_a0_10;
                            var_v1_2 = *temp_a0_10 / 21;
                            var_t0 = sp44;
                            var_v0_3 = var_v1_2 * 0x14;
                        } else {
                            temp_a0_11 = &gPlayer1TintTable + ((*(s32 *)(var_s4 + &gPlayer1Character) * 0x44) + var_s3);
                            var_a0_4 = *temp_a0_11;
                            var_v1_2 = *temp_a0_11 / 21;
                            var_v0_3 = var_v1_2 * 0x14;
                            var_t0 = sp34;
                        }
                        var_a0_3 = *(var_t0 + (var_a0_4 - (var_v0_3 + var_v1_2)));
                        var_a1_2 = 3;
                        goto block_114;
                    }
                } else {
                    goto block_115;
                }
            }
        } else {
block_115:
            sp34 += 0x15;
            sp3C += 0x15;
            sp44 += 0x15;
            sp4C += 4;
            sp54 += 3;
            sp5C += 4;
            var_s3 += 0x110;
            var_s4 += 4;
            sp64 += 3;
            var_s6 += 4;
            var_s5 += 0x30;
            sp6C += 3;
            var_fp += 4;
            temp_t0 = sp14 + 1;
            sp14 = temp_t0;
            if (temp_t0 < playerCount) {
                goto loop_2;
            }
        }
    }
}
