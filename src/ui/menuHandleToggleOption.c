#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void selectSaveSlot(void);
void func_80068730(s32);
void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s32 padIndex;
extern u16 gPadButtons;

/* Handles menu input for the on/off option: D-pad left or right flips deleteConfirmToggle, A confirms (selectSaveSlot if on, else cancels), and B or Start cancels. */ void menuHandleToggleOption(void) {
    u16 pressed;
    u16 pressedNow;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x200) {
        playMenuSound(0x5A);
        deleteConfirmToggle = (deleteConfirmToggle == 0);
        goto after;
    }
    if (!(pressed & 0x100)) {
        goto after;
    }
    playMenuSound(0x5A);
    deleteConfirmToggle = (deleteConfirmToggle == 0);
after:
    pressedNow = buttonsPressed[padIndex].f0;
    if (pressedNow & 0x8000) {
        playMenuSound(0x58);
        if (deleteConfirmToggle != 0) {
            selectSaveSlot();
            return;
        }
        func_80068730(8);
        return;
    }
    if (pressedNow & 0x5000) {
        playMenuButtonSound(pressedNow);
        func_80068730(8);
    }
}

