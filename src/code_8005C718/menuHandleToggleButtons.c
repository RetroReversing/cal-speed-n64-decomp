#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern s32 playMenuSound(s32);
extern s32 func_80068730(s32);
extern s32 playMenuButtonSound(s32);
extern u8 gDeleteConfirmOpen;
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s32 padIndex;
extern u16 gPadButtons;

/* Menu toggle input: D-pad left/right flips deleteConfirmToggle, A confirms it with a sound and screen change, and B or Start cancels back to the default screen. */ void menuHandleToggleButtons(void) {
    u16 pressed;
    u16 pressedNow;
    s32 selectId;
    s32 cancelId;
    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x200) {
      playMenuSound(0x5A);
    deleteConfirmToggle = (deleteConfirmToggle == 0);
    goto b;
    }
    if (!(pressed & 0x100)) goto b;
    playMenuSound(0x5A);
    deleteConfirmToggle = (deleteConfirmToggle == 0);
b:
    pressedNow = buttonsPressed[padIndex].f0;
    if (pressedNow & 0x8000) {
        playMenuSound(0x58);
        selectId = 0x13;
        if (gDeleteConfirmOpen == 0) {
            selectId = 8;
        }
        func_80068730(selectId);
        return;
    }
    if (pressedNow & 0x5000) {
        playMenuButtonSound(pressedNow);
        deleteConfirmToggle = 0;
        cancelId = 8;
        if (gDeleteConfirmOpen != 0) {
            cancelId = 0x13;
        }
        func_80068730(cancelId);
    }
}
