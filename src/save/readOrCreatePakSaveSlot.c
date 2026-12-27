#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 func_8000BD40();
void pakMutexLock();
void pakMutexUnlock();
u8 setActiveEntryIndex();
s16 getCenteredTextX();
void applyValueByMode();
void updateMenuFrame();
s32 osPfsReadWriteFile(void *, s32, u8, int, int, u8 *); /* matched callee */
s32 initSaveSlotDefaults();
s8 updatePakSaveSlotStatus();
s8 loadPakSaveSlot();
s32 validateSaveSlot();
s32 writeSaveSlotToPak();
s32 updateSaveErrorDialog();
s32 loadColorRow();
s32 resetRaceTiming();
s32 osInvalDCache();
extern char gSaveSlotBuffers[];
extern s32 gMenuPage;
extern char kPakRepairedText[];
extern s8 gSaveFlushShowErrors;
extern s8 gSaveErrorDialogOpen;
extern char pakFileStates[];
extern char D_800E1EE0[];
extern char saveSlotStatus[];
extern char gSaveSlotLoaded[];

/* Reads a save slot from the controller pak, or creates it when the pak copy is missing or invalid; returns the resulting status. */ s8 readOrCreatePakSaveSlot(s32 slot, s32 pakNote) {
    u8 repairChoice;
    s32 slotOffset;
    s32 i;
    s32 one;
    s8 status;
    u8 *slotBuf;
    u8 menuFlag;

    slotOffset = pakNote << 5;
    status = func_8000BD40((slot * 0x68) + pakFileStates, pakNote, slotOffset + D_800E1EE0);
    saveSlotStatus[slot] = status;
    if (status != 0) {
        return status;
    }
    if (*((s32 *)(D_800E1EE0 + slotOffset)) != 0x2300) {
create:
        status = updatePakSaveSlotStatus(slot, pakNote);
        saveSlotStatus[slot] = status;
        if (status != 0) {
            return status;
        }
        status = loadPakSaveSlot(slot);
        saveSlotStatus[slot] = status;
        return status;
    }
read:
    slotBuf = ((((slot * 9) * 4) - slot) << 8) + (gSaveSlotBuffers + 0x10);
    gSaveSlotLoaded[slot] = 0;
    osInvalDCache(slotBuf, 0x2300);
    status = osPfsReadWriteFile((slot * 0x68) + pakFileStates, pakNote, 0U, 0, 0x2300, slotBuf);
    saveSlotStatus[slot] = status;
    if (status != 0) {
        initSaveSlotDefaults(slot);
        return saveSlotStatus[slot];
    }
    gSaveSlotLoaded[slot] = 1;
    if (validateSaveSlot(slot, 0) & 0xFF) {
        repairChoice = 0;
        saveSlotStatus[slot] = -1;
        pakMutexUnlock();
        one = 1;
        do {
            resetRaceTiming();
            updateMenuFrame();
            gSaveErrorDialogOpen = 0;
        } while (!(updateSaveErrorDialog(slot, &repairChoice) & 0xFF));
        gSaveErrorDialogOpen = one;
        if (repairChoice == 0) {
            pakMutexLock();
            initSaveSlotDefaults(slot);
            goto read;
        }
        if (validateSaveSlot(slot, 1) & 0xFF) {
            gSaveFlushShowErrors = one;
            writeSaveSlotToPak(slot);
            i = 0;
            do {
                resetRaceTiming();
                menuFlag = 1;
                if (gMenuPage == 3) {
                    menuFlag = 6;
                }
                i += 1;
                setActiveEntryIndex(menuFlag);
                loadColorRow(1);
                applyValueByMode(getCenteredTextX((s32) &kPakRepairedText, 0xA0), 0x78, (s32) &kPakRepairedText);
            } while (i < 0xC8);
        } else {
            pakMutexLock();
            goto create;
        }
        pakMutexLock();
    }
    return 0;
}

