#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* Handles menu button presses for the current pad: toggles the mode flag on A/B, plays the menu sounds, and on Start confirms the highlighted item (or steps to the next menu state) before redrawing the menu. */
extern char buttonsPressed[];
extern s32 padIndex;
extern u8 deleteConfirmToggle;
extern s16 menuCursorIndex;
extern s16 gMenuCursor;
extern s16 gPakFileIndices[];
extern u16 gPakFreeBlockCount;
extern char gPakFileStates[];
extern u8 D_800E2454;
extern char saveSlotStatus[];
extern s32 nextMenuState;
extern u16 gPadButtons;

void playMenuSound(s32);
void pakMutexLock(void);
void pakMutexUnlock(void);
void updatePakSaveSlotStatus(s32, s32);
u16 getPakFreeBlocks(s32);
void removePakMenuItem(s32);
void selectSaveSlot(s32);
void func_80068730(s32);
void playMenuButtonSound(s32);

void menuHandleCursorButtons(void) {
    s32 nextState;
    s32 pressed;
    s32 buttonsNow;

    pressed = *(u16 *)(buttonsPressed + padIndex * 0x30);
    (void)*(vu16 *)&gPadButtons;
    if (pressed & 0x200) {
        goto body1;
    }
    if (!(pressed & 0x100)) {
        goto skip1;
    }
body1:
    playMenuSound(0x5A);
    deleteConfirmToggle = deleteConfirmToggle == 0;
skip1:
    buttonsNow = *(u16 *)(buttonsPressed + padIndex * 0x30);
    if (buttonsNow & 0x8000) {
        playMenuSound(0x58);
        if (deleteConfirmToggle != 0) {
            pakMutexLock();
            updatePakSaveSlotStatus(menuCursorIndex, gPakFileIndices[gMenuCursor]);
            pakMutexUnlock();
            if (saveSlotStatus[menuCursorIndex] == 0) {
                if (nextMenuState == 0xE) {
                    gPakFreeBlockCount = getPakFreeBlocks(menuCursorIndex);
                    *(s32 *)(gPakFileStates + (gPakFileIndices[gMenuCursor] << 5)) = 0;
                    nextState = 2;
                    goto block_15;
                }
                removePakMenuItem(gMenuCursor);
                nextState = 2;
                if (gPakFreeBlockCount >= 0x23 && D_800E2454 != 0) {
                    selectSaveSlot(nextState);
                    return;
                }
                goto block_15;
            }
            nextState = 0xE;
            goto block_15;
        }
        nextState = 2;
        goto block_15;
    }
    if (buttonsNow & 0x5000) {
        playMenuButtonSound(buttonsNow);
        nextState = 2;
block_15:
        func_80068730(nextState);
    }
}
