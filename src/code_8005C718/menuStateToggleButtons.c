#include "common.h"

extern unsigned short gPadButtons;
void menuHandleToggleButtons(void);
/* Menu state 10 handler: reads the volatile gPadButtons halfword (kept for the match), then runs the toggle-button input handler. */ void menuStateToggleButtons(void) { (void)*(volatile unsigned short *)&gPadButtons; menuHandleToggleButtons(); }
