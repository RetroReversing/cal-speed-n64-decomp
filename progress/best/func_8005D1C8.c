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
extern signed char contResetRequest;
extern signed char raceTickBlocked;
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8000BF80();
s32 func_8000C220();
s32 func_8000C3F0();
void pakMutexLock();
void pakMutexUnlock();
void resetSaveSlot();
s32 compareBytes();
u8 setActiveEntryIndex();
s16 getCenteredTextX();
void applyValueByMode();
void updateMenuFrame();
void * getConeRecord();
void setPackedHalfword();
void setPackedHalfwordAlt();
s32 osMotorInit(void *, void *, int); /* matched callee */
s32 initSaveSlotDefaults();
s8 readOrCreatePakSaveSlot();
s32 updateSaveErrorDialog();
s32 func_8006B180();
s32 resetRaceTiming();
s32 dialogSetMode();
extern char D_8001FF68[];
extern char D_80020078[];
extern char gMainThread[];
extern u8 D_80061920;
extern u8 D_80061930;
extern u8 D_80061934;
extern u8 D_80061935;
extern u8 D_80061936;
extern s32 gMenuPage;
extern char kPakRepairedText[];
extern u8 gSaveErrorDialogOpen;
extern u8 gRumbleActiveMask;
extern char gRumbleStarted[];
extern char gRacerPriorities[];
extern char gRumbleLevel[];
extern char gRumbleTimers[];
extern char pakFileStates[];
extern u8 D_800E1BA4;
extern char gPakDataBlocks[];
extern char saveSlotFileNo[];
extern u8 gSaveSlotMask;
extern s16 gAnimGroupCount;
extern u8 D_800F5F34;
extern s32 pakFileNo;
extern u8 D_800F8044;
extern s8 gSaveNoData;
extern s8 D_800F9780;
extern u8 D_8012FD81;
extern s8 saveSlotStatus;
extern s8 menuItemActive;
extern u8 D_801410DC;
extern u8 p2ModeFlag;
extern u8 D_801410DE;
extern u8 D_801410DF;
extern char saveSlotLoaded[];
extern s16 playerCount;
extern s32 nextMenuState;
extern u8 menuItemChosen;
extern char siMesgQueue[];
extern s32 gPlayMode;

