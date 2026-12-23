#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void func_80068730(s32);
extern void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s32 padIndex;
extern u8 gPadButtons[];

/* Polls the current pad's buttons; if A, B or Start was pressed, plays the menu sound and sets menu state 8. */ void pollMenuButtonsAndSetState(void) {
    u16 pressed;
    vu16 *ioReg;
    pressed = buttonsPressed[padIndex].f0;
    ioReg = (vu16 *)gPadButtons;
    (void)*ioReg;
    if (pressed & 0xD000) {
        playMenuButtonSound(pressed);
        func_80068730(8);
    }
}

