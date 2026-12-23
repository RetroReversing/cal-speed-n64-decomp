#include "common.h"

s32 menuHandleToggleInput(void *, s32, s32, s32);
extern s32 deleteConfirmToggle;
extern s32 gPadButtons;

/* Reads the volatile input word at gPadButtons, then handles the menu toggle for deleteConfirmToggle with values 0x13 (the second variant of pollMenuToggleInput). */ void pollMenuToggleInputAlt(void) {
    *(volatile u16 *)&gPadButtons;
    menuHandleToggleInput(&deleteConfirmToggle, 0x13, 0x13, 0x13);
}
