#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void pollSaveSlotChanges(void);
void func_80068730(s32);
void playMenuButtonSound(u16);
extern u8 gDeleteConfirmOpen;
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern u8 deleteConfirmToggle;
extern s32 padIndex;
extern u16 gPadButtons;

/* Handles A, B and Start on the option menu: plays the press sound, opens or closes the delete confirmation, and moves to the next menu state. */ void handleOptionMenuButtons(s32 pollSaves) {
    s32 nextState;
    u16 pressed;

    pressed = buttonsPressed[padIndex].f0;
    *(volatile u16 *)&gPadButtons;
    if (pressed & 0x8000) {
        playMenuSound(0x56);
        if (gDeleteConfirmOpen != 0) {
            nextState = 0x13;
            deleteConfirmToggle = 1;
        } else {
            if (pollSaves & 0xFF) {
                pollSaveSlotChanges();
            }
            nextState = 8;
        }
        goto block_9;
    }
    if (pressed & 0x5000) {
        playMenuButtonSound(pressed);
        if (gDeleteConfirmOpen != 0) {
            deleteConfirmToggle = 1;
            nextState = 0x13;
        } else {
            nextState = 8;
        }
block_9:
        func_80068730(nextState);
    }
}

