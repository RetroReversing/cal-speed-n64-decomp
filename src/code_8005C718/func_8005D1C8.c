#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} OSPfs;

typedef struct {
    u16 type;
    u8 status;
    u8 errno;
} OSContStatus;

typedef struct {
    u8 pad[0x50];
    u8 r;
    u8 g;
    u8 b;
} ConeRecord;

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
ConeRecord *getConeRecord();
void setPackedHalfword();
void setPackedHalfwordAlt();
s32 osMotorInit(void *, void *, int);
s32 initSaveSlotDefaults();
s8 readOrCreatePakSaveSlot();
s32 updateSaveErrorDialog();
s32 func_8006B180();
s32 resetRaceTiming();
s32 dialogSetMode();

extern u8 contResetRequest;
extern u8 raceTickBlocked;
extern u8 gMainThread[];
extern u8 D_80061920[];
extern u8 D_80061930[];
extern u8 D_80061934;
extern u8 D_80061935;
extern u8 D_80061936;
extern s32 gMenuPage;
extern char kPakRepairedText[];
extern u8 gSaveErrorDialogOpen;
extern u8 gRumbleActiveMask;
extern u8 gRumbleStarted[];
extern u8 gRacerPriorities[];
extern u8 gRumbleLevel[];
extern s16 gRumbleTimers[];
extern OSPfs pakFileStates[];
extern OSPfs gPakDataBlocks[];
extern s8 saveSlotFileNo[];
extern u8 gSaveSlotMask;
extern s16 gAnimGroupCount;
extern u8 D_800F5F34;
extern s32 pakFileNo;
extern u8 D_800F8044[];
extern u8 gSaveNoData;
extern u8 D_800F9780[];
extern u8 D_8012FD81[];
extern s8 saveSlotStatus[];
extern u8 menuItemActive[];
extern u8 D_801410DC[];
extern u8 saveSlotLoaded[];
extern s16 playerCount;
extern s32 nextMenuState;
extern u8 menuItemChosen[];
extern u8 siMesgQueue[];
extern s32 gPlayMode;

#define CONT_STATUS ((OSContStatus *) (gMainThread + 0x208))

