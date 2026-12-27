#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gDeleteConfirmOpen;
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s32 padIndex;
extern s32 gPadButtons;
extern s32 gPlayMode;
void menuHandleToggleInput(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void playMenuSound(s32 arg0);
void selectSaveSlot(void);
void func_80068730(s32 arg0);
void playMenuButtonSound(s32 arg0);

/* Reads the current pad's buttons for the menu: left/right flips the toggle with a click, A confirms, B or Start backs out, and the menu is refreshed after most presses. */
void updateMenuButtons(void) {
    u16 pressed;
    u16 pressedBefore;

    *(volatile u16 *)&gPadButtons;
    if (gDeleteConfirmOpen != 0) {
        menuHandleToggleInput(&deleteConfirmToggle, 0x13, 0x13, 0x13);
        return;
    }
    pressedBefore = buttonsPressed[padIndex].f0;
    if (pressedBefore & 0x200) {
        goto body;
    }
    if (!(pressedBefore & 0x100)) {
        goto skip;
    }
body:
    playMenuSound(0x5A);
    deleteConfirmToggle = deleteConfirmToggle == 0;
skip:
    pressed = buttonsPressed[padIndex].f0;
    if (pressed & 0x8000) {
        playMenuSound(0x58);
        if (deleteConfirmToggle != 0) {
            selectSaveSlot();
            return;
        }
    } else {
        if (!(pressed & 0x5000)) {
            return;
        }
        playMenuButtonSound(pressed);
    }
    if (gPlayMode != 6) {
        func_80068730(8);
    }
}
