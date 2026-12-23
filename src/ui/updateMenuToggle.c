#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void playMenuSound(s32);
void menuHandleToggleInput(s8 *, s32, s32, s32);
void func_80068730(s32);
typedef struct { u16 f0; u8 pad[46]; } Slot_800954D2;
extern Slot_800954D2 buttonsPressed[];
extern s8 deleteConfirmToggle;
extern s32 padIndex;
extern u8 D_800F5F34;
extern u16 gPadButtons;

/* Per-frame menu toggle: while D_800F5F34 is set, Start on the current pad closes the toggle with a menu sound; otherwise the toggle input is passed to menuHandleToggleInput. */ void updateMenuToggle(void) {
    (void)*(volatile u16 *)&gPadButtons;
    if (D_800F5F34 != 0) {
        if (buttonsPressed[padIndex].f0 & 0x1000) {
            playMenuSound(0x58);
            deleteConfirmToggle = 0;
            func_80068730(0x13);
        }
    } else {
        menuHandleToggleInput(&deleteConfirmToggle, 0x13, 0x13, 0x13);
    }
}

