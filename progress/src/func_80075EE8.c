typedef struct { s32 w[10]; } Words10;
typedef struct { s32 w[20]; } Words20;

void playMenuSound(s32 soundCmd);
void releaseHeldActorAndSlot(void);
void setupMenuView();
void noopPlayModeHook();
void noopDialogHook(void);
void drawBorderedRect();
void releaseRectSlots();
void drawActiveMenuPage(void);
void playToggleSound(void);
void enterTwoPlayerMode(void);
void replaceLoadSlot(s32 oldId, s32 newId);
void applyRacerSettings(void);
void updateZoneBlend(s32 racerIdx, f32 *pos);
void freeActor();
s32 spawnActorBatch();
void dialogInit(void);
void setConeRecordPosColor();

extern s16 gMenuItemIndex;
extern u16 listCursor;
extern u16 gMenuListIndex[];
extern s32 nextMenuState;
extern s16 D_80076C2A;
extern s16 gSettingsTab;
extern u8 gSettingsPageActive;
extern u8 listShown;
extern u8 D_80078840;
extern s32 D_80078844;
extern s32 D_80078848;
extern u8 gColorTable[][3];
extern u16 D_800954D4;
extern u8 screenMode;
extern s32 gMenuPage;
extern Words10 D_800D469C;
extern Words20 D_800D46D4;
extern u8 D_800E3CF0[][10];
extern u8 D_800E3D04;
extern s16 gAnimGroupCount;
extern s8 D_8013482E;
extern u16 D_80141070;
extern s32 gRandomRacerIds;
extern s8 D_80150B20;
extern s8 D_80150B21;
extern s8 D_80150B22;
extern s8 D_80150B23;
extern s8 D_80150B24;
extern s8 D_80150B25;
extern s8 D_80150B26;
extern s8 D_80150B27;
extern s8 D_80150B28;
extern s8 D_80150B29;
extern s8 D_80150B2A;
extern s8 D_80150B2B;
extern s8 D_80150B2C;
extern s8 D_80150B2D;
extern s8 D_80150B2E;
extern s8 D_80150B2F;
extern s8 gSavedMenuPage;
extern s8 gMenuResetPending;
extern f32 racerBodies[];
extern s32 gPlayMode;