s32 func_8005D1C8(u8 init) {
    OSPfs pfs;
    u8 choice;
    s32 i;
    s32 j;
    s32 ret;
    s32 changed;
    s32 coneChanged;
    ConeRecord *cone0;
    ConeRecord *cone1;
    u8 menuFlag;

    changed = 0;
    coneChanged = 0;
    for (i = 0; i < 4; i++) {
        if (menuItemChosen[i] != 0) {
            goto poll;
        }
    }
    if (gSaveErrorDialogOpen == 0) {
        return 0;
    }
    if (++D_80061934 == 30) {
        D_80061934 = 0;
        contResetRequest = 1;
        return 0;
    }
    if (D_80061934 % 5 != 0) {
        return 0;
    }
poll:
    pakMutexLock();
    for (i = 0; i < 4; i++) {
        if (((volatile u8 *) gMainThread + 0x20B)[i << 2] & 8) {
            if ((D_80061936 >> i) & 1) {
                D_80061936 &= ~(1 << i);
                D_801410DC[i] = 0;
                if (D_801410DC[0] == 0 && D_801410DC[1] == 0 && D_801410DC[2] == 0 && D_801410DC[3] == 0) {
                    gSaveNoData = 1;
                }
                changed |= 1 << i;
                resetSaveSlot(i);
            }
        } else if (!((D_80061936 >> i) & 1)) {
            changed |= 1 << i;
            D_80061936 |= 1 << i;
            D_801410DC[i] = 1;
            gSaveNoData = 0;
        }
        if ((((volatile u8 *) gMainThread + 0x20B)[i << 2] & 8) || !(((volatile u8 *) gMainThread + 0x20A)[i << 2] & 1) || (((volatile u8 *) gMainThread + 0x20A)[i << 2] & 2)) {
            if ((D_80061935 >> i) & 1) {
                D_80061935 &= ~(1 << i);
                D_800F9780[i] = 0;
                if (D_8012FD81[i] != 0) {
                    D_8012FD81[i] = 0;
                    gRumbleTimers[i] = 0;
                    gRumbleActiveMask &= ~(1 << i);
                    gRumbleLevel[i] = 0;
                    gRacerPriorities[i] = 0;
                    gRumbleStarted[i] = 0;
                    changed |= 1 << i;
                } else {
                    if (0) {
                    cancel:
                        changed &= ~(1 << i);
                        pakMutexLock();
                        menuItemActive[i] = 1;
                    } else {
                        menuItemActive[i] = 0;
                    }
                    menuItemChosen[i] = 0;
                    if (gPlayMode == 0 && nextMenuState != 12) {
                        resetSaveSlot(i);
                        changed |= 1 << i;
                    }
                }
            }
        } else if (menuItemChosen[i] != 0 || !((D_80061935 >> i) & 1)) {
            D_800F9780[i] = 1;
            changed |= 1 << i;
            menuItemChosen[i] = 0;
            D_80061935 |= 1 << i;
            pfs = pakFileStates[i];
            D_800F5F34 = 1;
            menuItemActive[i] = 0;
        retry:
            pfs.queue = 0;
            ret = func_8000C220(siMesgQueue, &pfs, i);
            if (pfs.queue == 0) {
                ret = 1;
            }
            saveSlotStatus[i] = ret;
            if (ret == 10 || ret == 11) {
                if (osMotorInit(siMesgQueue, &pfs, i) == 0) {
                    D_800F9780[i] = 0;
                    gPakDataBlocks[i] = pfs;
                    if (D_8012FD81[i] == 0) {
                        D_8012FD81[i] = 1;
                        gRumbleActiveMask |= 1 << i;
                        saveSlotStatus[i] = 0;
                        if (gPlayMode == 0 && nextMenuState != 12) {
                            resetSaveSlot(i);
                        }
                    } else {
                        changed &= ~(1 << i);
                    }
                    continue;
                }
                if (ret == 10) {
                    pakMutexUnlock();
                    cone0 = getConeRecord(0);
                    coneChanged = 1;
                    if (playerCount >= 2) {
                        cone1 = getConeRecord(1);
                    }
                    setPackedHalfword(1);
                    setPackedHalfwordAlt(1);
                    dialogSetMode(1);
                    while (1) {
                        do {
                            resetRaceTiming();
                            updateMenuFrame();
                            gSaveErrorDialogOpen = 0;
                        } while (!(updateSaveErrorDialog(i, &choice) & 0xFF));
                        gSaveErrorDialogOpen = 1;
                        if (choice != 0) {
                            if (D_800F5F34 == 0) {
                                pakMutexLock();
                                ret = func_8000C3F0(&pfs);
                                pakMutexUnlock();
                                if (ret != 0) {
                                    if (ret == 10) {
                                        ret = 4;
                                    }
                                    saveSlotStatus[i] = ret;
                                    continue;
                                }
                                    j = 0;
                                    do {
                                        resetRaceTiming();
                                        menuFlag = 1;
                                        if (gMenuPage == 3) {
                                            menuFlag = 6;
                                        }
                                        j += 1;
                                        setActiveEntryIndex(menuFlag);
                                        func_8006B180(1);
                                        applyValueByMode(getCenteredTextX((s32) &kPakRepairedText, 0xA0), 0x78, (s32) &kPakRepairedText);
                                    } while (j < 90);
                            }
                        } else if (D_800F5F34 == 0) {
                            goto cancel;
                        }
                        break;
                    }
                    D_800F5F34 = 0;
                    pakMutexLock();
                    goto retry;
                }
            }
            gSaveErrorDialogOpen = 1;
            D_8012FD81[i] = 0;
            gRumbleActiveMask &= ~(1 << i);
            gRumbleTimers[i] = 0;
            gRumbleLevel[i] = 0;
            gRacerPriorities[i] = 0;
            gRumbleStarted[i] = 0;
            if (ret == 2) {
                saveSlotStatus[i] = 0;
            } else if (ret != 0) {
                contResetRequest = 1;
                raceTickBlocked = 1;
                continue;
            }
            if (init == 0) {
                if (D_800F8044[i] != 0) {
                    changed &= ~(1 << i);
                    continue;
                }
            } else if (D_800F8044[i] != 0) {
                if (compareBytes(pakFileStates[i].id, pfs.id, 0x20) == 0) {
                    changed &= ~(1 << i);
                    D_800F9780[i] = 1;
                    continue;
                }
                goto copy;
            }
            D_800F8044[i] = 1;
            D_800F9780[i] = 1;
            gSaveSlotMask |= 1 << i;
        copy:
            pakFileStates[i] = pfs;
            for (j = 0; j < 4; j++) {
                if (i != j && D_800F8044[j] != 0 && compareBytes(pfs.id, pakFileStates[j].id, 0x20) == 0) {
                    initSaveSlotDefaults(j);
                    D_800F8044[j] = 0;
                    D_800F9780[i] = 0;
                    changed |= 1 << j;
                    gSaveSlotMask &= ~(1 << j);
                    saveSlotFileNo[j] = -1;
                }
            }
            saveSlotLoaded[i] = 0;
            saveSlotFileNo[i] = -1;
            initSaveSlotDefaults(i);
            ret = func_8000BF80(&pakFileStates[i], 0x3544, 0x4E434C45, D_80061920, D_80061930, &pakFileNo);
            saveSlotStatus[i] = ret;
            if (ret != 0) {
                if (ret == 5) {
                    saveSlotStatus[i] = 0;
                }
            } else {
                saveSlotFileNo[i] = pakFileNo;
                saveSlotStatus[i] = readOrCreatePakSaveSlot(i, pakFileNo);
            }
        }
    }
    pakMutexUnlock();
    if (coneChanged != 0) {
        setPackedHalfword((u16) (((cone0->r << 8) & ~0x7FF) | ((cone0->g << 3) & 0x7C0) | ((cone0->b >> 2) & 0x3E) | 1));
        if (playerCount >= 2) {
            setPackedHalfwordAlt((u16) (((cone1->r << 8) & ~0x7FF) | ((cone1->g << 3) & 0x7C0) | ((cone1->b >> 2) & 0x3E) | 1));
        } else {
            setPackedHalfwordAlt((u16) (((cone0->r << 8) & ~0x7FF) | ((cone0->g << 3) & 0x7C0) | ((cone0->b >> 2) & 0x3E) | 1));
        }
        dialogSetMode(gAnimGroupCount);
    }
    return changed;
}