s32 func_8005D1C8(u8 sp8F) {
    s32 sp18[2];
    u8 sp24;
    s32 sp78[2];
    u8 sp80;
    s32 sp94;
    void *sp9C;
    void *spA4;
    s32 *spAC;
    s32 *spB4;
    s32 spBC;
    s32 spC4;
    u8 *spCC;
    u8 *spD4;
    u8 *spDC;
    s8 *spE4;
    u8 *spEC;
    s32 spF4;
    char *var_a2;
    char *var_a2_2;
    char *var_a2_3;
    char *var_a3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    char *var_s6;
    char *var_s7;
    s8 temp_v0_5;
    char *var_s1;
    char *var_s3;
    u8 temp_v0;
    u8 var_a0;
    u8 var_a0_2;
    u8 var_v1;
    void *temp_v0_3;
    void *var_a3_2;
    void *var_a3_3;

    var_s2 = 0;
    var_s4 = 0;
    sp94 = 0;
loop_1:
    var_s2 += 1;
    if ((&menuItemChosen)[var_s2] == 0) {
        if (var_s2 >= 4) {
            var_v0 = 0;
            if (gSaveErrorDialogOpen != 0) {
                temp_v0 = D_80061934 + 1;
                D_80061934 = temp_v0;
                if ((temp_v0 & 0xFF) == 0x1E) {
                    D_80061934 = 0;
                    contResetRequest = 1;
                    return 0;
                }
                var_v0 = 0;
                if (!(((temp_v0 & 0xFF) % 5) & 0xFF)) {
                    goto block_7;
                }
                /* Duplicate return node #96. Try simplifying control flow for better match */
                return var_v0;
            }
            /* Duplicate return node #96. Try simplifying control flow for better match */
            return var_v0;
        }
        goto loop_1;
    }
block_7:
    var_s2_2 = 0;
    pakMutexLock();
    var_s6 = &saveSlotStatus;
    spB4 = pakFileStates;
    var_s7 = &D_800F9780;
    spCC = &D_800F8044;
    spD4 = &D_800E1BA4;
    spDC = &D_8012FD81;
    spBC = 0;
    spC4 = 0;
    spE4 = &menuItemActive;
    spEC = &menuItemChosen;
    spF4 = 0;
    do {
        spAC = sp78;
        if (*(gMainThread + spF4 + 0x20B) & 8) {
            if (((s32) D_80061936 >> var_s2_2) & 1) {
                D_80061936 &= ~(1 << var_s2_2);
                (&D_801410DC)[var_s2_2] = 0;
                var_v0_2 = 1 << var_s2_2;
                if (D_801410DC == 0) {
                    var_v0_2 = 1 << var_s2_2;
                    if (p2ModeFlag == 0) {
                        var_v0_2 = 1 << var_s2_2;
                        if (D_801410DE == 0) {
                            var_v0_2 = 1 << var_s2_2;
                            if (D_801410DF == 0) {
                                gSaveNoData = 1;
                            }
                        }
                    }
                }
                var_s4 |= var_v0_2;
                resetSaveSlot(var_s2_2);
            }
        } else {
            temp_v0_2 = 1 << var_s2_2;
            if (!(((s32) D_80061936 >> var_s2_2) & 1)) {
                var_s4 |= temp_v0_2;
                D_80061936 |= temp_v0_2;
                (&D_801410DC)[var_s2_2] = 1;
                gSaveNoData = 0;
            }
        }
        if ((*(gMainThread + 0x20B + spF4) & 8) || !(*(gMainThread + 0x20A + spF4) & 1) || (*(gMainThread + 0x20A + spF4) & 2)) {
            if (((s32) D_80061935 >> var_s2_2) & 1) {
                temp_a0 = 1 << var_s2_2;
                temp_a1 = ~temp_a0;
                D_80061935 &= temp_a1;
                *(s8 *)var_s7 = 0;
                if (*spDC != 0) {
                    *spDC = 0;
                    *(s16 *)(gRumbleTimers + spC4) = 0;
                    gRumbleActiveMask &= temp_a1;
                    *(gRumbleLevel + var_s2_2) = 0;
                    *(gRacerPriorities + var_s2_2) = 0;
                    *(gRumbleStarted + var_s2_2) = 0;
                    var_s4 |= temp_a0;
                } else {
                    *spE4 = 0;
                    goto block_26;
                }
            }
        } else if ((*spEC != 0) || !(((s32) D_80061935 >> var_s2_2) & 1)) {
            *(s8 *)var_s7 = 1;
            temp_v1 = 1 << var_s2_2;
            var_s4 |= temp_v1;
            *spEC = 0;
            var_a2 = spB4;
            var_a3 = sp18;
            D_80061935 |= temp_v1;
            do {
                M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, const s32 *, 0);
                M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
                M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, const s32 *, 8);
                M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, const s32 *, 0xC);
                var_a2 += 0x10;
                var_a3 += 0x10;
            } while (var_a2 != var_a2 + 0x60);
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, const s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, const s32 *, 4);
            D_800F5F34 = 1;
            *spE4 = 0;
