#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void func_80068730(s32);
void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s32 padIndex;
extern u16 gPadButtons;

/* Handles one menu toggle: Left/Right flips it, A picks on/off value, B/Start cancel back to cancelValue. */ void menuHandleToggleInput(u8 *toggle, s32 onValue, s32 offValue, s32 cancelValue) {
    s32 nextValue;
    u16 pressed;
    u16 buttons;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x200) {
        goto body;
    }
    if (!(pressed & 0x100)) {
        goto after;
    }
body:
    playMenuSound(0x5A);
    *toggle = (*toggle == 0);
after:
    buttons = buttonsPressed[padIndex].f0;
    if (buttons & 0x8000) {
        playMenuSound(0x58);
        nextValue = onValue;
        if (*toggle == 0) {
            nextValue = offValue;
        }
        func_80068730(nextValue);
        return;
    }
    if (buttons & 0x5000) {
        playMenuButtonSound(buttons);
        *toggle = 0;
        func_80068730(cancelValue);
    }
}

