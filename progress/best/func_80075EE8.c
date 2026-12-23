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

extern unsigned short gMenuItemIndex;
extern unsigned short listCursor;
void playMenuSound();
void releaseHeldActorAndSlot();
s32 setupMenuView();
s32 noopPlayModeHook();
s32 noopDialogHook();
s32 drawBorderedRect();
s32 releaseRectSlots();
s32 func_800713F0();
s32 playToggleSound();
s32 enterTwoPlayerMode();
s32 replaceLoadSlot();
s32 applyRacerSettings();
s32 updateZoneBlend();
s32 freeActor();
s32 spawnActorBatch();
s32 dialogInit();
s32 setConeRecordPosColor();
extern char gMenuListIndex[];
extern char gScheduler[];
extern char D_8001FF68[];
extern u16 D_80076C2A;
extern s16 D_80076C2C;
extern s8 D_80076C30;
extern s8 listShown;
extern u8 D_80078840;
extern s32 D_80078844;
extern s32 D_80078848;
extern char gColorTable[];
extern char D_80094CB5[];
extern char D_80094CB6[];
extern u16 D_800954D4;
extern u8 screenMode;
extern s32 gMenuPage;
extern char D_800D469C[];
extern char D_800D46D4[];
extern char D_800E3CF0[];
extern s8 D_800E3CF1;
extern s8 D_800E3CF2;
extern s8 D_800E3CF3;
extern s8 D_800E3CF5;
extern char D_800E3CF6[];
extern s8 D_800E3CF8;
extern s8 D_800E3CFA;
extern s8 D_800E3CFB;
extern s8 D_800E3CFC;
extern s8 D_800E3CFD;
extern s8 D_800E3CFE;
extern s8 D_800E3CFF;
extern s8 D_800E3D00;
extern s8 D_800E3D01;
extern s8 D_800E3D02;
extern s8 D_800E3D03;
extern s8 D_800E3D04;
extern s16 gAnimGroupCount;
extern s8 D_8013482E;
extern u16 D_80141070;
extern s32 gRandomRacerIds;
extern s32 nextMenuState;
extern u8 D_80150B20;
extern u8 D_80150B21;
extern u8 D_80150B22;
extern u8 D_80150B23;
extern u8 D_80150B24;
extern u8 D_80150B25;
extern u8 D_80150B26;
extern u8 D_80150B27;
extern u8 D_80150B28;
extern u8 D_80150B29;
extern u8 D_80150B2A;
extern u8 D_80150B2B;
extern u8 D_80150B2C;
extern u8 D_80150B2D;
extern u8 D_80150B2E;
extern u8 D_80150B2F;
extern u8 gSavedMenuPage;
extern s8 gMenuResetPending;
extern char racerBodies[];
extern s32 gPlayMode;

