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
s32 loadColorRow();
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
extern u8 gRumblePakPortMask;
extern u8 gRumbleStarted[];
extern u8 gRumbleTargetLevels[];
extern u8 gRumbleLevel[];
extern s16 gRumbleTimers[];
extern OSPfs pakFileStates[];
extern OSPfs gPakDataBlocks[];
extern s8 saveSlotFileNo[];
extern u8 gSaveSlotMask;
extern s16 gAnimGroupCount;
extern u8 D_800F5F34;
extern s32 gPakFileNo;
extern u8 D_800F8044[];
extern u8 gSaveNoData;
extern u8 D_800F9780[];
extern u8 gPlayer1HasRumblePak[];
extern s8 saveSlotStatus[];
extern u8 menuItemActive[];
extern u8 D_801410DC[];
extern u8 gSaveSlotLoaded[];
extern s16 playerCount;
extern s32 nextMenuState;
extern u8 menuItemChosen[];
extern u8 siMesgQueue[];
extern s32 gPlayMode;

#define CONT_STATUS ((OSContStatus *) (gMainThread + 0x208))

/* Polls the four controller paks, re-reads save data when a pak is inserted or removed, and runs the save error dialog. Returns a bitmask of slots that changed. */
s32 updatePakSaveSlots(u8 isInit) {
    OSPfs pfs;
    u8 dialogChoice;
    s32 slot;
    s32 j;
    s32 ret;
    s32 changedMask;
    s32 coneChanged;
    ConeRecord *cone0;
    ConeRecord *cone1;
    u8 menuFlag;

    changedMask = 0;
    coneChanged = 0;
    for (slot = 0; slot < 4; slot++) {
        if (menuItemChosen[slot] != 0) {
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
    for (slot = 0; slot < 4; slot++) {
        if (((volatile u8 *) gMainThread + 0x20B)[slot << 2] & 8) {
            if ((D_80061936 >> slot) & 1) {
                D_80061936 &= ~(1 << slot);
                D_801410DC[slot] = 0;
                if (D_801410DC[0] == 0 && D_801410DC[1] == 0 && D_801410DC[2] == 0 && D_801410DC[3] == 0) {
                    gSaveNoData = 1;
                }
                changedMask |= 1 << slot;
                resetSaveSlot(slot);
            }
        } else if (!((D_80061936 >> slot) & 1)) {
            changedMask |= 1 << slot;
            D_80061936 |= 1 << slot;
            D_801410DC[slot] = 1;
            gSaveNoData = 0;
        }
        if ((((volatile u8 *) gMainThread + 0x20B)[slot << 2] & 8) || !(((volatile u8 *) gMainThread + 0x20A)[slot << 2] & 1) || (((volatile u8 *) gMainThread + 0x20A)[slot << 2] & 2)) {
            if ((D_80061935 >> slot) & 1) {
                D_80061935 &= ~(1 << slot);
                D_800F9780[slot] = 0;
                if (gPlayer1HasRumblePak[slot] != 0) {
                    gPlayer1HasRumblePak[slot] = 0;
                    gRumbleTimers[slot] = 0;
                    gRumblePakPortMask &= ~(1 << slot);
                    gRumbleLevel[slot] = 0;
                    gRumbleTargetLevels[slot] = 0;
                    gRumbleStarted[slot] = 0;
                    changedMask |= 1 << slot;
                } else {
                    if (0) {
                    cancel:
                        changedMask &= ~(1 << slot);
                        pakMutexLock();
                        menuItemActive[slot] = 1;
                    } else {
                        menuItemActive[slot] = 0;
                    }
                    menuItemChosen[slot] = 0;
                    if (gPlayMode == 0 && nextMenuState != 12) {
                        resetSaveSlot(slot);
                        changedMask |= 1 << slot;
                    }
                }
            }
        } else if (menuItemChosen[slot] != 0 || !((D_80061935 >> slot) & 1)) {
            D_800F9780[slot] = 1;
            changedMask |= 1 << slot;
            menuItemChosen[slot] = 0;
            D_80061935 |= 1 << slot;
            pfs = pakFileStates[slot];
            D_800F5F34 = 1;
            menuItemActive[slot] = 0;
        retry:
            pfs.queue = 0;
            ret = func_8000C220(siMesgQueue, &pfs, slot);
            if (pfs.queue == 0) {
                ret = 1;
            }
            saveSlotStatus[slot] = ret;
            if (ret == 10 || ret == 11) {
                if (osMotorInit(siMesgQueue, &pfs, slot) == 0) {
                    D_800F9780[slot] = 0;
                    gPakDataBlocks[slot] = pfs;
                    if (gPlayer1HasRumblePak[slot] == 0) {
                        gPlayer1HasRumblePak[slot] = 1;
                        gRumblePakPortMask |= 1 << slot;
                        saveSlotStatus[slot] = 0;
                        if (gPlayMode == 0 && nextMenuState != 12) {
                            resetSaveSlot(slot);
                        }
                    } else {
                        changedMask &= ~(1 << slot);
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
                        } while (!(updateSaveErrorDialog(slot, &dialogChoice) & 0xFF));
                        gSaveErrorDialogOpen = 1;
                        if (dialogChoice != 0) {
                            if (D_800F5F34 == 0) {
                                pakMutexLock();
                                ret = func_8000C3F0(&pfs);
                                pakMutexUnlock();
                                if (ret != 0) {
                                    if (ret == 10) {
                                        ret = 4;
                                    }
                                    saveSlotStatus[slot] = ret;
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
                                        loadColorRow(1);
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
            gPlayer1HasRumblePak[slot] = 0;
            gRumblePakPortMask &= ~(1 << slot);
            gRumbleTimers[slot] = 0;
            gRumbleLevel[slot] = 0;
            gRumbleTargetLevels[slot] = 0;
            gRumbleStarted[slot] = 0;
            if (ret == 2) {
                saveSlotStatus[slot] = 0;
            } else if (ret != 0) {
                contResetRequest = 1;
                raceTickBlocked = 1;
                continue;
            }
            if (isInit == 0) {
                if (D_800F8044[slot] != 0) {
                    changedMask &= ~(1 << slot);
                    continue;
                }
            } else if (D_800F8044[slot] != 0) {
                if (compareBytes(pakFileStates[slot].id, pfs.id, 0x20) == 0) {
                    changedMask &= ~(1 << slot);
                    D_800F9780[slot] = 1;
                    continue;
                }
                goto copy;
            }
            D_800F8044[slot] = 1;
            D_800F9780[slot] = 1;
            gSaveSlotMask |= 1 << slot;
        copy:
            pakFileStates[slot] = pfs;
            for (j = 0; j < 4; j++) {
                if (slot != j && D_800F8044[j] != 0 && compareBytes(pfs.id, pakFileStates[j].id, 0x20) == 0) {
                    initSaveSlotDefaults(j);
                    D_800F8044[j] = 0;
                    D_800F9780[slot] = 0;
                    changedMask |= 1 << j;
                    gSaveSlotMask &= ~(1 << j);
                    saveSlotFileNo[j] = -1;
                }
            }
            gSaveSlotLoaded[slot] = 0;
            saveSlotFileNo[slot] = -1;
            initSaveSlotDefaults(slot);
            ret = func_8000BF80(&pakFileStates[slot], 0x3544, 0x4E434C45, D_80061920, D_80061930, &gPakFileNo);
            saveSlotStatus[slot] = ret;
            if (ret != 0) {
                if (ret == 5) {
                    saveSlotStatus[slot] = 0;
                }
            } else {
                saveSlotFileNo[slot] = gPakFileNo;
                saveSlotStatus[slot] = readOrCreatePakSaveSlot(slot, gPakFileNo);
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
    return changedMask;
}
