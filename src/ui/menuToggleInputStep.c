#include "common.h"

void menuHandleToggleButtons();
extern u16 gPadButtons;

/* Menu step for the toggle screen: reads the pad state, then handles toggle buttons. */ void menuToggleInputStep(void) {
    (void)*(volatile unsigned short *)&gPadButtons;
    menuHandleToggleButtons();
}
