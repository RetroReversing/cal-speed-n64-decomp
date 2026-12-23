#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u16 playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern u16 gPadButtons;

/* Reads the current pad's pressed buttons and, if A is down, plays the menu sound and sets gMenuButtonPressed. */ void pollMenuConfirmButton(void) {
    u16 pressed;
    pressed = buttonsPressed[padIndex].f0;
    (void)*(volatile u16 *)&gPadButtons;
    if (pressed & 0x8000) {
        playMenuButtonSound(pressed);
        gMenuButtonPressed = 1;
    }
}

