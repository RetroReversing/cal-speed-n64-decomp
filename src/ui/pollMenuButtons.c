#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s32 padIndex;
extern s32 gMenuButtonPressed;
extern u8 gPadButtons[];

/* Reads the current pad's pressed buttons and, if A, B or Start is down, plays the menu sound and sets gMenuButtonPressed. */ void pollMenuButtons(void) {
    u16 pressed;
    vu16 *hwPort;
    pressed = buttonsPressed[padIndex].f0;
    hwPort = (vu16 *)gPadButtons;
    (void)*hwPort;
    if (pressed & 0xD000) {
        playMenuButtonSound(pressed);
        gMenuButtonPressed = 1;
    }
}

