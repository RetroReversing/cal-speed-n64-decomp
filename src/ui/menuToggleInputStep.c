#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
void menuHandleToggleButtons();
extern u16 gPadButtons;

/* Menu step for the toggle screen: reads the pad state, then handles toggle buttons. */ void menuToggleInputStep(void) {
    (void)*(volatile unsigned short *)&gPadButtons;
    menuHandleToggleButtons();
}

