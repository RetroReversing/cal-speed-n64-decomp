#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void pakMutexLock(void);
void pakMutexUnlock(void);
void updatePakSaveSlotStatus(s16, s32);
void selectSaveSlot(void);
s32 pollSaveSlotChanges(void);
void func_80068730(s32);
void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s16 menuCursorIndex;
extern s32 padIndex;
extern s32 gPakFileNo;
extern s8 saveSlotStatus[];
extern u16 gPadButtons;

/* Handles the save-slot menu buttons for the current pad: A (0x8000) confirms the selected slot; B or Start (0x5000) cancels; then the menu redraws. */ /* Handles the save-slot menu buttons for the current pad: A (0x8000) confirms the selected slot, D-pad/Start (0x5000) forwards to the menu, then the menu redraws. */ void menuHandleSaveSlotButtons(void) {
    u16 pressed;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x8000) {
        playMenuSound(0x58);
        pakMutexLock();
        updatePakSaveSlotStatus(menuCursorIndex, gPakFileNo);
        pakMutexUnlock();
        if (saveSlotStatus[menuCursorIndex] == 0) {
            selectSaveSlot();
        }
        pollSaveSlotChanges();
        goto block_6;
    }
    if (pressed & 0x5000) {
        playMenuButtonSound(pressed);
block_6:
        func_80068730(8);
    }
}
