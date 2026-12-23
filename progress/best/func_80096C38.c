/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern unsigned char D_800954D1;
extern int gColorLookupTable;
extern unsigned char screenMode;
extern int gLookupTableB;
u8 * copyString();
s32 strcmp();
void beginSceneLoad();
f32 getCountdownRemaining();
void startCountdown(f32); /* matched callee */
s32 updateRaceIntro();
s32 updateChoiceBoxes();
s32 setupMenuView();
s32 acquireSlot();
s32 drawTimeRecords();
s32 runNameEntry();
s32 func_80096578();
extern s32 D_80097A44;
extern u8 D_800D78B8;
extern s32 D_800E479C;
extern s32 D_800E47A0;
extern s32 D_800E47A4;
extern s32 D_800E47A8;
extern s32 D_800E47AC;
extern u32 D_800E47B0;
extern u32 D_800E47B4;
extern s32 D_800E47B8;
extern s32 D_800E47BC;
extern u8 D_800E47C0;
extern u8 D_800E47CA;
extern s32 D_800E47D4;
extern char D_800E482A[];
extern s16 gAnimGroupCount;
extern s8 D_800EC8A0;
extern s8 gColorIndex;
extern s8 D_801347F8;
extern u16 D_80141070;
extern s16 playerCount;
extern s32 gRandomRacerIds;
extern char gTimeRecords[];
extern char D_8014B1AC[];
extern u8 D_80151C01;
extern s8 D_80151C02;
extern f32 D_80151C04;
extern f32 D_80151ECC;
extern char gPendingSaveRecData[];
extern char D_8016954C[];
extern char gPendingSaveSlots[];
extern s8 D_8016D187;
extern s32 gPlayMode;

