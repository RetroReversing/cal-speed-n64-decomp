#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
s32 checkPakSlot(s32);
void pollSaveSlotChanges(void);
void dispatchSaveSlotStatus(s16);
void func_80068730(s32);
void playMenuButtonSound(u16);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s16 menuCursorIndex;
extern s32 padIndex;
extern u16 gPadButtons;

/* Handles menu input for the current pad: A (0x8000) plays the select sound and activates the cursor item, B/Start (0x5000) passes the buttons on, then the menu is updated with 8. */ void handleMenuButtons(void) {
    u16 pressed;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x8000) {
        playMenuSound(0x58);
        if (checkPakSlot((s32) menuCursorIndex) != 0) {
            dispatchSaveSlotStatus(menuCursorIndex);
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
