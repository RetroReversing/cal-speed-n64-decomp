#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void func_80068730(s32);
void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s32 padIndex;
extern u16 gPadButtons;

/* Variant of menuHandleToggleOption: D-pad left or right flips deleteConfirmToggle; A plays a sound and closes with code 5 if the option is on, else 8; B or Start closes with 8. */ void menuHandleToggleOptionExit(void) {
    s32 closeCode;
    u16 pressedNow;
    u16 pressed;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x200) {
        goto body;
    }
    if (!(pressed & 0x100)) {
        goto skip;
    }
body:
    playMenuSound(0x5A);
    deleteConfirmToggle = deleteConfirmToggle == 0;
skip:
    pressedNow = buttonsPressed[padIndex].f0;
    if (pressedNow & 0x8000) {
        playMenuSound(0x58);
        closeCode = 8;
        if (deleteConfirmToggle != 0) {
            closeCode = 5;
        }
        goto block_8;
    }
    if (pressedNow & 0x5000) {
        playMenuButtonSound(pressedNow);
        closeCode = 8;
block_8:
        func_80068730(closeCode);
    }
}
