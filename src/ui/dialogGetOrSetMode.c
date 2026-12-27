#include "decompdecomp_sync_3696d7652fcb16f3c1be.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gDialogMode;
extern s8 gDialogActiveBox;

/* With mode <= 0, returns the current dialog mode; otherwise sets gDialogMode to mode, resets gDialogActiveBox to 0 and returns mode. */ s32 dialogGetOrSetMode(s32 mode) {
    if (mode <= 0) {
        return (u8) gDialogMode;
    }
    gDialogMode = mode;
    gDialogActiveBox = 0;
    return mode;
}