loop_34:
            sp18[1] = 0;
            var_s0 = func_8000C220(siMesgQueue, sp18, var_s2_2);
            if (sp18[1] == 0) {
                var_s0 = 1;
            }
            *(s8 *)var_s6 = (s8) var_s0;
            if ((u32) (var_s0 - 0xA) < 2U) {
                if (osMotorInit(siMesgQueue, sp18, var_s2_2) == 0) {
                    *(s8 *)var_s7 = 0;
                    var_a2_2 = sp18;
                    var_a3_2 = spBC + gPakDataBlocks;
                    do {
                        M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, const s32 *, 0);
                        M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, const s32 *, 4);
                        M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, const s32 *, 8);
                        M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, const s32 *, 0xC);
                        var_a2_2 += 0x10;
                        var_a3_2 += 0x10;
                    } while (var_a2_2 != spAC);
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(spAC, const s32 *, 0);
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(spAC, const s32 *, 4);
                    var_v0_3 = 1 << var_s2_2;
                    if (*spDC == 0) {
                        *spDC = 1;
                        gRumbleActiveMask |= 1 << var_s2_2;
                        *(s8 *)var_s6 = 0;
                        if ((gPlayMode == 0) && (nextMenuState != 0xC)) {
                            resetSaveSlot(var_s2_2);
                        }
                    } else {
                        goto block_69;
                    }
                } else if (var_s0 == 0xA) {
                    pakMutexUnlock();
                    temp_v0_3 = getConeRecord(0);
                    sp94 = 1;
                    sp9C = temp_v0_3;
                    if (playerCount >= 2) {
                        spA4 = getConeRecord(1);
                    }
                    setPackedHalfword(1);
                    setPackedHalfwordAlt(1);
                    dialogSetMode(1);
loop_48:
                    resetRaceTiming();
                    updateMenuFrame();
                    gSaveErrorDialogOpen = 0;
                    if (!(updateSaveErrorDialog(var_s2_2, &sp80) & 0xFF)) {
                        goto loop_48;
                    }
                    gSaveErrorDialogOpen = 1;
                    if (sp80 != 0) {
                        if (D_800F5F34 == 0) {
                            pakMutexLock();
                            var_s0_2 = func_8000C3F0(sp18);
                            pakMutexUnlock();
                            if (var_s0_2 != 0) {
                                if (var_s0_2 == 0xA) {
                                    var_s0_2 = 4;
                                }
                                *(s8 *)var_s6 = (s8) var_s0_2;
                                goto loop_48;
                            }
                            var_s0_3 = 0;
loop_56:
                            resetRaceTiming();
                            var_a0 = 1;
                            if (gMenuPage == 3) {
                                var_a0 = 6;
                            }
                            var_s0_3 += 1;
                            setActiveEntryIndex(var_a0);
                            func_8006B180(1);
                            applyValueByMode(getCenteredTextX((s32) &kPakRepairedText, 0xA0), 0x78, (s32) &kPakRepairedText);
                            if (var_s0_3 < 0x5A) {
                                goto loop_56;
                            }
                            goto block_61;
                        }
                        goto block_61;
                    }
                    if (D_800F5F34 != 0) {
block_61:
                        D_800F5F34 = 0;
                        pakMutexLock();
                        goto loop_34;
                    }
                    var_s4 &= ~(1 << var_s2_2);
                    pakMutexLock();
                    *spE4 = 1;
block_26:
                    *spEC = 0;
                    if ((gPlayMode == 0) && (nextMenuState != 0xC)) {
                        resetSaveSlot(var_s2_2);
                        var_s4 |= 1 << var_s2_2;
                    }
                } else {
                    goto block_62;
                }
            } else {
block_62:
                gSaveErrorDialogOpen = 1;
                *spDC = 0;
                gRumbleActiveMask &= ~(1 << var_s2_2);
                *(s16 *)(gRumbleTimers + spC4) = 0;
                *(gRumbleLevel + var_s2_2) = 0;
                *(gRacerPriorities + var_s2_2) = 0;
                *(gRumbleStarted + var_s2_2) = 0;
                if (var_s0 == 2) {
                    *(s8 *)var_s6 = 0;
                    goto block_67;
                }
                if (var_s0 != 0) {
                    contResetRequest = 1;
                    raceTickBlocked = 1;
                } else {
block_67:
                    if (sp8F == 0) {
                        var_v0_3 = 1 << var_s2_2;
                        if (*spCC != 0) {
block_69:
                            var_s4 &= ~var_v0_3;
                        } else {
                            goto block_74;
                        }
                    } else if (*spCC != 0) {
                        if (compareBytes(spD4, &sp24, 0x20) == 0) {
                            var_s4 &= ~(1 << var_s2_2);
                            *(s8 *)var_s7 = 1;
                        } else {
                            goto block_75;
                        }
                    } else {
block_74:
                        *spCC = 1;
                        *(s8 *)var_s7 = 1;
                        gSaveSlotMask |= 1 << var_s2_2;
block_75:
                        var_a2_3 = sp18;
                        var_a3_3 = spBC + pakFileStates;
                        do {
                            M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, const s32 *, 0);
                            M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, const s32 *, 4);
                            M2C_FIELD(var_a3_3, s32 *, 8) = (s32) M2C_FIELD(var_a2_3, const s32 *, 8);
                            M2C_FIELD(var_a3_3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_3, const s32 *, 0xC);
                            var_a2_3 += 0x10;
                            var_a3_3 += 0x10;
                        } while (var_a2_3 != spAC);
                        M2C_FIELD(var_a3_3, s32 *, 0) = (s32) M2C_FIELD(var_a2_3, const s32 *, 0);
                        M2C_FIELD(var_a3_3, s32 *, 4) = (s32) M2C_FIELD(var_a2_3, const s32 *, 4);
                        var_s3 = &D_800E1BA4;
                        var_s0_4 = 0;
                        var_s1 = &D_800F8044;
                        do {
                            if ((var_s2_2 != var_s0_4) && (*(u8 *)var_s1 != 0) && (compareBytes(&sp24, var_s3, 0x20) == 0)) {
                                initSaveSlotDefaults(var_s0_4);
                                temp_v0_4 = 1 << var_s0_4;
                                *(u8 *)var_s1 = 0;
                                *(s8 *)var_s7 = 0;
                                var_s4 |= temp_v0_4;
                                gSaveSlotMask &= ~temp_v0_4;
                                *(saveSlotFileNo + var_s0_4) = -1;
                            }
                            var_s1 += 1;
                            var_s0_4 += 1;
                            var_s3 += 0x68;
                        } while (var_s0_4 < 4);
                        *(saveSlotLoaded + var_s2_2) = 0;
                        *(saveSlotFileNo + var_s2_2) = -1;
                        initSaveSlotDefaults(var_s2_2);
                        temp_v0_5 = func_8000BF80(spB4, 0x3544U, 0x4E434C45U, &D_80061920, &D_80061930, &pakFileNo);
                        *(s8 *)var_s6 = temp_v0_5;
                        if (temp_v0_5 != 0) {
                            if (temp_v0_5 == 5) {
                                *(s8 *)var_s6 = 0;
                            }
                        } else {
                            *(saveSlotFileNo + var_s2_2) = (s8) pakFileNo;
                            *(s8 *)var_s6 = readOrCreatePakSaveSlot(var_s2_2, pakFileNo);
                        }
                    }
                }
            }
        }
        spB4 += 0x68;
        spBC += 0x68;
        spC4 += 2;
        spCC += 1;
        var_s6 += 1;
        spD4 += 0x68;
        var_s7 += 1;
        spDC += 1;
        var_s2_2 += 1;
        spE4 += 1;
        spEC += 1;
        spF4 += 4;
    } while (var_s2_2 < 4);
    pakMutexUnlock();
    if (sp94 != 0) {
        setPackedHalfword((((u8) M2C_FIELD(sp9C, const u8 *, 0x52) >> 2) & 0x3E) | (((M2C_FIELD(sp9C, const u8 *, 0x50) << 8) & ~0x7FF) | ((M2C_FIELD(sp9C, const u8 *, 0x51) * 8) & 0x7C0)) | 1);
        if (playerCount >= 2) {
            var_v1 = M2C_FIELD(spA4, const u8 *, 0x51);
            var_a0_2 = M2C_FIELD(spA4, const u8 *, 0x52);
            var_v0_4 = M2C_FIELD(spA4, const u8 *, 0x50) << 8;
        } else {
            var_v1 = M2C_FIELD(sp9C, const u8 *, 0x51);
            var_a0_2 = M2C_FIELD(sp9C, const u8 *, 0x52);
            var_v0_4 = M2C_FIELD(sp9C, const u8 *, 0x50) << 8;
        }
        setPackedHalfwordAlt(((var_a0_2 >> 2) & 0x3E) | ((var_v0_4 & ~0x7FF) | ((var_v1 * 8) & 0x7C0)) | 1);
        dialogSetMode(gAnimGroupCount);
    }
    var_v0 = var_s4;
    return var_v0;
}
