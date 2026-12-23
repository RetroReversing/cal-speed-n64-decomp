#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* identical to pollMenuConfirmButton (matched), with its names changed by decompdecomp */
extern u16 playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern u16 gPadButtons;

/* Checks the current pad's buttons for A (0x8000). If A is pressed, plays the menu button sound and sets gMenuButtonPressed. */ void checkMenuAPress(void) {
    u16 buttons;
    buttons = buttonsPressed[padIndex].f0;
    (void)*(volatile u16 *)&gPadButtons;
    if (buttons & 0x8000) {
        playMenuButtonSound(buttons);
        gMenuButtonPressed = 1;
    }
}