void func_80096C38(void) {
    u8 *__base_D_8014B1AC;
    s32 __index_D_8014B1AC;
    s32 *var_s3;
    s32 *var_s3_2;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_v1;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a1;
    u8 *var_a1_2;

    __base_D_8014B1AC = 0;

    if (D_80097A44 == 0) {
        updateChoiceBoxes(0);
        acquireSlot(0xC, 0);
        startCountdown(35.0f);
        if (gRandomRacerIds == 1) {
            /*__repair_loop_weight*/do { var_s2 = 0; } while (0);
            D_800EC8A0 = 1;
            do { var_v1 = 0; } while (0);
            do {
                if ((var_s2 == 0) && (D_80151C02 == 0)) {
                    D_80151C01 = 7;
                }
                *(D_800E482A + var_s2) = (&D_80151C01)[var_v1];
                do { var_s2 += 1; } while (0);
                do { var_v1 += 0x2C8; } while (0);
            } while (var_s2 < 8);
        }
        D_800E47AC = -1;
        D_800E47A8 = -1;
        D_800E47B8 = 0;
        D_800E47BC = 0;
        if (gRandomRacerIds != 2) {
            do { var_s2_2 = 0; } while (0);
            var_a3 = 0;
            do { var_s4 = 0; } while (0);
            var_s3 = gTimeRecords;
            D_800E47B0 = ((((s32) D_80151C04 % 60) << 0xE) + ((s32) (D_80151C04 * 100.0f) % 100)) + (((s32) (D_80151C04 / 60.0f) << 0x1A));
            do {
                __index_D_8014B1AC = var_s4 + (gColorIndex * 0x50);
                __base_D_8014B1AC = D_8014B1AC;
                if (((u32) D_800E47B0 < (u32) *(__base_D_8014B1AC + __index_D_8014B1AC)) && (D_800E47B0 != 0)) {
                    var_s1 = 4;
                    if (var_s2_2 < 4) {
                        do {
                            temp_s0 = var_s1 * 0x10;
                            temp_a1 = gColorIndex * 0x50;
                            copyString((temp_a1 + temp_s0) + gTimeRecords, temp_a1 + (gTimeRecords - 0x10) + temp_s0);
                            temp_a0 = var_s1 - 1;
                            temp_v1 = gColorIndex * 0x50;
                            var_s1 = temp_a0;
                            temp_v0 = *(D_8014B1AC + ((temp_a0 * 0x10) + temp_v1));
                            *(D_8014B1AC + (temp_s0 + temp_v1)) = temp_v0;
                        } while (var_s2_2 < var_s1);
                    }
                    if (*(gPendingSaveSlots + (D_800954D1 * 2)) == -1) {
                        var_a1 = (char *)gPendingSaveRecData + 2;
                        var_a0 = (gColorIndex * 0x50) + var_s3;
                    
                    copyString(var_a0, var_a1);} else {
                        var_a0 = (gColorIndex * 0x50) + var_s3;
                        var_a1 = gColorLookupTable + 2;
                    
                    copyString(var_a0, var_a1);}
                    D_800E47A8 = var_s2_2;
                    *(D_8014B1AC + (var_s4 + (gColorIndex * 0x50))) = D_800E47B0;
                    var_a3 = 1;
                } else {
                    do { var_s4 += 0x10; } while (0);
                    do { var_s3 += 0x10; } while (0);
                    do { var_s2_2 += 1; } while (0);
                }
            } while ((var_s2_2 < 5) & (var_a3 == 0));
            if (playerCount >= 2) {
                do { var_s2_3 = 0; } while (0);
                var_a3_2 = 0;
                do { var_s4_2 = 0; } while (0);
                var_s3_2 = gTimeRecords;
                D_800E47B4 = ((s32) (D_80151ECC / 60.0f) << 0x1A) + (((s32) D_80151ECC % 60) << 0xE) + ((s32) (D_80151ECC * 100.0f) % 100);
                do {
                    if (((u32) D_800E47B4 < (u32) *(D_8014B1AC + (var_s4_2 + (gColorIndex * 0x50)))) && (D_800E47B4 != 0)) {
                        var_s1_2 = 4;
                        if (var_s2_3 < 4) {
                            do {
                                temp_s0_2 = var_s1_2 * 0x10;
                                temp_a1_2 = gColorIndex * 0x50;
                                copyString(temp_a1_2 + (temp_s0_2 + gTimeRecords), temp_a1_2 + (gTimeRecords - 0x10) + temp_s0_2);
                                temp_a0_2 = var_s1_2 - 1;
                                temp_v1_2 = gColorIndex * 0x50;
                                var_s1_2 = temp_a0_2;
                                temp_v0_2 = *(D_8014B1AC + ((temp_a0_2 * 0x10) + temp_v1_2));
                                *(D_8014B1AC + (temp_s0_2 + temp_v1_2)) = temp_v0_2;
                            } while (var_s2_3 < var_s1_2);
                        }
                        if (*(gPendingSaveSlots + (screenMode * 2)) == -1) {
                            var_a1_2 = (char *)D_8016954C + 2;
                            var_a0_2 = (gColorIndex * 0x50) + var_s3_2;
                        } else {
                            var_a0_2 = (gColorIndex * 0x50) + var_s3_2;
                            var_a1_2 = gLookupTableB + 2;
                        }
                        copyString(var_a0_2, var_a1_2);
                        D_800E47AC = var_s2_3;
                        *(D_8014B1AC + (var_s4_2 + (gColorIndex * 0x50))) = D_800E47B4;
                        var_a3_2 = 1;
                    } else {
                        do { var_s4_2 += 0x10; } while (0);
                        do { var_s3_2 += 0x10; } while (0);
                        do { var_s2_3 += 1; } while (0);
                    }
                } while ((var_s2_3 < 5) & (var_a3_2 == 0));
            }
        }
        if ((D_800E47A8 == -1) && (D_800E47AC == D_800E47A8)) {
            D_800E47A4 = 1;
        } else {
            D_800E47A4 = 0;
            if (D_800E47A8 != -1) {
                D_800E47B8 = 1;
            }
            if (D_800E47AC != -1) {
                D_800E47BC = 1;
            }
        }
        if (D_800E47A8 != -1) {
            D_800E47C0 = D_800D78B8;
        }
        if (D_800E47AC != -1) {
            D_800E47CA = D_800D78B8;
        }
        D_800E47A0 = 0;
        D_800E479C = 0;
        D_800E47D4 = 0;
        D_80097A44 = 1;
    }
    if (D_800E47D4 != 0) {
        if (func_80096578() != 0) {
            updateRaceIntro(0, 0, gColorIndex);
            gPlayMode = 6;
            beginSceneLoad();
            gPlayMode = 0;
            setupMenuView(1);
            D_800E47A0 = 0;
            gAnimGroupCount = 1;
            D_80097A44 = 0;
        }
    } else if (D_800E47B8 != 0) {
        if (runNameEntry(0, &D_800E47C0) != 0) {
            if (strcmp(&D_800D78B8, &D_800E47C0) == 0) {
                copyString(&D_800E47C0, gColorLookupTable + 2);
            }
            copyString((D_800E47A8 * 0x10) + ((gColorIndex * 0x50) + gTimeRecords), &D_800E47C0);
            D_8016D187 = 1;
            D_800E47B8 = 0;
            *(D_8014B1AC + (((gColorIndex * 5) + D_800E47A8) * 0x10)) = D_800E47B0;
            if (D_800E47BC == 0) {
                D_800E47A4 = 1;
                goto block_53;
            }
            goto block_54;
        }
    } else {
block_53:
        if (D_800E47BC != 0) {
block_54:
            if (runNameEntry(1, &D_800E47CA) != 0) {
                if (strcmp(&D_800D78B8, &D_800E47CA) == 0) {
                    copyString(&D_800E47CA, gLookupTableB + 2);
                }
                copyString((gColorIndex * 0x50) + ((D_800E47AC * 0x10) + gTimeRecords), &D_800E47CA);
                D_800E47BC = 0;
                D_800E47A4 = 1;
                *(D_8014B1AC + (((gColorIndex * 5) + D_800E47AC) * 0x10)) = D_800E47B4;
                goto block_58;
            }
        } else {
block_58:
            if (D_800E47A4 != 0) {
                drawTimeRecords(1, gColorIndex, D_800E47A8, D_800E47AC);
            }
            if (D_80141070 & 0x9000) {
                D_800E47D4 = 1;
                return;
            }
            if (getCountdownRemaining() < 5.0f) {
                D_801347F8 = 1;
                startCountdown(35.0f);
            }
            updateRaceIntro(1, 0, gColorIndex);
        }
    }
}