typedef struct { s32 data[0xA]; } __repair_block28w;
void func_80075EE8(s32 arg0) {
    s32 sp20[0x8];
    s32 sp48[0x14];
    char *var_a2_2;
    char *var_a3_2;
    s16 temp_v0_13;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 var_a0;
    s32 temp_s0;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_14;
    s32 var_v0;
    s32 var_v0_3;
    s8 temp_v0;
    s8 var_a1;
    s8 var_a2_3;
    s8 var_a2_4;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 temp_v1;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_v0_10;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v0_8;
    u8 temp_v0_9;
    u8 var_v0_2;
  s32 __repair_narrow_D_80076C2A;

    if (arg0 == 0) {
        if (D_80078840 != 0) {
            D_80078840 = 0;
            if (D_80078844 != 0) {
                freeActor(D_80078844);
                D_80078844 = 0;
            }
            if (D_80078848 != 0) {
                freeActor(D_80078848);
                D_80078848 = 0;
            }
        }
        listShown = 0;
        D_80076C30 = 0;
        releaseRectSlots(0);
        if (gPlayMode == 0) {
            releaseHeldActorAndSlot();
            noopDialogHook();
            dialogInit();
        }
    } else {
        if (D_80078840 == 0) {
            *(__repair_block28w *)(&sp20) = *(__repair_block28w *)(D_800D469C);
            var_a3_2 = &sp48;
            var_a2_2 = D_800D46D4;
            do {
                M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
                M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                var_a2_2 += 0x10;
                var_a3_2 += 0x10;
            } while (var_a2_2 != (D_800D46D4 + 0x50));
            var_a2_3 = 0;
            listShown = 1;
            D_80076C30 = 1;
            D_80076C2A = 0;
            D_80076C2C = 0;
            M2C_FIELD(D_800E3CF0, s8 *, 0) = 1;
            temp_v0 = gPlayMode == 0;
            D_800E3CF1 = temp_v0;
            D_800E3CF2 = temp_v0;
            D_800E3CF3 = temp_v0;
            if ((gPlayMode == 0) || (gRandomRacerIds != 1)) {
                var_a2_3 = 1;
            }
            var_a1 = 0;
            M2C_FIELD(D_800E3CF0, s8 *, 4) = var_a2_3;
            if ((gPlayMode == 0) || (gRandomRacerIds != 1)) {
                var_a1 = 1;
            }
            var_a2_4 = 0;
            D_800E3CF5 = var_a1;
            M2C_FIELD(D_800E3CF6, s8 *, 0) = (s8) (gPlayMode == 0);
            if ((gPlayMode == 0) || (gRandomRacerIds != 1)) {
                var_a2_4 = 1;
            }
            M2C_FIELD(D_800E3CF6, s8 *, 1) = var_a2_4;
            D_800E3CF8 = 1;
            D_800E3CFA = 1;
            D_800E3CFB = 1;
            D_800E3CFC = 1;
            D_800E3CFD = 1;
            D_800E3CFE = 1;
            D_800E3CFF = 1;
            D_800E3D00 = 1;
            D_800E3D01 = 1;
            D_800E3D02 = 1;
            D_800E3D03 = 1;
            D_800E3D04 = 1;
            func_800713F0(gPlayMode, D_800E3CF6 + 1, var_a2_4, D_800E3CF0 + 4);
            D_800E3D04 = 0;
            var_v0 = 0xB0;
            if (gPlayMode == 0) {
                setupMenuView(1);
                noopPlayModeHook(0);
                var_v0 = 0xB0;
                if (gPlayMode == 0) {
                    var_v0 = 0x60;
                }
            }
            drawBorderedRect(0x28, 0x28, 0x118, 0xBE, var_v0, 0, 0, 0);
            D_80078848 = spawnActorBatch(0, 0, &sp48, 2);
            D_80078840 = 1;
        }
        if ((screenMode == 5) && (gPlayMode == 0)) {
            enterTwoPlayerMode();
        }
        if (D_80141070 & 0x5000) {
            playToggleSound();
            if (gPlayMode == 0) {
                temp_v1 = gMenuItemIndex - 1;
                listCursor = (u16) *(gMenuListIndex + 6 + ((s32) (temp_v1 << 0x10) >> 0xF));
                gMenuItemIndex = temp_v1;
                nextMenuState = 4;
            }
        }
        if (D_80141070 & 0x800) {
            playMenuSound(0x52);
            do {
                temp_v0_2 = D_80076C2A - 1;
                D_80076C2A = temp_v0_2;
                if ((s16) temp_v0_2 < 0) {
                    D_80076C2A = (-(D_80076C2C != 0) & 9) | 8;
                }
            } while (*(s32 *)((D_80076C2C * 0xA) + D_800E3CF0 + (s16) D_80076C2A) == 0);
        } else if (D_80141070 & 0x400) {
            playMenuSound(0x54);
            do {
                temp_v0_3 = D_80076C2A + 1;
                D_80076C2A = temp_v0_3;
                if (D_80076C2C == 0) {
                    if ((s16) temp_v0_3 < 9) {

                    } else {
                        goto block_44;
                    }
                } else if ((s16) temp_v0_3 >= 0xA) {
block_44:
                    D_80076C2A = 0;
                }
            } while (*(s32 *)((D_80076C2C * 0xA) + D_800E3CF0 + (s16) D_80076C2A) == 0);
        }
        if (D_80141070 & 0x300) {
            temp_s0 = -((D_80141070 & 0x200) != 0) | 1;
            playMenuSound(0x5A);
            __repair_narrow_D_80076C2A = (s16) D_80076C2A;
            if (__repair_narrow_D_80076C2A == 0) {
                temp_v0_4 = (u16) D_80076C2C + temp_s0;
                D_80076C2C = temp_v0_4;
                if (temp_v0_4 >= 2) {
                    D_80076C2C = 0;
                } else if (temp_v0_4 < 0) {
                    D_80076C2C = 1;
                }
            } else {
                var_a0 = D_80076C2C;
                if (var_a0 == 0) {
                    temp_v0_5 = __repair_narrow_D_80076C2A - 1;
                    switch (temp_v0_5) {            /* switch 1 */
                    case 0:                         /* switch 1 */
                        var_v1 = &D_80150B20;
                        temp_v0_6 = D_80150B20 + temp_s0;
                        D_80150B20 = temp_v0_6;
                        if ((s8) temp_v0_6 <= 0) {
                            var_v0_2 = 8;
block_85:
                            *var_v1 = var_v0_2;
                        } else if ((s8) temp_v0_6 >= 9) {
                            D_80150B20 = 1;
                        }
                        break;
                    case 1:                         /* switch 1 */
                        var_v1 = &D_80150B21;
                        var_v0_2 = (D_80150B21 + temp_s0) & 7;
                        goto block_85;
                    case 2:                         /* switch 1 */
                        if ((D_800954D4 & 0xF) == 0xF) {
                            D_80150B2B = 2;
                        } else {
                            var_v1 = &D_80150B2B;
                            var_v0_2 = (s8) D_80150B2B == 0;
                            goto block_85;
                        }
                        break;
                    case 3:                         /* switch 1 */
                        var_a0 = (s16) &D_80150B2C;
                        temp_v0_7 = *(u8 *)(s16) D_80150B2C + temp_s0;
                        *(s32 *)(s16) &D_80150B2C = temp_v0_7;
                        if ((s8) temp_v0_7 <= 0) {
                            *(s32 *)(s16) &D_80150B2C = 4U;
                        } else {
                            if ((temp_s0 == -1) && ((s8) temp_v0_7 == 4)) {
                                *(s32 *)(s16) &D_80150B2C = 3U;
                            } else if ((s8) D_80150B2C >= 5) {
                                D_80150B2C = 1;
                            }
                            var_a0 = (s16) &D_80150B2C;
                        }
                        if (((s8) *(s8 *)(s16) &D_80150B2C == 4) && ((D_800954D4 & 0xF) == 0xF)) {
                            *(s32 *)(s16) &D_80150B2C = 5U;
                        }
                        break;
                    case 4:                         /* switch 1 */
                        var_v1 = &D_80150B2D;
                        temp_v0_8 = D_80150B2D + temp_s0;
                        D_80150B2D = temp_v0_8;
                        var_v0_3 = (s8) temp_v0_8 < 5;
                        if ((s8) temp_v0_8 < 0) {
                            var_v0_2 = 4;
                            goto block_85;
                        }
block_80:
                        if (var_v0_3 == 0) {
                            *var_v1 = 0;
                        }
                        break;
                    case 5:                         /* switch 1 */
                        var_v1 = &D_80150B29;
                        temp_v0_9 = D_80150B29 + temp_s0;
                        D_80150B29 = temp_v0_9;
                        var_v0_3 = (s8) temp_v0_9 < 6;
                        if ((s8) temp_v0_9 < 0) {
                            var_v0_2 = 5;
                            goto block_85;
                        }
                        goto block_80;
                    case 6:                         /* switch 1 */
                        var_v1 = &D_80150B2A;
                        temp_v0_10 = D_80150B2A + temp_s0;
                        D_80150B2A = temp_v0_10;
                        var_v0_3 = (s8) temp_v0_10 < 3;
                        if ((s8) temp_v0_10 < 0) {
                            var_v0_2 = 2;
                            goto block_85;
                        }
                        goto block_80;
                    case 7:                         /* switch 1 */
                        var_v1 = &D_80150B2F;
                        var_v0_2 = D_80150B2F ^ 1;
                        goto block_85;
                    }
                    if (gPlayMode != 0) {
                        applyRacerSettings((u8 *) var_a0);
                        if ((s16) D_80076C2A == 4) {
                            temp_v0_11 = D_8013482E * 3;
                            setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_11), *(D_80094CB5 + temp_v0_11), (s32) *(D_80094CB6 + temp_v0_11), 0xFF, 0);
                            updateZoneBlend(0, racerBodies);
                            if (gAnimGroupCount >= 2) {
                                temp_v0_12 = D_8013482E * 3;
                                setConeRecordPosColor(0x3E4, 0x3E8, *(gColorTable + temp_v0_12), *(D_80094CB5 + temp_v0_12), (s32) *(D_80094CB6 + temp_v0_12), 0xFF, 1);
                                updateZoneBlend(1, racerBodies + 0x30);
                            }
                        }
                    }
                } else {
                    temp_v0_13 = (s16) D_80076C2A - 1;
                    if (var_a0 == 1) {
                        switch (temp_v0_13) {       /* switch 2 */
                        case 0:                     /* switch 2 */
                            var_v1_2 = &D_80150B22;
block_101:
                            *var_v1_2 ^= 1;
                            break;
                        case 1:                     /* switch 2 */
                            var_v1_2 = &D_80150B23;
                            goto block_101;
                        case 2:                     /* switch 2 */
                            var_v1_2 = &D_80150B24;
                            goto block_101;
                        case 3:                     /* switch 2 */
                            var_v1_2 = &D_80150B25;
                            goto block_101;
                        case 4:                     /* switch 2 */
                            var_v1_2 = &D_80150B26;
                            goto block_101;
                        case 5:                     /* switch 2 */
                            var_v1_2 = &D_80150B27;
                            goto block_101;
                        case 6:                     /* switch 2 */
                            var_v1_2 = &D_80150B28;
                            goto block_101;
                        case 7:                     /* switch 2 */
                            var_v1_2 = &D_80150B2E;
                            goto block_101;
                        case 8:                     /* switch 2 */
                            temp_v0_14 = gMenuPage + temp_s0;
                            gMenuPage = temp_v0_14;
                            if (temp_v0_14 < 0) {
                                gMenuPage = 2;
                            } else if (temp_v0_14 >= 3) {
                                gMenuPage = 0;
                            }
                            replaceLoadSlot((s8) (gSavedMenuPage % 3) + 0x10, (gMenuPage % 3) + 0x10, gMenuPage / 3);
                            replaceLoadSlot((s8) (gSavedMenuPage % 3) + 0xD, (gMenuPage % 3) + 0xD, gMenuPage / 3);
                            gMenuResetPending = 1;
                            gSavedMenuPage = (u8) gMenuPage;
                            break;
                        }
                        if (gPlayMode != 0) {
                            applyRacerSettings();
                        }
                    }
                }
            }
        }
        if (D_80141070 & 0xF00) {
            D_800E3D04 = 1;
            func_800713F0();
            D_800E3D04 = 0;
        }
    }
}
