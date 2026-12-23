#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 pakMutexLock(void);
s32 pakMutexUnlock(void);
s32 loadPakSaveSlot(s32);
s32 dispatchSaveSlotStatus(s32);
s32 func_80068730(s32);
extern u16 gPadButtons;
extern s16 menuCursorIndex;
extern s8 D_800E2454;
extern char saveSlotStatus[];

/* Handles choosing the save slot under the menu cursor: loads its pak data, then opens it if it holds a save, otherwise calls func_80068730(7). */ void selectSaveSlot(void) {
    *(volatile u16 *)&gPadButtons;
    D_800E2454 = 1;
    pakMutexLock();
    loadPakSaveSlot(menuCursorIndex);
    pakMutexUnlock();
    if (saveSlotStatus[menuCursorIndex] != 0) {
        dispatchSaveSlotStatus(menuCursorIndex);
        return;
    }
    func_80068730(7);
}