void func_80075EE8(s32 arg0) {
    Words10 rect;
    Words20 spawn;
    s32 dir;
    s8 *p;
    s8 *q;
    s8 *r;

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
        gSettingsPageActive = 0;
        releaseRectSlots(0);
        if (gPlayMode == 0) {
            releaseHeldActorAndSlot();
            noopDialogHook();
            dialogInit();
        }
        return;
    }
    if (D_80078840 == 0) {
        rect = D_800D469C;
        spawn = D_800D46D4;
        listShown = 1;
        gSettingsPageActive = 1;
        D_80076C2A = 0;
        gSettingsTab = 0;
        D_800E3CF0[0][0] = 1;
        D_800E3CF0[0][3] = D_800E3CF0[0][2] = D_800E3CF0[0][1] = (gPlayMode == 0);
        D_800E3CF0[0][4] = (gPlayMode == 0 || gRandomRacerIds != 1);
        D_800E3CF0[0][5] = (gPlayMode == 0 || gRandomRacerIds != 1);
        D_800E3CF0[0][6] = (gPlayMode == 0);
        D_800E3CF0[0][7] = (gPlayMode == 0 || gRandomRacerIds != 1);
        D_800E3CF0[0][8] = 1;
        D_800E3CF0[1][0] = 1;
        D_800E3CF0[1][1] = 1;
        D_800E3CF0[1][2] = 1;
        D_800E3CF0[1][3] = 1;
        D_800E3CF0[1][4] = 1;
        D_800E3CF0[1][5] = 1;
        D_800E3CF0[1][6] = 1;
        D_800E3CF0[1][7] = 1;
        D_800E3CF0[1][8] = 1;
        D_800E3CF0[1][9] = 1;
        D_800E3D04 = 1;
        drawActiveMenuPage();
        D_800E3D04 = 0;
        if (gPlayMode == 0) {
            setupMenuView(1);
            noopPlayModeHook(0);
        }
        drawBorderedRect(0x28, 0x28, 0x118, 0xBE, (gPlayMode != 0) ? 0xB0 : 0x60, 0, 0, 0);
        D_80078848 = spawnActorBatch(0, 0, &spawn, 2);
        D_80078840 = 1;
    }
    if (screenMode == 5 && gPlayMode == 0) {
        enterTwoPlayerMode();
    }
    if (D_80141070 & 0x5000) {
        playToggleSound();
        if (gPlayMode == 0) {
            gMenuItemIndex--;
            listCursor = gMenuListIndex[gMenuItemIndex + 3];
            nextMenuState = 4;
        }
    }
    if (D_80141070 & 0x800) {
        playMenuSound(0x52);
        do {
            D_80076C2A--;
            if (D_80076C2A < 0) {
                D_80076C2A = (gSettingsTab != 0) ? 9 : 8;
            }
        } while (D_800E3CF0[gSettingsTab][D_80076C2A] == 0);
    } else if (D_80141070 & 0x400) {
        playMenuSound(0x54);
        do {
            D_80076C2A++;
            if (D_80076C2A >= (gSettingsTab == 0 ? 9 : 10)) {
                D_80076C2A = 0;
            }
        } while (D_800E3CF0[gSettingsTab][D_80076C2A] == 0);
    }
    if (D_80141070 & 0x300) {
        dir = (D_80141070 & 0x200) ? -1 : 1;
        playMenuSound(0x5A);
        if (D_80076C2A == 0) {
            gSettingsTab += dir;
            if (gSettingsTab >= 2) {
                gSettingsTab = 0;
            } else if (gSettingsTab < 0) {
                gSettingsTab = 1;
            }
        } else if (gSettingsTab == 0) {
            switch (D_80076C2A) {
                case 1:
                    p = &D_80150B20;
                    *p += dir;
                    if (*p <= 0) {
                        *p = 8;
                    } else if (*p >= 9) {
                        *p = 1;
                    }
                    break;
                case 2:
                    p = &D_80150B21;
                    *p = (*p + dir) & 7;
                    break;
                case 3:
                    if ((D_800954D4 & 0xF) == 0xF) {
                        D_80150B2B = 2;
                    } else {
                        p = &D_80150B2B;
                        *p = (*p == 0);
                    }
                    break;
                case 4:
                    q = &D_80150B2C;
                    *q += dir;
                    if (*q <= 0) {
                        *q = 4;
                    } else {
                        if (dir == -1 && *q == 4) {
                            *q = 3;
                        } else {
                            p = &D_80150B2C;
                            if (*p >= 5) {
                                *p = 1;
                            }
                        }
                        q = &D_80150B2C;
                    }
                    if (*q == 4 && (D_800954D4 & 0xF) == 0xF) {
                        *q = 5;
                    }
                    break;
                case 5:
                    p = &D_80150B2D;
                    *p += dir;
                    if (*p < 0) {
                        *p = 4;
                    } else if (*p >= 5) {
                        *p = 0;
                    }
                    break;
                case 6:
                    p = &D_80150B29;
                    *p += dir;
                    if (*p < 0) {
                        *p = 5;
                    } else if (*p >= 6) {
                        *p = 0;
                    }
                    break;
                case 7:
                    p = &D_80150B2A;
                    *p += dir;
                    if (*p < 0) {
                        *p = 2;
                    } else if (*p >= 3) {
                        *p = 0;
                    }
                    break;
                case 8:
                    p = &D_80150B2F;
                    *p ^= 1;
                    break;
            }
            if (gPlayMode != 0) {
                applyRacerSettings();
                if (D_80076C2A == 4) {
                    setConeRecordPosColor(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1],
                                          gColorTable[D_8013482E][2], 0xFF, 0);
                    updateZoneBlend(0, racerBodies);
                    if (gAnimGroupCount >= 2) {
                        setConeRecordPosColor(0x3E4, 0x3E8, gColorTable[D_8013482E][0], gColorTable[D_8013482E][1],
                                              gColorTable[D_8013482E][2], 0xFF, 1);
                        updateZoneBlend(1, racerBodies + 12);
                    }
                }
            }
        } else if (gSettingsTab == 1) {
            switch (D_80076C2A) {
                case 1:
                    p = &D_80150B22;
                    *p ^= 1;
                    break;
                case 2:
                    p = &D_80150B23;
                    *p ^= 1;
                    break;
                case 3:
                    p = &D_80150B24;
                    *p ^= 1;
                    break;
                case 4:
                    p = &D_80150B25;
                    *p ^= 1;
                    break;
                case 5:
                    p = &D_80150B26;
                    *p ^= 1;
                    break;
                case 6:
                    p = &D_80150B27;
                    *p ^= 1;
                    break;
                case 7:
                    p = &D_80150B28;
                    *p ^= 1;
                    break;
                case 8:
                    p = &D_80150B2E;
                    *p ^= 1;
                    break;
                case 9:
                    gMenuPage += dir;
                    if (gMenuPage < 0) {
                        gMenuPage = 2;
                    } else if (gMenuPage >= 3) {
                        gMenuPage = 0;
                    }
                    r = &gSavedMenuPage;
                    replaceLoadSlot((s8) (*r % 3) + 0x10, gMenuPage % 3 + 0x10);
                    replaceLoadSlot((s8) (*r % 3) + 0xD, gMenuPage % 3 + 0xD);
                    gMenuResetPending = 1;
                    *r = gMenuPage;
                    break;
            }
            if (gPlayMode != 0) {
                applyRacerSettings();
            }
        }
    }
    if (D_80141070 & 0xF00) {
        D_800E3D04 = 1;
        drawActiveMenuPage();
        D_800E3D04 = 0;
    }
}
