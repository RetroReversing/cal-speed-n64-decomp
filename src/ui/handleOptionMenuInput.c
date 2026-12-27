#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
extern u8 gDeleteConfirmOpen;
extern u16 gPadButtons;
extern f32 deleteConfirmToggle;
void menuHandleToggleInput(f32 *, s32, s32, s32);
void handleOptionMenuButtons(s32);

/* Menu screen 14 handler: toggle-mode menus send input to the toggle handler, and other menus use the generic button poll. */ void handleOptionMenuInput(void) {
    *(volatile u16 *)&gPadButtons;
    if (gDeleteConfirmOpen != 0) {
        menuHandleToggleInput(&deleteConfirmToggle, 0x13, 0x13, 0x13);
        return;
    }
    handleOptionMenuButtons(0);
}

