#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern void menuHandleToggleInput(void *, s32, s32, s32);
extern u8 deleteConfirmToggle[];
extern u8 gPadButtons[];

/* Reads the volatile input word at gPadButtons, then handles the menu toggle with values 2, 8, 8. */ /* Performs a volatile read of the input word at gPadButtons (the read is kept for timing), then handles the menu toggle with values 2, 8, 8. */ void pollMenuToggleInput(void) {
    vu16 *inputReg = (vu16 *)gPadButtons;
    (void)*inputReg;
    menuHandleToggleInput(deleteConfirmToggle, 2, 8, 8);
}

