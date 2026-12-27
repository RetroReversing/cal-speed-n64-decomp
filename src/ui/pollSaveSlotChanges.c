#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
s32 updatePakSaveSlots(s32);
void initSaveSlotList(void);
void refreshSaveSlotMenu(void);
void func_80068730(s32);
extern u8 gDeleteConfirmOpen;
extern u8 D_800E2455;
extern s32 screenState;
extern s32 nextMenuState;
extern s32 gPlayMode;
extern u16 gPadButtons;

/* Each frame, polls the save slots: if any slot changed, refreshes the menu item table and the save slot list; then calls func_80068730(8) when the menu is in state 0xE with no save-error dialog open. */ /* Each frame, checks the save slots for changes; if any changed, refreshes the menu table and save slot list, and raises the save-error dialog when the menu is in that state. */ void pollSaveSlotChanges(void) {
    s32 changedSlots;
    s32 slot;
    s32 verifyContents;

    (void)*(volatile u16 *)&gPadButtons;
    verifyContents = 0;
    if (D_800E2455 != 0 || nextMenuState == 0xE || nextMenuState == 2) {
        verifyContents = 1;
    }
    changedSlots = updatePakSaveSlots(verifyContents);
    if (changedSlots != 0) {
        refreshSaveSlotMenu();
        do {
            for (slot = 0; slot < 4; slot++) {
                if ((changedSlots >> slot) & 1) {
                    changedSlots &= ~(1 << slot);
                    break;
                }
            }
            if (nextMenuState != 0xE && gPlayMode != 6 && screenState == 0) {
                initSaveSlotList();
            }
        } while (changedSlots != 0);
        if (nextMenuState == 0xE && gDeleteConfirmOpen == 0) {
            func_80068730(8);
        }
    }
}

